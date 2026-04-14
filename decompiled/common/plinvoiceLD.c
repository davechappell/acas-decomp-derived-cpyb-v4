// Ghidra decompiled output for: common_plinvoiceLD.dylib
// Decompiled at: Mon Apr 06 13:32:10 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("plinvoiceLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _plinvoiceLD
// Address:  00000710
// ========================================

void _plinvoiceLD(void)

{
  _plinvoiceLD_(0);
  return;
}


// ========================================
// Function: _plinvoiceLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _plinvoiceLD_(int param_1)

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
        if (_plinvoiceLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004d9c;
        }
        if ((_plinvoiceLD__module != 0) && (*(int *)(_plinvoiceLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004dd3;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d01;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_plinvoiceLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d28;
          _cob_close(_plinvoiceLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d3b;
        _cob_file_free(&_plinvoiceLD__h_SYSTEM_FILE,&_plinvoiceLD__k_SYSTEM_FILE);
        __plinvoiceLD__call_ACAS__Sysout = 0;
        __plinvoiceLD__call_MySQL_commit = 0;
        __plinvoiceLD__call_MySQL_rollback = 0;
        __plinvoiceLD__call_acas026 = 0;
        __plinvoiceLD__call_acas__get__params = 0;
        _plinvoiceLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d88;
        _cob_module_free(&_plinvoiceLD__module);
        _plinvoiceLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_plinvoiceLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_plinvoiceLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003882;
      if (_plinvoiceLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38af;
        _plinvoiceLD_module_init(_plinvoiceLD__module);
        *(undefined8 *)(_plinvoiceLD__module + 0x38) = 0;
        *(undefined **)(_plinvoiceLD__module + 0x40) = &_plinvoiceLD__f_508;
        *(undefined8 *)(_plinvoiceLD__module + 0x48) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0x98) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xa0) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xa8) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xb0) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xc0) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xb8) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 200) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xd0) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xd8) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xe0) = 0;
        *(undefined8 *)(_plinvoiceLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b1;
        _cob_set_cancel(_plinvoiceLD__module);
        _plinvoiceLD__b_2 = 0;
        _plinvoiceLD__b_276 = s_plinvoiceLD__3_02_13__000053d8[0];
        _plinvoiceLD__b_276_1._0_1_ = s_plinvoiceLD__3_02_13__000053d8[1];
        _plinvoiceLD__b_276_1._1_1_ = s_plinvoiceLD__3_02_13__000053d8[2];
        _plinvoiceLD__b_276_1._2_1_ = s_plinvoiceLD__3_02_13__000053d8[3];
        _plinvoiceLD__b_276_1._3_1_ = s_plinvoiceLD__3_02_13__000053d8[4];
        _plinvoiceLD__b_276_1._4_1_ = s_plinvoiceLD__3_02_13__000053d8[5];
        _plinvoiceLD__b_276_1._5_1_ = s_plinvoiceLD__3_02_13__000053d8[6];
        _plinvoiceLD__b_276_1._6_1_ = s_plinvoiceLD__3_02_13__000053d8[7];
        DAT_00007ae8 = s_plinvoiceLD__3_02_13__000053d8[8];
        DAT_00007ae8_1._0_1_ = s_plinvoiceLD__3_02_13__000053d8[9];
        DAT_00007ae8_1._1_1_ = s_plinvoiceLD__3_02_13__000053d8[10];
        DAT_00007ae8_1._2_1_ = s_plinvoiceLD__3_02_13__000053d8[0xb];
        DAT_00007ae8_1._3_1_ = s_plinvoiceLD__3_02_13__000053d8[0xc];
        DAT_00007ae8_1._4_1_ = s_plinvoiceLD__3_02_13__000053d8[0xd];
        DAT_00007ae8_1._5_1_ = s_plinvoiceLD__3_02_13__000053d8[0xe];
        DAT_00007ae8_1._6_1_ = s_plinvoiceLD__3_02_13__000053d8[0xf];
        DAT_00007af0 = s_plinvoiceLD__3_02_13__000053d8[0x10];
        DAT_00007af0_1._0_1_ = s_plinvoiceLD__3_02_13__000053d8[0x11];
        DAT_00007af0_1._1_1_ = s_plinvoiceLD__3_02_13__000053d8[0x12];
        DAT_00007af0_1._2_1_ = s_plinvoiceLD__3_02_13__000053d8[0x13];
        DAT_00007af4 = s_plinvoiceLD__3_02_13__000053d8[0x14];
        DAT_00007af4_1 = s_plinvoiceLD__3_02_13__000053d8[0x15];
        _plinvoiceLD__b_277 = 0;
        _plinvoiceLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a15;
        _memset(&_plinvoiceLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a2b;
        _memset(&_plinvoiceLD__b_280,0x20,500);
        _plinvoiceLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a48;
        _memset(&_plinvoiceLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a5e;
        _memset(&_plinvoiceLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a74;
        _memset(&_plinvoiceLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a8e;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa8;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac5;
        _memset(&_plinvoiceLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3adb;
        _memset(&_plinvoiceLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af1;
        _memset(&_plinvoiceLD__b_292,0x20,0x144);
        _plinvoiceLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b19;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2f;
        _memset(&_plinvoiceLD__b_305,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b49;
        _memset(&DAT_0000878a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b60;
        _memset(&DAT_00008791,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b7a;
        _memset(&DAT_00008795,0x20,10);
        DAT_0000879f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b9b;
        _memset(&DAT_000087a0,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bb1;
        _memset(&_plinvoiceLD__b_365,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc8;
        _memset(&DAT_000087f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be2;
        _memset(&DAT_000087f7,0x30,2);
        DAT_000087f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c03;
        _memset(&DAT_000087fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1d;
        _memset(&DAT_00008802,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3a;
        _memset(&DAT_00008a0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c57;
        _memset(&DAT_00008c1c,0x20,0x16);
        DAT_00008c32 = 0x20;
        DAT_00008c33 = 0x30;
        DAT_00008c34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c89;
        _memset(&DAT_00008c35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca6;
        _memset(&DAT_00008c38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cc3;
        _memset(&DAT_00008c3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce0;
        _memset(&DAT_00008e3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cfd;
        _memset(&DAT_00008e42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d1a;
        _memset(&DAT_00008e82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d37;
        _memset(&DAT_00008f69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d54;
        _memset(&DAT_00008f6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d71;
        _memset(&DAT_00008f72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d8e;
        _memset(&DAT_00008f7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dab;
        _memset(&DAT_00008f8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dc8;
        _memset(&DAT_00008f96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de5;
        _memset(&DAT_00008fb6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e02;
        _memset(&DAT_00008ff6,0x20,5);
        DAT_00008ffb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e26;
        _memset(&DAT_00008ffc,0x30,5);
        _plinvoiceLD__b_436 = s_pretrans_tmp_000053ef[0];
        _plinvoiceLD__b_436_1._0_1_ = s_pretrans_tmp_000053ef[1];
        _plinvoiceLD__b_436_1._1_1_ = s_pretrans_tmp_000053ef[2];
        _plinvoiceLD__b_436_1._2_1_ = s_pretrans_tmp_000053ef[3];
        _plinvoiceLD__b_436_1._3_1_ = s_pretrans_tmp_000053ef[4];
        _plinvoiceLD__b_436_1._4_1_ = s_pretrans_tmp_000053ef[5];
        _plinvoiceLD__b_436_1._5_1_ = s_pretrans_tmp_000053ef[6];
        _plinvoiceLD__b_436_1._6_1_ = s_pretrans_tmp_000053ef[7];
        DAT_00009018 = s_pretrans_tmp_000053ef[8];
        DAT_00009018_1._0_1_ = s_pretrans_tmp_000053ef[9];
        DAT_00009018_1._1_1_ = s_pretrans_tmp_000053ef[10];
        DAT_00009018_1._2_1_ = s_pretrans_tmp_000053ef[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e5a;
        _memset(&DAT_0000901c,0x20,0x208);
        DAT_00009224 = s_postrans_tmp_000053fc[0];
        DAT_00009224_1._0_1_ = s_postrans_tmp_000053fc[1];
        DAT_00009224_1._1_1_ = s_postrans_tmp_000053fc[2];
        DAT_00009224_1._2_1_ = s_postrans_tmp_000053fc[3];
        DAT_00009224_1._3_1_ = s_postrans_tmp_000053fc[4];
        DAT_00009224_1._4_1_ = s_postrans_tmp_000053fc[5];
        DAT_00009224_1._5_1_ = s_postrans_tmp_000053fc[6];
        DAT_00009224_1._6_1_ = s_postrans_tmp_000053fc[7];
        DAT_0000922c = s_postrans_tmp_000053fc[8];
        DAT_0000922c_1._0_1_ = s_postrans_tmp_000053fc[9];
        DAT_0000922c_1._1_1_ = s_postrans_tmp_000053fc[10];
        DAT_0000922c_1._2_1_ = s_postrans_tmp_000053fc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e95;
        _memset(&DAT_00009230,0x20,0x208);
        DAT_00009438 = s_system_dat_00005409[0];
        DAT_00009438_1._0_1_ = s_system_dat_00005409[1];
        DAT_00009438_1._1_1_ = s_system_dat_00005409[2];
        DAT_00009438_1._2_1_ = s_system_dat_00005409[3];
        DAT_00009438_1._3_1_ = s_system_dat_00005409[4];
        DAT_00009438_1._4_1_ = s_system_dat_00005409[5];
        DAT_00009438_1._5_1_ = s_system_dat_00005409[6];
        DAT_00009438_1._6_1_ = s_system_dat_00005409[7];
        DAT_00009440 = s_system_dat_00005409[8];
        DAT_00009440_1 = s_system_dat_00005409[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ed2;
        _memset(&DAT_00009442,0x20,0x20a);
        DAT_0000964c = s_archive_dat_00005414[0];
        DAT_0000964c_1._0_1_ = s_archive_dat_00005414[1];
        DAT_0000964c_1._1_1_ = s_archive_dat_00005414[2];
        DAT_0000964c_1._2_1_ = s_archive_dat_00005414[3];
        DAT_0000964c_1._3_1_ = s_archive_dat_00005414[4];
        DAT_0000964c_1._4_1_ = s_archive_dat_00005414[5];
        DAT_0000964c_1._5_1_ = s_archive_dat_00005414[6];
        DAT_0000964c_1._6_1_ = s_archive_dat_00005414[7];
        DAT_00009654 = s_archive_dat_00005414[8];
        DAT_00009654_1 = s_archive_dat_00005414[9];
        DAT_00009656 = s_archive_dat_00005414[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f1b;
        _memset(&DAT_00009657,0x20,0x209);
        DAT_00009860 = s_final_dat_00005420[0];
        DAT_00009860_1._0_1_ = s_final_dat_00005420[1];
        DAT_00009860_1._1_1_ = s_final_dat_00005420[2];
        DAT_00009860_1._2_1_ = s_final_dat_00005420[3];
        DAT_00009860_1._3_1_ = s_final_dat_00005420[4];
        DAT_00009860_1._4_1_ = s_final_dat_00005420[5];
        DAT_00009860_1._5_1_ = s_final_dat_00005420[6];
        DAT_00009860_1._6_1_ = s_final_dat_00005420[7];
        DAT_00009868 = s_final_dat_00005420[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f56;
        _memset(&DAT_00009869,0x20,0x20b);
        DAT_00009a74 = s_slautogen_dat_0000542a[0];
        DAT_00009a74_1._0_1_ = s_slautogen_dat_0000542a[1];
        DAT_00009a74_1._1_1_ = s_slautogen_dat_0000542a[2];
        DAT_00009a74_1._2_1_ = s_slautogen_dat_0000542a[3];
        DAT_00009a74_1._3_1_ = s_slautogen_dat_0000542a[4];
        DAT_00009a74_1._4_1_ = s_slautogen_dat_0000542a[5];
        DAT_00009a74_1._5_1_ = s_slautogen_dat_0000542a[6];
        DAT_00009a74_1._6_1_ = s_slautogen_dat_0000542a[7];
        DAT_00009a7c = s_slautogen_dat_0000542a[8];
        DAT_00009a7c_1._0_1_ = s_slautogen_dat_0000542a[9];
        DAT_00009a7c_1._1_1_ = s_slautogen_dat_0000542a[10];
        DAT_00009a7c_1._2_1_ = s_slautogen_dat_0000542a[0xb];
        DAT_00009a80 = s_slautogen_dat_0000542a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f9d;
        _memset(&DAT_00009a81,0x20,0x207);
        DAT_00009c88 = s_ledger_dat_00005438[0];
        DAT_00009c88_1._0_1_ = s_ledger_dat_00005438[1];
        DAT_00009c88_1._1_1_ = s_ledger_dat_00005438[2];
        DAT_00009c88_1._2_1_ = s_ledger_dat_00005438[3];
        DAT_00009c88_1._3_1_ = s_ledger_dat_00005438[4];
        DAT_00009c88_1._4_1_ = s_ledger_dat_00005438[5];
        DAT_00009c88_1._5_1_ = s_ledger_dat_00005438[6];
        DAT_00009c88_1._6_1_ = s_ledger_dat_00005438[7];
        DAT_00009c90 = s_ledger_dat_00005438[8];
        DAT_00009c90_1 = s_ledger_dat_00005438[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fda;
        _memset(&DAT_00009c92,0x20,0x20a);
        DAT_00009e9c = s_posting_dat_00005443[0];
        DAT_00009e9c_1._0_1_ = s_posting_dat_00005443[1];
        DAT_00009e9c_1._1_1_ = s_posting_dat_00005443[2];
        DAT_00009e9c_1._2_1_ = s_posting_dat_00005443[3];
        DAT_00009e9c_1._3_1_ = s_posting_dat_00005443[4];
        DAT_00009e9c_1._4_1_ = s_posting_dat_00005443[5];
        DAT_00009e9c_1._5_1_ = s_posting_dat_00005443[6];
        DAT_00009e9c_1._6_1_ = s_posting_dat_00005443[7];
        DAT_00009ea4 = s_posting_dat_00005443[8];
        DAT_00009ea4_1 = s_posting_dat_00005443[9];
        DAT_00009ea6 = s_posting_dat_00005443[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4023;
        _memset(&DAT_00009ea7,0x20,0x209);
        DAT_0000a0b0 = s_batch_dat_0000544f[0];
        DAT_0000a0b0_1._0_1_ = s_batch_dat_0000544f[1];
        DAT_0000a0b0_1._1_1_ = s_batch_dat_0000544f[2];
        DAT_0000a0b0_1._2_1_ = s_batch_dat_0000544f[3];
        DAT_0000a0b0_1._3_1_ = s_batch_dat_0000544f[4];
        DAT_0000a0b0_1._4_1_ = s_batch_dat_0000544f[5];
        DAT_0000a0b0_1._5_1_ = s_batch_dat_0000544f[6];
        DAT_0000a0b0_1._6_1_ = s_batch_dat_0000544f[7];
        DAT_0000a0b8 = s_batch_dat_0000544f[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x405e;
        _memset(&DAT_0000a0b9,0x20,0x20b);
        DAT_0000a2c4 = s_postings2irs_dat_00005459[0];
        DAT_0000a2c4_1._0_1_ = s_postings2irs_dat_00005459[1];
        DAT_0000a2c4_1._1_1_ = s_postings2irs_dat_00005459[2];
        DAT_0000a2c4_1._2_1_ = s_postings2irs_dat_00005459[3];
        DAT_0000a2c4_1._3_1_ = s_postings2irs_dat_00005459[4];
        DAT_0000a2c4_1._4_1_ = s_postings2irs_dat_00005459[5];
        DAT_0000a2c4_1._5_1_ = s_postings2irs_dat_00005459[6];
        DAT_0000a2c4_1._6_1_ = s_postings2irs_dat_00005459[7];
        DAT_0000a2cc = s_postings2irs_dat_00005459[8];
        DAT_0000a2cc_1._0_1_ = s_postings2irs_dat_00005459[9];
        DAT_0000a2cc_1._1_1_ = s_postings2irs_dat_00005459[10];
        DAT_0000a2cc_1._2_1_ = s_postings2irs_dat_00005459[0xb];
        DAT_0000a2cc_1._3_1_ = s_postings2irs_dat_00005459[0xc];
        DAT_0000a2cc_1._4_1_ = s_postings2irs_dat_00005459[0xd];
        DAT_0000a2cc_1._5_1_ = s_postings2irs_dat_00005459[0xe];
        DAT_0000a2cc_1._6_1_ = s_postings2irs_dat_00005459[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x409b;
        _memset(&DAT_0000a2d4,0x20,0x204);
        DAT_0000a4d8 = s_tmp_stock_dat_0000546a[0];
        DAT_0000a4d8_1._0_1_ = s_tmp_stock_dat_0000546a[1];
        DAT_0000a4d8_1._1_1_ = s_tmp_stock_dat_0000546a[2];
        DAT_0000a4d8_1._2_1_ = s_tmp_stock_dat_0000546a[3];
        DAT_0000a4d8_1._3_1_ = s_tmp_stock_dat_0000546a[4];
        DAT_0000a4d8_1._4_1_ = s_tmp_stock_dat_0000546a[5];
        DAT_0000a4d8_1._5_1_ = s_tmp_stock_dat_0000546a[6];
        DAT_0000a4d8_1._6_1_ = s_tmp_stock_dat_0000546a[7];
        DAT_0000a4e0 = s_tmp_stock_dat_0000546a[8];
        DAT_0000a4e0_1._0_1_ = s_tmp_stock_dat_0000546a[9];
        DAT_0000a4e0_1._1_1_ = s_tmp_stock_dat_0000546a[10];
        DAT_0000a4e0_1._2_1_ = s_tmp_stock_dat_0000546a[0xb];
        DAT_0000a4e4 = s_tmp_stock_dat_0000546a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40e2;
        _memset(&DAT_0000a4e5,0x20,0x207);
        DAT_0000a6ec = s_staudit_dat_00005478[0];
        DAT_0000a6ec_1._0_1_ = s_staudit_dat_00005478[1];
        DAT_0000a6ec_1._1_1_ = s_staudit_dat_00005478[2];
        DAT_0000a6ec_1._2_1_ = s_staudit_dat_00005478[3];
        DAT_0000a6ec_1._3_1_ = s_staudit_dat_00005478[4];
        DAT_0000a6ec_1._4_1_ = s_staudit_dat_00005478[5];
        DAT_0000a6ec_1._5_1_ = s_staudit_dat_00005478[6];
        DAT_0000a6ec_1._6_1_ = s_staudit_dat_00005478[7];
        DAT_0000a6f4 = s_staudit_dat_00005478[8];
        DAT_0000a6f4_1 = s_staudit_dat_00005478[9];
        DAT_0000a6f6 = s_staudit_dat_00005478[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x412b;
        _memset(&DAT_0000a6f7,0x20,0x209);
        DAT_0000a900 = s_stockctl_dat_00005484[0];
        DAT_0000a900_1._0_1_ = s_stockctl_dat_00005484[1];
        DAT_0000a900_1._1_1_ = s_stockctl_dat_00005484[2];
        DAT_0000a900_1._2_1_ = s_stockctl_dat_00005484[3];
        DAT_0000a900_1._3_1_ = s_stockctl_dat_00005484[4];
        DAT_0000a900_1._4_1_ = s_stockctl_dat_00005484[5];
        DAT_0000a900_1._5_1_ = s_stockctl_dat_00005484[6];
        DAT_0000a900_1._6_1_ = s_stockctl_dat_00005484[7];
        DAT_0000a908 = s_stockctl_dat_00005484[8];
        DAT_0000a908_1._0_1_ = s_stockctl_dat_00005484[9];
        DAT_0000a908_1._1_1_ = s_stockctl_dat_00005484[10];
        DAT_0000a908_1._2_1_ = s_stockctl_dat_00005484[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4166;
        _memset(&DAT_0000a90c,0x20,0x208);
        DAT_0000ab14 = s_salesled_dat_00005491[0];
        DAT_0000ab14_1._0_1_ = s_salesled_dat_00005491[1];
        DAT_0000ab14_1._1_1_ = s_salesled_dat_00005491[2];
        DAT_0000ab14_1._2_1_ = s_salesled_dat_00005491[3];
        DAT_0000ab14_1._3_1_ = s_salesled_dat_00005491[4];
        DAT_0000ab14_1._4_1_ = s_salesled_dat_00005491[5];
        DAT_0000ab14_1._5_1_ = s_salesled_dat_00005491[6];
        DAT_0000ab14_1._6_1_ = s_salesled_dat_00005491[7];
        DAT_0000ab1c = s_salesled_dat_00005491[8];
        DAT_0000ab1c_1._0_1_ = s_salesled_dat_00005491[9];
        DAT_0000ab1c_1._1_1_ = s_salesled_dat_00005491[10];
        DAT_0000ab1c_1._2_1_ = s_salesled_dat_00005491[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a1;
        _memset(&DAT_0000ab20,0x20,0x208);
        DAT_0000ad28 = s_value_dat_0000549e[0];
        DAT_0000ad28_1._0_1_ = s_value_dat_0000549e[1];
        DAT_0000ad28_1._1_1_ = s_value_dat_0000549e[2];
        DAT_0000ad28_1._2_1_ = s_value_dat_0000549e[3];
        DAT_0000ad28_1._3_1_ = s_value_dat_0000549e[4];
        DAT_0000ad28_1._4_1_ = s_value_dat_0000549e[5];
        DAT_0000ad28_1._5_1_ = s_value_dat_0000549e[6];
        DAT_0000ad28_1._6_1_ = s_value_dat_0000549e[7];
        DAT_0000ad30 = s_value_dat_0000549e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41dc;
        _memset(&DAT_0000ad31,0x20,0x20b);
        DAT_0000af3c = s_delivery_dat_000054a8[0];
        DAT_0000af3c_1._0_1_ = s_delivery_dat_000054a8[1];
        DAT_0000af3c_1._1_1_ = s_delivery_dat_000054a8[2];
        DAT_0000af3c_1._2_1_ = s_delivery_dat_000054a8[3];
        DAT_0000af3c_1._3_1_ = s_delivery_dat_000054a8[4];
        DAT_0000af3c_1._4_1_ = s_delivery_dat_000054a8[5];
        DAT_0000af3c_1._5_1_ = s_delivery_dat_000054a8[6];
        DAT_0000af3c_1._6_1_ = s_delivery_dat_000054a8[7];
        DAT_0000af44 = s_delivery_dat_000054a8[8];
        DAT_0000af44_1._0_1_ = s_delivery_dat_000054a8[9];
        DAT_0000af44_1._1_1_ = s_delivery_dat_000054a8[10];
        DAT_0000af44_1._2_1_ = s_delivery_dat_000054a8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4217;
        _memset(&DAT_0000af48,0x20,0x208);
        DAT_0000b150 = s_analysis_dat_000054b5[0];
        DAT_0000b150_1._0_1_ = s_analysis_dat_000054b5[1];
        DAT_0000b150_1._1_1_ = s_analysis_dat_000054b5[2];
        DAT_0000b150_1._2_1_ = s_analysis_dat_000054b5[3];
        DAT_0000b150_1._3_1_ = s_analysis_dat_000054b5[4];
        DAT_0000b150_1._4_1_ = s_analysis_dat_000054b5[5];
        DAT_0000b150_1._5_1_ = s_analysis_dat_000054b5[6];
        DAT_0000b150_1._6_1_ = s_analysis_dat_000054b5[7];
        DAT_0000b158 = s_analysis_dat_000054b5[8];
        DAT_0000b158_1._0_1_ = s_analysis_dat_000054b5[9];
        DAT_0000b158_1._1_1_ = s_analysis_dat_000054b5[10];
        DAT_0000b158_1._2_1_ = s_analysis_dat_000054b5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4252;
        _memset(&DAT_0000b15c,0x20,0x208);
        DAT_0000b364 = s_invoice_dat_000054c2[0];
        DAT_0000b364_1._0_1_ = s_invoice_dat_000054c2[1];
        DAT_0000b364_1._1_1_ = s_invoice_dat_000054c2[2];
        DAT_0000b364_1._2_1_ = s_invoice_dat_000054c2[3];
        DAT_0000b364_1._3_1_ = s_invoice_dat_000054c2[4];
        DAT_0000b364_1._4_1_ = s_invoice_dat_000054c2[5];
        DAT_0000b364_1._5_1_ = s_invoice_dat_000054c2[6];
        DAT_0000b364_1._6_1_ = s_invoice_dat_000054c2[7];
        DAT_0000b36c = s_invoice_dat_000054c2[8];
        DAT_0000b36c_1 = s_invoice_dat_000054c2[9];
        DAT_0000b36e = s_invoice_dat_000054c2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x429b;
        _memset(&DAT_0000b36f,0x20,0x209);
        DAT_0000b578 = s_delinvno_dat_000054ce[0];
        DAT_0000b578_1._0_1_ = s_delinvno_dat_000054ce[1];
        DAT_0000b578_1._1_1_ = s_delinvno_dat_000054ce[2];
        DAT_0000b578_1._2_1_ = s_delinvno_dat_000054ce[3];
        DAT_0000b578_1._3_1_ = s_delinvno_dat_000054ce[4];
        DAT_0000b578_1._4_1_ = s_delinvno_dat_000054ce[5];
        DAT_0000b578_1._5_1_ = s_delinvno_dat_000054ce[6];
        DAT_0000b578_1._6_1_ = s_delinvno_dat_000054ce[7];
        DAT_0000b580 = s_delinvno_dat_000054ce[8];
        DAT_0000b580_1._0_1_ = s_delinvno_dat_000054ce[9];
        DAT_0000b580_1._1_1_ = s_delinvno_dat_000054ce[10];
        DAT_0000b580_1._2_1_ = s_delinvno_dat_000054ce[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d6;
        _memset(&DAT_0000b584,0x20,0x208);
        DAT_0000b78c = s_openitm2_dat_000054db[0];
        DAT_0000b78c_1._0_1_ = s_openitm2_dat_000054db[1];
        DAT_0000b78c_1._1_1_ = s_openitm2_dat_000054db[2];
        DAT_0000b78c_1._2_1_ = s_openitm2_dat_000054db[3];
        DAT_0000b78c_1._3_1_ = s_openitm2_dat_000054db[4];
        DAT_0000b78c_1._4_1_ = s_openitm2_dat_000054db[5];
        DAT_0000b78c_1._5_1_ = s_openitm2_dat_000054db[6];
        DAT_0000b78c_1._6_1_ = s_openitm2_dat_000054db[7];
        DAT_0000b794 = s_openitm2_dat_000054db[8];
        DAT_0000b794_1._0_1_ = s_openitm2_dat_000054db[9];
        DAT_0000b794_1._1_1_ = s_openitm2_dat_000054db[10];
        DAT_0000b794_1._2_1_ = s_openitm2_dat_000054db[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4311;
        _memset(&DAT_0000b798,0x20,0x208);
        DAT_0000b9a0 = s_openitm3_dat_000054e8[0];
        DAT_0000b9a0_1._0_1_ = s_openitm3_dat_000054e8[1];
        DAT_0000b9a0_1._1_1_ = s_openitm3_dat_000054e8[2];
        DAT_0000b9a0_1._2_1_ = s_openitm3_dat_000054e8[3];
        DAT_0000b9a0_1._3_1_ = s_openitm3_dat_000054e8[4];
        DAT_0000b9a0_1._4_1_ = s_openitm3_dat_000054e8[5];
        DAT_0000b9a0_1._5_1_ = s_openitm3_dat_000054e8[6];
        DAT_0000b9a0_1._6_1_ = s_openitm3_dat_000054e8[7];
        DAT_0000b9a8 = s_openitm3_dat_000054e8[8];
        DAT_0000b9a8_1._0_1_ = s_openitm3_dat_000054e8[9];
        DAT_0000b9a8_1._1_1_ = s_openitm3_dat_000054e8[10];
        DAT_0000b9a8_1._2_1_ = s_openitm3_dat_000054e8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x434c;
        _memset(&DAT_0000b9ac,0x20,0x208);
        DAT_0000bbb4 = s_oisort_wrk_000054f5[0];
        DAT_0000bbb4_1._0_1_ = s_oisort_wrk_000054f5[1];
        DAT_0000bbb4_1._1_1_ = s_oisort_wrk_000054f5[2];
        DAT_0000bbb4_1._2_1_ = s_oisort_wrk_000054f5[3];
        DAT_0000bbb4_1._3_1_ = s_oisort_wrk_000054f5[4];
        DAT_0000bbb4_1._4_1_ = s_oisort_wrk_000054f5[5];
        DAT_0000bbb4_1._5_1_ = s_oisort_wrk_000054f5[6];
        DAT_0000bbb4_1._6_1_ = s_oisort_wrk_000054f5[7];
        DAT_0000bbbc = s_oisort_wrk_000054f5[8];
        DAT_0000bbbc_1 = s_oisort_wrk_000054f5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4389;
        _memset(&DAT_0000bbbe,0x20,0x20a);
        DAT_0000bdc8 = s_work_tmp_00005500[0];
        DAT_0000bdc8_1._0_1_ = s_work_tmp_00005500[1];
        DAT_0000bdc8_1._1_1_ = s_work_tmp_00005500[2];
        DAT_0000bdc8_1._2_1_ = s_work_tmp_00005500[3];
        DAT_0000bdc8_1._3_1_ = s_work_tmp_00005500[4];
        DAT_0000bdc8_1._4_1_ = s_work_tmp_00005500[5];
        DAT_0000bdc8_1._5_1_ = s_work_tmp_00005500[6];
        DAT_0000bdc8_1._6_1_ = s_work_tmp_00005500[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43b8;
        _memset(&DAT_0000bdd0,0x20,0x20c);
        DAT_0000bfdc = s_purchled_dat_00005509[0];
        DAT_0000bfdc_1._0_1_ = s_purchled_dat_00005509[1];
        DAT_0000bfdc_1._1_1_ = s_purchled_dat_00005509[2];
        DAT_0000bfdc_1._2_1_ = s_purchled_dat_00005509[3];
        DAT_0000bfdc_1._3_1_ = s_purchled_dat_00005509[4];
        DAT_0000bfdc_1._4_1_ = s_purchled_dat_00005509[5];
        DAT_0000bfdc_1._5_1_ = s_purchled_dat_00005509[6];
        DAT_0000bfdc_1._6_1_ = s_purchled_dat_00005509[7];
        DAT_0000bfe4 = s_purchled_dat_00005509[8];
        DAT_0000bfe4_1._0_1_ = s_purchled_dat_00005509[9];
        DAT_0000bfe4_1._1_1_ = s_purchled_dat_00005509[10];
        DAT_0000bfe4_1._2_1_ = s_purchled_dat_00005509[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43f3;
        _memset(&DAT_0000bfe8,0x20,0x208);
        DAT_0000c1f0 = s_delfolio_dat_00005516[0];
        DAT_0000c1f0_1._0_1_ = s_delfolio_dat_00005516[1];
        DAT_0000c1f0_1._1_1_ = s_delfolio_dat_00005516[2];
        DAT_0000c1f0_1._2_1_ = s_delfolio_dat_00005516[3];
        DAT_0000c1f0_1._3_1_ = s_delfolio_dat_00005516[4];
        DAT_0000c1f0_1._4_1_ = s_delfolio_dat_00005516[5];
        DAT_0000c1f0_1._5_1_ = s_delfolio_dat_00005516[6];
        DAT_0000c1f0_1._6_1_ = s_delfolio_dat_00005516[7];
        DAT_0000c1f8 = s_delfolio_dat_00005516[8];
        DAT_0000c1f8_1._0_1_ = s_delfolio_dat_00005516[9];
        DAT_0000c1f8_1._1_1_ = s_delfolio_dat_00005516[10];
        DAT_0000c1f8_1._2_1_ = s_delfolio_dat_00005516[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x442e;
        _memset(&DAT_0000c1fc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x444b;
        _memset(&DAT_0000c404,0x20,0x214);
        DAT_0000c618 = s_pinvoice_dat_00005523[0];
        DAT_0000c618_1._0_1_ = s_pinvoice_dat_00005523[1];
        DAT_0000c618_1._1_1_ = s_pinvoice_dat_00005523[2];
        DAT_0000c618_1._2_1_ = s_pinvoice_dat_00005523[3];
        DAT_0000c618_1._3_1_ = s_pinvoice_dat_00005523[4];
        DAT_0000c618_1._4_1_ = s_pinvoice_dat_00005523[5];
        DAT_0000c618_1._5_1_ = s_pinvoice_dat_00005523[6];
        DAT_0000c618_1._6_1_ = s_pinvoice_dat_00005523[7];
        DAT_0000c620 = s_pinvoice_dat_00005523[8];
        DAT_0000c620_1._0_1_ = s_pinvoice_dat_00005523[9];
        DAT_0000c620_1._1_1_ = s_pinvoice_dat_00005523[10];
        DAT_0000c620_1._2_1_ = s_pinvoice_dat_00005523[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4486;
        _memset(&DAT_0000c624,0x20,0x208);
        DAT_0000c82c = s_poisort_wrk_00005530[0];
        DAT_0000c82c_1._0_1_ = s_poisort_wrk_00005530[1];
        DAT_0000c82c_1._1_1_ = s_poisort_wrk_00005530[2];
        DAT_0000c82c_1._2_1_ = s_poisort_wrk_00005530[3];
        DAT_0000c82c_1._3_1_ = s_poisort_wrk_00005530[4];
        DAT_0000c82c_1._4_1_ = s_poisort_wrk_00005530[5];
        DAT_0000c82c_1._5_1_ = s_poisort_wrk_00005530[6];
        DAT_0000c82c_1._6_1_ = s_poisort_wrk_00005530[7];
        DAT_0000c834 = s_poisort_wrk_00005530[8];
        DAT_0000c834_1 = s_poisort_wrk_00005530[9];
        DAT_0000c836 = s_poisort_wrk_00005530[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44cf;
        _memset(&DAT_0000c837,0x20,0x209);
        DAT_0000ca40 = s_openitm4_dat_0000553c[0];
        DAT_0000ca40_1._0_1_ = s_openitm4_dat_0000553c[1];
        DAT_0000ca40_1._1_1_ = s_openitm4_dat_0000553c[2];
        DAT_0000ca40_1._2_1_ = s_openitm4_dat_0000553c[3];
        DAT_0000ca40_1._3_1_ = s_openitm4_dat_0000553c[4];
        DAT_0000ca40_1._4_1_ = s_openitm4_dat_0000553c[5];
        DAT_0000ca40_1._5_1_ = s_openitm4_dat_0000553c[6];
        DAT_0000ca40_1._6_1_ = s_openitm4_dat_0000553c[7];
        DAT_0000ca48 = s_openitm4_dat_0000553c[8];
        DAT_0000ca48_1._0_1_ = s_openitm4_dat_0000553c[9];
        DAT_0000ca48_1._1_1_ = s_openitm4_dat_0000553c[10];
        DAT_0000ca48_1._2_1_ = s_openitm4_dat_0000553c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x450a;
        _memset(&DAT_0000ca4c,0x20,0x208);
        DAT_0000cc54 = s_openitm5_dat_00005549[0];
        DAT_0000cc54_1._0_1_ = s_openitm5_dat_00005549[1];
        DAT_0000cc54_1._1_1_ = s_openitm5_dat_00005549[2];
        DAT_0000cc54_1._2_1_ = s_openitm5_dat_00005549[3];
        DAT_0000cc54_1._3_1_ = s_openitm5_dat_00005549[4];
        DAT_0000cc54_1._4_1_ = s_openitm5_dat_00005549[5];
        DAT_0000cc54_1._5_1_ = s_openitm5_dat_00005549[6];
        DAT_0000cc54_1._6_1_ = s_openitm5_dat_00005549[7];
        DAT_0000cc5c = s_openitm5_dat_00005549[8];
        DAT_0000cc5c_1._0_1_ = s_openitm5_dat_00005549[9];
        DAT_0000cc5c_1._1_1_ = s_openitm5_dat_00005549[10];
        DAT_0000cc5c_1._2_1_ = s_openitm5_dat_00005549[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4545;
        _memset(&DAT_0000cc60,0x20,0x208);
        DAT_0000ce68 = s_plautogen_dat_00005556[0];
        DAT_0000ce68_1._0_1_ = s_plautogen_dat_00005556[1];
        DAT_0000ce68_1._1_1_ = s_plautogen_dat_00005556[2];
        DAT_0000ce68_1._2_1_ = s_plautogen_dat_00005556[3];
        DAT_0000ce68_1._3_1_ = s_plautogen_dat_00005556[4];
        DAT_0000ce68_1._4_1_ = s_plautogen_dat_00005556[5];
        DAT_0000ce68_1._5_1_ = s_plautogen_dat_00005556[6];
        DAT_0000ce68_1._6_1_ = s_plautogen_dat_00005556[7];
        DAT_0000ce70 = s_plautogen_dat_00005556[8];
        DAT_0000ce70_1._0_1_ = s_plautogen_dat_00005556[9];
        DAT_0000ce70_1._1_1_ = s_plautogen_dat_00005556[10];
        DAT_0000ce70_1._2_1_ = s_plautogen_dat_00005556[0xb];
        DAT_0000ce74 = s_plautogen_dat_00005556[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x458c;
        _memset(&DAT_0000ce75,0x20,0x207);
        DAT_0000d07c = s_bostkitm_dat_00005564[0];
        DAT_0000d07c_1._0_1_ = s_bostkitm_dat_00005564[1];
        DAT_0000d07c_1._1_1_ = s_bostkitm_dat_00005564[2];
        DAT_0000d07c_1._2_1_ = s_bostkitm_dat_00005564[3];
        DAT_0000d07c_1._3_1_ = s_bostkitm_dat_00005564[4];
        DAT_0000d07c_1._4_1_ = s_bostkitm_dat_00005564[5];
        DAT_0000d07c_1._5_1_ = s_bostkitm_dat_00005564[6];
        DAT_0000d07c_1._6_1_ = s_bostkitm_dat_00005564[7];
        DAT_0000d084 = s_bostkitm_dat_00005564[8];
        DAT_0000d084_1._0_1_ = s_bostkitm_dat_00005564[9];
        DAT_0000d084_1._1_1_ = s_bostkitm_dat_00005564[10];
        DAT_0000d084_1._2_1_ = s_bostkitm_dat_00005564[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45c7;
        _memset(&DAT_0000d088,0x20,0x208);
        DAT_0000d290 = s_pay_dat_00005571[0];
        DAT_0000d290_1._0_1_ = s_pay_dat_00005571[1];
        DAT_0000d290_1._1_1_ = s_pay_dat_00005571[2];
        DAT_0000d290_1._2_1_ = s_pay_dat_00005571[3];
        DAT_0000d294 = s_pay_dat_00005571[4];
        DAT_0000d294_1 = s_pay_dat_00005571[5];
        DAT_0000d296 = s_pay_dat_00005571[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x460e;
        _memset(&DAT_0000d297,0x20,0x20d);
        DAT_0000d4a4 = s_cheque_dat_00005579[0];
        DAT_0000d4a4_1._0_1_ = s_cheque_dat_00005579[1];
        DAT_0000d4a4_1._1_1_ = s_cheque_dat_00005579[2];
        DAT_0000d4a4_1._2_1_ = s_cheque_dat_00005579[3];
        DAT_0000d4a4_1._3_1_ = s_cheque_dat_00005579[4];
        DAT_0000d4a4_1._4_1_ = s_cheque_dat_00005579[5];
        DAT_0000d4a4_1._5_1_ = s_cheque_dat_00005579[6];
        DAT_0000d4a4_1._6_1_ = s_cheque_dat_00005579[7];
        DAT_0000d4ac = s_cheque_dat_00005579[8];
        DAT_0000d4ac_1 = s_cheque_dat_00005579[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x464b;
        _memset(&DAT_0000d4ae,0x20,0x20a);
        DAT_0000d6b8 = s_irsacnts_dat_00005584[0];
        DAT_0000d6b8_1._0_1_ = s_irsacnts_dat_00005584[1];
        DAT_0000d6b8_1._1_1_ = s_irsacnts_dat_00005584[2];
        DAT_0000d6b8_1._2_1_ = s_irsacnts_dat_00005584[3];
        DAT_0000d6b8_1._3_1_ = s_irsacnts_dat_00005584[4];
        DAT_0000d6b8_1._4_1_ = s_irsacnts_dat_00005584[5];
        DAT_0000d6b8_1._5_1_ = s_irsacnts_dat_00005584[6];
        DAT_0000d6b8_1._6_1_ = s_irsacnts_dat_00005584[7];
        DAT_0000d6c0 = s_irsacnts_dat_00005584[8];
        DAT_0000d6c0_1._0_1_ = s_irsacnts_dat_00005584[9];
        DAT_0000d6c0_1._1_1_ = s_irsacnts_dat_00005584[10];
        DAT_0000d6c0_1._2_1_ = s_irsacnts_dat_00005584[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4686;
        _memset(&DAT_0000d6c4,0x20,0x208);
        DAT_0000d8cc = s_irsdflt_dat_00005591[0];
        DAT_0000d8cc_1._0_1_ = s_irsdflt_dat_00005591[1];
        DAT_0000d8cc_1._1_1_ = s_irsdflt_dat_00005591[2];
        DAT_0000d8cc_1._2_1_ = s_irsdflt_dat_00005591[3];
        DAT_0000d8cc_1._3_1_ = s_irsdflt_dat_00005591[4];
        DAT_0000d8cc_1._4_1_ = s_irsdflt_dat_00005591[5];
        DAT_0000d8cc_1._5_1_ = s_irsdflt_dat_00005591[6];
        DAT_0000d8cc_1._6_1_ = s_irsdflt_dat_00005591[7];
        DAT_0000d8d4 = s_irsdflt_dat_00005591[8];
        DAT_0000d8d4_1 = s_irsdflt_dat_00005591[9];
        DAT_0000d8d6 = s_irsdflt_dat_00005591[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46cf;
        _memset(&DAT_0000d8d7,0x20,0x209);
        DAT_0000dae0 = s_irspost_dat_0000559d[0];
        DAT_0000dae0_1._0_1_ = s_irspost_dat_0000559d[1];
        DAT_0000dae0_1._1_1_ = s_irspost_dat_0000559d[2];
        DAT_0000dae0_1._2_1_ = s_irspost_dat_0000559d[3];
        DAT_0000dae0_1._3_1_ = s_irspost_dat_0000559d[4];
        DAT_0000dae0_1._4_1_ = s_irspost_dat_0000559d[5];
        DAT_0000dae0_1._5_1_ = s_irspost_dat_0000559d[6];
        DAT_0000dae0_1._6_1_ = s_irspost_dat_0000559d[7];
        DAT_0000dae8 = s_irspost_dat_0000559d[8];
        DAT_0000dae8_1 = s_irspost_dat_0000559d[9];
        DAT_0000daea = s_irspost_dat_0000559d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4718;
        _memset(&DAT_0000daeb,0x20,0x209);
        DAT_0000dcf4 = s_irsfinal_dat_000055a9[0];
        DAT_0000dcf4_1._0_1_ = s_irsfinal_dat_000055a9[1];
        DAT_0000dcf4_1._1_1_ = s_irsfinal_dat_000055a9[2];
        DAT_0000dcf4_1._2_1_ = s_irsfinal_dat_000055a9[3];
        DAT_0000dcf4_1._3_1_ = s_irsfinal_dat_000055a9[4];
        DAT_0000dcf4_1._4_1_ = s_irsfinal_dat_000055a9[5];
        DAT_0000dcf4_1._5_1_ = s_irsfinal_dat_000055a9[6];
        DAT_0000dcf4_1._6_1_ = s_irsfinal_dat_000055a9[7];
        DAT_0000dcfc = s_irsfinal_dat_000055a9[8];
        DAT_0000dcfc_1._0_1_ = s_irsfinal_dat_000055a9[9];
        DAT_0000dcfc_1._1_1_ = s_irsfinal_dat_000055a9[10];
        DAT_0000dcfc_1._2_1_ = s_irsfinal_dat_000055a9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4753;
        _memset(&DAT_0000dd00,0x20,0x208);
        DAT_0000df08 = s_postsort_dat_000055b6[0];
        DAT_0000df08_1._0_1_ = s_postsort_dat_000055b6[1];
        DAT_0000df08_1._1_1_ = s_postsort_dat_000055b6[2];
        DAT_0000df08_1._2_1_ = s_postsort_dat_000055b6[3];
        DAT_0000df08_1._3_1_ = s_postsort_dat_000055b6[4];
        DAT_0000df08_1._4_1_ = s_postsort_dat_000055b6[5];
        DAT_0000df08_1._5_1_ = s_postsort_dat_000055b6[6];
        DAT_0000df08_1._6_1_ = s_postsort_dat_000055b6[7];
        DAT_0000df10 = s_postsort_dat_000055b6[8];
        DAT_0000df10_1._0_1_ = s_postsort_dat_000055b6[9];
        DAT_0000df10_1._1_1_ = s_postsort_dat_000055b6[10];
        DAT_0000df10_1._2_1_ = s_postsort_dat_000055b6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x478e;
        _memset(&DAT_0000df14,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47a1;
        _cob_move(&_c_42,&_plinvoiceLD__f_479);
        DAT_0000e11e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47be;
        _memset(&_plinvoiceLD__b_481,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d8;
        _memset(&DAT_0000e138,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f2;
        _memset(&DAT_0000e13b,0x20,0xd);
        _plinvoiceLD__b_489 = s_SY001_System_1_read_err___000055c3[0];
        _plinvoiceLD__b_489_1._0_1_ = s_SY001_System_1_read_err___000055c3[1];
        _plinvoiceLD__b_489_1._1_1_ = s_SY001_System_1_read_err___000055c3[2];
        _plinvoiceLD__b_489_1._2_1_ = s_SY001_System_1_read_err___000055c3[3];
        _plinvoiceLD__b_489_1._3_1_ = s_SY001_System_1_read_err___000055c3[4];
        _plinvoiceLD__b_489_1._4_1_ = s_SY001_System_1_read_err___000055c3[5];
        _plinvoiceLD__b_489_1._5_1_ = s_SY001_System_1_read_err___000055c3[6];
        _plinvoiceLD__b_489_1._6_1_ = s_SY001_System_1_read_err___000055c3[7];
        DAT_0000e158 = s_SY001_System_1_read_err___000055c3[8];
        DAT_0000e158_1._0_1_ = s_SY001_System_1_read_err___000055c3[9];
        DAT_0000e158_1._1_1_ = s_SY001_System_1_read_err___000055c3[10];
        DAT_0000e158_1._2_1_ = s_SY001_System_1_read_err___000055c3[0xb];
        DAT_0000e158_1._3_1_ = s_SY001_System_1_read_err___000055c3[0xc];
        DAT_0000e158_1._4_1_ = s_SY001_System_1_read_err___000055c3[0xd];
        DAT_0000e158_1._5_1_ = s_SY001_System_1_read_err___000055c3[0xe];
        DAT_0000e158_1._6_1_ = s_SY001_System_1_read_err___000055c3[0xf];
        DAT_0000e160 = s_SY001_System_1_read_err___000055c3[0x10];
        DAT_0000e160_1._0_1_ = s_SY001_System_1_read_err___000055c3[0x11];
        DAT_0000e160_1._1_1_ = s_SY001_System_1_read_err___000055c3[0x12];
        DAT_0000e160_1._2_1_ = s_SY001_System_1_read_err___000055c3[0x13];
        DAT_0000e160_1._3_1_ = s_SY001_System_1_read_err___000055c3[0x14];
        DAT_0000e160_1._4_1_ = s_SY001_System_1_read_err___000055c3[0x15];
        DAT_0000e160_1._5_1_ = s_SY001_System_1_read_err___000055c3[0x16];
        DAT_0000e160_1._6_1_ = s_SY001_System_1_read_err___000055c3[0x17];
        DAT_0000e168 = s_SY001_System_1_read_err___000055c3[0x18];
        DAT_0000e168_1 = s_SY001_System_1_read_err___000055c3[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4846;
        _memcpy(&DAT_0000e16a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4862;
        _memcpy(&DAT_0000e1a5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4881;
        _memcpy(&DAT_0000e1e3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e206 = s_SY008_Note_message___Hit_return_0000567d[0];
        DAT_0000e206_1._0_1_ = s_SY008_Note_message___Hit_return_0000567d[1];
        DAT_0000e206_1._1_1_ = s_SY008_Note_message___Hit_return_0000567d[2];
        DAT_0000e206_1._2_1_ = s_SY008_Note_message___Hit_return_0000567d[3];
        DAT_0000e206_1._3_1_ = s_SY008_Note_message___Hit_return_0000567d[4];
        DAT_0000e206_1._4_1_ = s_SY008_Note_message___Hit_return_0000567d[5];
        DAT_0000e206_1._5_1_ = s_SY008_Note_message___Hit_return_0000567d[6];
        DAT_0000e206_1._6_1_ = s_SY008_Note_message___Hit_return_0000567d[7];
        DAT_0000e20e = s_SY008_Note_message___Hit_return_0000567d[8];
        DAT_0000e20e_1._0_1_ = s_SY008_Note_message___Hit_return_0000567d[9];
        DAT_0000e20e_1._1_1_ = s_SY008_Note_message___Hit_return_0000567d[10];
        DAT_0000e20e_1._2_1_ = s_SY008_Note_message___Hit_return_0000567d[0xb];
        DAT_0000e20e_1._3_1_ = s_SY008_Note_message___Hit_return_0000567d[0xc];
        DAT_0000e20e_1._4_1_ = s_SY008_Note_message___Hit_return_0000567d[0xd];
        DAT_0000e20e_1._5_1_ = s_SY008_Note_message___Hit_return_0000567d[0xe];
        DAT_0000e20e_1._6_1_ = s_SY008_Note_message___Hit_return_0000567d[0xf];
        DAT_0000e216 = s_SY008_Note_message___Hit_return_0000567d[0x10];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_0000567d[0x11];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_0000567d[0x12];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_0000567d[0x13];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_0000567d[0x14];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_0000567d[0x15];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_0000567d[0x16];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_0000567d[0x17];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_0000567d[0x18];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_0000567d[0x19];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_0000567d[0x1a];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_0000567d[0x1b];
        DAT_0000e222 = s_SY008_Note_message___Hit_return_0000567d[0x1c];
        DAT_0000e222_1 = s_SY008_Note_message___Hit_return_0000567d[0x1d];
        DAT_0000e224 = s_SY008_Note_message___Hit_return_0000567d[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48f0;
        _memcpy(&DAT_0000e225,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x490f;
        _memcpy(&DAT_0000e25a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e280 = s_PL910_Duplicate_key_s_found___000056fa[0];
        DAT_0000e280_1._0_1_ = s_PL910_Duplicate_key_s_found___000056fa[1];
        DAT_0000e280_1._1_1_ = s_PL910_Duplicate_key_s_found___000056fa[2];
        DAT_0000e280_1._2_1_ = s_PL910_Duplicate_key_s_found___000056fa[3];
        DAT_0000e280_1._3_1_ = s_PL910_Duplicate_key_s_found___000056fa[4];
        DAT_0000e280_1._4_1_ = s_PL910_Duplicate_key_s_found___000056fa[5];
        DAT_0000e280_1._5_1_ = s_PL910_Duplicate_key_s_found___000056fa[6];
        DAT_0000e280_1._6_1_ = s_PL910_Duplicate_key_s_found___000056fa[7];
        DAT_0000e288 = s_PL910_Duplicate_key_s_found___000056fa[8];
        DAT_0000e288_1._0_1_ = s_PL910_Duplicate_key_s_found___000056fa[9];
        DAT_0000e288_1._1_1_ = s_PL910_Duplicate_key_s_found___000056fa[10];
        DAT_0000e288_1._2_1_ = s_PL910_Duplicate_key_s_found___000056fa[0xb];
        DAT_0000e288_1._3_1_ = s_PL910_Duplicate_key_s_found___000056fa[0xc];
        DAT_0000e288_1._4_1_ = s_PL910_Duplicate_key_s_found___000056fa[0xd];
        DAT_0000e288_1._5_1_ = s_PL910_Duplicate_key_s_found___000056fa[0xe];
        DAT_0000e288_1._6_1_ = s_PL910_Duplicate_key_s_found___000056fa[0xf];
        DAT_0000e290 = s_PL910_Duplicate_key_s_found___000056fa[0x10];
        DAT_0000e290_1._0_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x11];
        DAT_0000e290_1._1_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x12];
        DAT_0000e290_1._2_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x13];
        DAT_0000e290_1._3_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x14];
        DAT_0000e290_1._4_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x15];
        DAT_0000e290_1._5_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x16];
        DAT_0000e290_1._6_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x17];
        DAT_0000e298 = s_PL910_Duplicate_key_s_found___000056fa[0x18];
        DAT_0000e298_1._0_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x19];
        DAT_0000e298_1._1_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x1a];
        DAT_0000e298_1._2_1_ = s_PL910_Duplicate_key_s_found___000056fa[0x1b];
        DAT_0000e29c = s_PL910_Duplicate_key_s_found___000056fa[0x1c];
        DAT_0000e29c_1 = s_PL910_Duplicate_key_s_found___000056fa[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4972;
        _memcpy(&DAT_0000e29e,"PL911 Error on InvoiceMT processing    ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4991;
        _memcpy(&DAT_0000e2c5,"PL912 Error opening Invoice File =  ",0x24);
        DAT_0000e2e9 = s_PL913_Error_on_reading_file___00005766[0];
        DAT_0000e2e9_1._0_1_ = s_PL913_Error_on_reading_file___00005766[1];
        DAT_0000e2e9_1._1_1_ = s_PL913_Error_on_reading_file___00005766[2];
        DAT_0000e2e9_1._2_1_ = s_PL913_Error_on_reading_file___00005766[3];
        DAT_0000e2e9_1._3_1_ = s_PL913_Error_on_reading_file___00005766[4];
        DAT_0000e2e9_1._4_1_ = s_PL913_Error_on_reading_file___00005766[5];
        DAT_0000e2e9_1._5_1_ = s_PL913_Error_on_reading_file___00005766[6];
        DAT_0000e2e9_1._6_1_ = s_PL913_Error_on_reading_file___00005766[7];
        DAT_0000e2f1 = s_PL913_Error_on_reading_file___00005766[8];
        DAT_0000e2f1_1._0_1_ = s_PL913_Error_on_reading_file___00005766[9];
        DAT_0000e2f1_1._1_1_ = s_PL913_Error_on_reading_file___00005766[10];
        DAT_0000e2f1_1._2_1_ = s_PL913_Error_on_reading_file___00005766[0xb];
        DAT_0000e2f1_1._3_1_ = s_PL913_Error_on_reading_file___00005766[0xc];
        DAT_0000e2f1_1._4_1_ = s_PL913_Error_on_reading_file___00005766[0xd];
        DAT_0000e2f1_1._5_1_ = s_PL913_Error_on_reading_file___00005766[0xe];
        DAT_0000e2f1_1._6_1_ = s_PL913_Error_on_reading_file___00005766[0xf];
        DAT_0000e2f9 = s_PL913_Error_on_reading_file___00005766[0x10];
        DAT_0000e2f9_1._0_1_ = s_PL913_Error_on_reading_file___00005766[0x11];
        DAT_0000e2f9_1._1_1_ = s_PL913_Error_on_reading_file___00005766[0x12];
        DAT_0000e2f9_1._2_1_ = s_PL913_Error_on_reading_file___00005766[0x13];
        DAT_0000e2f9_1._3_1_ = s_PL913_Error_on_reading_file___00005766[0x14];
        DAT_0000e2f9_1._4_1_ = s_PL913_Error_on_reading_file___00005766[0x15];
        DAT_0000e2f9_1._5_1_ = s_PL913_Error_on_reading_file___00005766[0x16];
        DAT_0000e2f9_1._6_1_ = s_PL913_Error_on_reading_file___00005766[0x17];
        DAT_0000e301 = s_PL913_Error_on_reading_file___00005766[0x18];
        DAT_0000e301_1._0_1_ = s_PL913_Error_on_reading_file___00005766[0x19];
        DAT_0000e301_1._1_1_ = s_PL913_Error_on_reading_file___00005766[0x1a];
        DAT_0000e301_1._2_1_ = s_PL913_Error_on_reading_file___00005766[0x1b];
        DAT_0000e305 = s_PL913_Error_on_reading_file___00005766[0x1c];
        DAT_0000e305_1 = s_PL913_Error_on_reading_file___00005766[0x1d];
        DAT_0000e307 = s_PL914_Error_on_writing_table___00005785[0];
        DAT_0000e307_1._0_1_ = s_PL914_Error_on_writing_table___00005785[1];
        DAT_0000e307_1._1_1_ = s_PL914_Error_on_writing_table___00005785[2];
        DAT_0000e307_1._2_1_ = s_PL914_Error_on_writing_table___00005785[3];
        DAT_0000e307_1._3_1_ = s_PL914_Error_on_writing_table___00005785[4];
        DAT_0000e307_1._4_1_ = s_PL914_Error_on_writing_table___00005785[5];
        DAT_0000e307_1._5_1_ = s_PL914_Error_on_writing_table___00005785[6];
        DAT_0000e307_1._6_1_ = s_PL914_Error_on_writing_table___00005785[7];
        DAT_0000e30f = s_PL914_Error_on_writing_table___00005785[8];
        DAT_0000e30f_1._0_1_ = s_PL914_Error_on_writing_table___00005785[9];
        DAT_0000e30f_1._1_1_ = s_PL914_Error_on_writing_table___00005785[10];
        DAT_0000e30f_1._2_1_ = s_PL914_Error_on_writing_table___00005785[0xb];
        DAT_0000e30f_1._3_1_ = s_PL914_Error_on_writing_table___00005785[0xc];
        DAT_0000e30f_1._4_1_ = s_PL914_Error_on_writing_table___00005785[0xd];
        DAT_0000e30f_1._5_1_ = s_PL914_Error_on_writing_table___00005785[0xe];
        DAT_0000e30f_1._6_1_ = s_PL914_Error_on_writing_table___00005785[0xf];
        DAT_0000e317 = s_PL914_Error_on_writing_table___00005785[0x10];
        DAT_0000e317_1._0_1_ = s_PL914_Error_on_writing_table___00005785[0x11];
        DAT_0000e317_1._1_1_ = s_PL914_Error_on_writing_table___00005785[0x12];
        DAT_0000e317_1._2_1_ = s_PL914_Error_on_writing_table___00005785[0x13];
        DAT_0000e317_1._3_1_ = s_PL914_Error_on_writing_table___00005785[0x14];
        DAT_0000e317_1._4_1_ = s_PL914_Error_on_writing_table___00005785[0x15];
        DAT_0000e317_1._5_1_ = s_PL914_Error_on_writing_table___00005785[0x16];
        DAT_0000e317_1._6_1_ = s_PL914_Error_on_writing_table___00005785[0x17];
        DAT_0000e31f = s_PL914_Error_on_writing_table___00005785[0x18];
        DAT_0000e31f_1._0_1_ = s_PL914_Error_on_writing_table___00005785[0x19];
        DAT_0000e31f_1._1_1_ = s_PL914_Error_on_writing_table___00005785[0x1a];
        DAT_0000e31f_1._2_1_ = s_PL914_Error_on_writing_table___00005785[0x1b];
        DAT_0000e323 = s_PL914_Error_on_writing_table___00005785[0x1c];
        DAT_0000e323_1 = s_PL914_Error_on_writing_table___00005785[0x1d];
        DAT_0000e325 = s_PL914_Error_on_writing_table___00005785[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a44;
        _memcpy(&DAT_0000e326,"PL915 Error opening Invoice Table = ",0x24);
        DAT_0000e34a = s_PL918_RDBMS_details___000057ca[0];
        DAT_0000e34a_1._0_1_ = s_PL918_RDBMS_details___000057ca[1];
        DAT_0000e34a_1._1_1_ = s_PL918_RDBMS_details___000057ca[2];
        DAT_0000e34a_1._2_1_ = s_PL918_RDBMS_details___000057ca[3];
        DAT_0000e34a_1._3_1_ = s_PL918_RDBMS_details___000057ca[4];
        DAT_0000e34a_1._4_1_ = s_PL918_RDBMS_details___000057ca[5];
        DAT_0000e34a_1._5_1_ = s_PL918_RDBMS_details___000057ca[6];
        DAT_0000e34a_1._6_1_ = s_PL918_RDBMS_details___000057ca[7];
        DAT_0000e352 = s_PL918_RDBMS_details___000057ca[8];
        DAT_0000e352_1._0_1_ = s_PL918_RDBMS_details___000057ca[9];
        DAT_0000e352_1._1_1_ = s_PL918_RDBMS_details___000057ca[10];
        DAT_0000e352_1._2_1_ = s_PL918_RDBMS_details___000057ca[0xb];
        DAT_0000e352_1._3_1_ = s_PL918_RDBMS_details___000057ca[0xc];
        DAT_0000e352_1._4_1_ = s_PL918_RDBMS_details___000057ca[0xd];
        DAT_0000e352_1._5_1_ = s_PL918_RDBMS_details___000057ca[0xe];
        DAT_0000e352_1._6_1_ = s_PL918_RDBMS_details___000057ca[0xf];
        DAT_0000e35a = s_PL918_RDBMS_details___000057ca[0x10];
        DAT_0000e35a_1._0_1_ = s_PL918_RDBMS_details___000057ca[0x11];
        DAT_0000e35a_1._1_1_ = s_PL918_RDBMS_details___000057ca[0x12];
        DAT_0000e35a_1._2_1_ = s_PL918_RDBMS_details___000057ca[0x13];
        DAT_0000e35e = s_PL918_RDBMS_details___000057ca[0x14];
        DAT_0000e35e_1 = s_PL918_RDBMS_details___000057ca[0x15];
        DAT_0000e360 = s_PL919_No_Data___aborting_000057e1[0];
        DAT_0000e360_1._0_1_ = s_PL919_No_Data___aborting_000057e1[1];
        DAT_0000e360_1._1_1_ = s_PL919_No_Data___aborting_000057e1[2];
        DAT_0000e360_1._2_1_ = s_PL919_No_Data___aborting_000057e1[3];
        DAT_0000e360_1._3_1_ = s_PL919_No_Data___aborting_000057e1[4];
        DAT_0000e360_1._4_1_ = s_PL919_No_Data___aborting_000057e1[5];
        DAT_0000e360_1._5_1_ = s_PL919_No_Data___aborting_000057e1[6];
        DAT_0000e360_1._6_1_ = s_PL919_No_Data___aborting_000057e1[7];
        DAT_0000e368 = s_PL919_No_Data___aborting_000057e1[8];
        DAT_0000e368_1._0_1_ = s_PL919_No_Data___aborting_000057e1[9];
        DAT_0000e368_1._1_1_ = s_PL919_No_Data___aborting_000057e1[10];
        DAT_0000e368_1._2_1_ = s_PL919_No_Data___aborting_000057e1[0xb];
        DAT_0000e368_1._3_1_ = s_PL919_No_Data___aborting_000057e1[0xc];
        DAT_0000e368_1._4_1_ = s_PL919_No_Data___aborting_000057e1[0xd];
        DAT_0000e368_1._5_1_ = s_PL919_No_Data___aborting_000057e1[0xe];
        DAT_0000e368_1._6_1_ = s_PL919_No_Data___aborting_000057e1[0xf];
        DAT_0000e370 = s_PL919_No_Data___aborting_000057e1[0x10];
        DAT_0000e370_1._0_1_ = s_PL919_No_Data___aborting_000057e1[0x11];
        DAT_0000e370_1._1_1_ = s_PL919_No_Data___aborting_000057e1[0x12];
        DAT_0000e370_1._2_1_ = s_PL919_No_Data___aborting_000057e1[0x13];
        DAT_0000e370_1._3_1_ = s_PL919_No_Data___aborting_000057e1[0x14];
        DAT_0000e370_1._4_1_ = s_PL919_No_Data___aborting_000057e1[0x15];
        DAT_0000e370_1._5_1_ = s_PL919_No_Data___aborting_000057e1[0x16];
        DAT_0000e370_1._6_1_ = s_PL919_No_Data___aborting_000057e1[0x17];
        DAT_0000e378 = s_PL997_No_Invoice_file_present_000057fa[0];
        DAT_0000e378_1._0_1_ = s_PL997_No_Invoice_file_present_000057fa[1];
        DAT_0000e378_1._1_1_ = s_PL997_No_Invoice_file_present_000057fa[2];
        DAT_0000e378_1._2_1_ = s_PL997_No_Invoice_file_present_000057fa[3];
        DAT_0000e378_1._3_1_ = s_PL997_No_Invoice_file_present_000057fa[4];
        DAT_0000e378_1._4_1_ = s_PL997_No_Invoice_file_present_000057fa[5];
        DAT_0000e378_1._5_1_ = s_PL997_No_Invoice_file_present_000057fa[6];
        DAT_0000e378_1._6_1_ = s_PL997_No_Invoice_file_present_000057fa[7];
        DAT_0000e380 = s_PL997_No_Invoice_file_present_000057fa[8];
        DAT_0000e380_1._0_1_ = s_PL997_No_Invoice_file_present_000057fa[9];
        DAT_0000e380_1._1_1_ = s_PL997_No_Invoice_file_present_000057fa[10];
        DAT_0000e380_1._2_1_ = s_PL997_No_Invoice_file_present_000057fa[0xb];
        DAT_0000e380_1._3_1_ = s_PL997_No_Invoice_file_present_000057fa[0xc];
        DAT_0000e380_1._4_1_ = s_PL997_No_Invoice_file_present_000057fa[0xd];
        DAT_0000e380_1._5_1_ = s_PL997_No_Invoice_file_present_000057fa[0xe];
        DAT_0000e380_1._6_1_ = s_PL997_No_Invoice_file_present_000057fa[0xf];
        DAT_0000e388 = s_PL997_No_Invoice_file_present_000057fa[0x10];
        DAT_0000e388_1._0_1_ = s_PL997_No_Invoice_file_present_000057fa[0x11];
        DAT_0000e388_1._1_1_ = s_PL997_No_Invoice_file_present_000057fa[0x12];
        DAT_0000e388_1._2_1_ = s_PL997_No_Invoice_file_present_000057fa[0x13];
        DAT_0000e388_1._3_1_ = s_PL997_No_Invoice_file_present_000057fa[0x14];
        DAT_0000e388_1._4_1_ = s_PL997_No_Invoice_file_present_000057fa[0x15];
        DAT_0000e388_1._5_1_ = s_PL997_No_Invoice_file_present_000057fa[0x16];
        DAT_0000e388_1._6_1_ = s_PL997_No_Invoice_file_present_000057fa[0x17];
        DAT_0000e390 = s_PL997_No_Invoice_file_present_000057fa[0x18];
        DAT_0000e390_1._0_1_ = s_PL997_No_Invoice_file_present_000057fa[0x19];
        DAT_0000e390_1._1_1_ = s_PL997_No_Invoice_file_present_000057fa[0x1a];
        DAT_0000e390_1._2_1_ = s_PL997_No_Invoice_file_present_000057fa[0x1b];
        DAT_0000e394 = s_PL997_No_Invoice_file_present_000057fa[0x1c];
        DAT_0000e394_1 = s_PL997_No_Invoice_file_present_000057fa[0x1d];
        DAT_0000e396 = s_PL998_Rewriting_00005819[0];
        DAT_0000e396_1._0_1_ = s_PL998_Rewriting_00005819[1];
        DAT_0000e396_1._1_1_ = s_PL998_Rewriting_00005819[2];
        DAT_0000e396_1._2_1_ = s_PL998_Rewriting_00005819[3];
        DAT_0000e396_1._3_1_ = s_PL998_Rewriting_00005819[4];
        DAT_0000e396_1._4_1_ = s_PL998_Rewriting_00005819[5];
        DAT_0000e396_1._5_1_ = s_PL998_Rewriting_00005819[6];
        DAT_0000e396_1._6_1_ = s_PL998_Rewriting_00005819[7];
        DAT_0000e39e = s_PL998_Rewriting_00005819[8];
        DAT_0000e39e_1._0_1_ = s_PL998_Rewriting_00005819[9];
        DAT_0000e39e_1._1_1_ = s_PL998_Rewriting_00005819[10];
        DAT_0000e39e_1._2_1_ = s_PL998_Rewriting_00005819[0xb];
        DAT_0000e3a2 = s_PL998_Rewriting_00005819[0xc];
        DAT_0000e3a2_1 = s_PL998_Rewriting_00005819[0xd];
        DAT_0000e3a4 = s_PL998_Rewriting_00005819[0xe];
        DAT_0000e3a5 = s_PL999_Ignoring__00005829[0];
        DAT_0000e3a5_1._0_1_ = s_PL999_Ignoring__00005829[1];
        DAT_0000e3a5_1._1_1_ = s_PL999_Ignoring__00005829[2];
        DAT_0000e3a5_1._2_1_ = s_PL999_Ignoring__00005829[3];
        DAT_0000e3a5_1._3_1_ = s_PL999_Ignoring__00005829[4];
        DAT_0000e3a5_1._4_1_ = s_PL999_Ignoring__00005829[5];
        DAT_0000e3a5_1._5_1_ = s_PL999_Ignoring__00005829[6];
        DAT_0000e3a5_1._6_1_ = s_PL999_Ignoring__00005829[7];
        DAT_0000e3ad = s_PL999_Ignoring__00005829[8];
        DAT_0000e3ad_1._0_1_ = s_PL999_Ignoring__00005829[9];
        DAT_0000e3ad_1._1_1_ = s_PL999_Ignoring__00005829[10];
        DAT_0000e3ad_1._2_1_ = s_PL999_Ignoring__00005829[0xb];
        DAT_0000e3b1 = s_PL999_Ignoring__00005829[0xc];
        DAT_0000e3b1_1 = s_PL999_Ignoring__00005829[0xd];
        DAT_0000e3b3 = s_PL999_Ignoring__00005829[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b66;
        _memset(&_plinvoiceLD__b_508,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b80;
        _cob_file_malloc(&_plinvoiceLD__h_SYSTEM_FILE,&_plinvoiceLD__k_SYSTEM_FILE,1,0);
        *_plinvoiceLD__k_SYSTEM_FILE = &_plinvoiceLD__f_367;
        *(undefined4 *)((long)_plinvoiceLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_plinvoiceLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_plinvoiceLD__h_SYSTEM_FILE = "system-file";
        _plinvoiceLD__h_SYSTEM_FILE[1] = &_plinvoiceLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4be6;
        _memset(&_plinvoiceLD__h_SYSTEM_FILE_status,0x30,2);
        _plinvoiceLD__h_SYSTEM_FILE[2] = &_plinvoiceLD__f_440;
        _plinvoiceLD__h_SYSTEM_FILE[3] = &_plinvoiceLD__f_275;
        _plinvoiceLD__h_SYSTEM_FILE[4] = 0;
        _plinvoiceLD__h_SYSTEM_FILE[10] = 0x400;
        _plinvoiceLD__h_SYSTEM_FILE[0xb] = 0x400;
        _plinvoiceLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_plinvoiceLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_plinvoiceLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_plinvoiceLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_plinvoiceLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_plinvoiceLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_plinvoiceLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_plinvoiceLD__h_SYSTEM_FILE + 0xf) = 1;
        _plinvoiceLD__initialized = 1;
      }
      *(int *)(_plinvoiceLD__module + 0x60) = *(int *)(_plinvoiceLD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_0000301a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ec7;
        _cob_get_environment(&_c_29,&_plinvoiceLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2eda;
        _cob_get_environment(&_c_30,&_plinvoiceLD__f_279);
        if ((_plinvoiceLD__b_280 == ' ') || (_plinvoiceLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f1d;
          _cob_display_field(&_plinvoiceLD__f_495,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f45;
          _cob_display_field(&_plinvoiceLD__f_494,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f65;
          _cob_accept_field(&_plinvoiceLD__f_289,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004dd3;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f93;
          _cob_stop_run(_plinvoiceLD__b_2);
        }
        if ((_plinvoiceLD__b_280 == '\\') || (_plinvoiceLD__b_280 == '/')) {
          _plinvoiceLD__b_278 = _plinvoiceLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004dd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004d9c:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004dd3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004dd8;
  ___stack_chk_fail();
}


// ========================================
// Function: _plinvoiceLD_module_init
// Address:  00004de0
// ========================================

void _plinvoiceLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "plinvoiceLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:23";
  *(char **)(param_1 + 0x20) = "plinvoiceLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab3;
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
// Address:  00004f4f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004f55
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004f5b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004f61
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004f67
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004f6d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004f73
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004f79
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004f7f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004f85
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004f8b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004f91
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004f97
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004f9d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004fa3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004fa9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004faf
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004fb5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004fbb
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004fc1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004fc7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004fcd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004fd3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004fd9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004fdf
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004fe5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004feb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004ff1
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004ff7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004ffd
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005003
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00005009
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000500f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000500f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00005015
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000501b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000501b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00005021
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00005027
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000502d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000502d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005033
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005033. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
