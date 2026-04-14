// Ghidra decompiled output for: common_slinvoiceLD.dylib
// Decompiled at: Mon Apr 06 13:48:15 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slinvoiceLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _slinvoiceLD
// Address:  00000710
// ========================================

void _slinvoiceLD(void)

{
  _slinvoiceLD_(0);
  return;
}


// ========================================
// Function: _slinvoiceLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _slinvoiceLD_(int param_1)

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
        if (_slinvoiceLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004e32;
        }
        if ((_slinvoiceLD__module != 0) && (*(int *)(_slinvoiceLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e69;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d97;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_slinvoiceLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4dbe;
          _cob_close(_slinvoiceLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4dd1;
        _cob_file_free(&_slinvoiceLD__h_SYSTEM_FILE,&_slinvoiceLD__k_SYSTEM_FILE);
        __slinvoiceLD__call_ACAS__Sysout = 0;
        __slinvoiceLD__call_MySQL_commit = 0;
        __slinvoiceLD__call_MySQL_rollback = 0;
        __slinvoiceLD__call_acas016 = 0;
        __slinvoiceLD__call_acas__get__params = 0;
        _slinvoiceLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e1e;
        _cob_module_free(&_slinvoiceLD__module);
        _slinvoiceLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_slinvoiceLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_slinvoiceLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003918;
      if (_slinvoiceLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3945;
        _slinvoiceLD_module_init(_slinvoiceLD__module);
        *(undefined8 *)(_slinvoiceLD__module + 0x38) = 0;
        *(undefined **)(_slinvoiceLD__module + 0x40) = &_slinvoiceLD__f_527;
        *(undefined8 *)(_slinvoiceLD__module + 0x48) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0x98) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xa0) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xa8) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xb0) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xc0) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xb8) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 200) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xd0) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xd8) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xe0) = 0;
        *(undefined8 *)(_slinvoiceLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a47;
        _cob_set_cancel(_slinvoiceLD__module);
        _slinvoiceLD__b_2 = 0;
        _slinvoiceLD__b_276 = s_slinvoiceLD__3_02_12__00005468[0];
        _slinvoiceLD__b_276_1._0_1_ = s_slinvoiceLD__3_02_12__00005468[1];
        _slinvoiceLD__b_276_1._1_1_ = s_slinvoiceLD__3_02_12__00005468[2];
        _slinvoiceLD__b_276_1._2_1_ = s_slinvoiceLD__3_02_12__00005468[3];
        _slinvoiceLD__b_276_1._3_1_ = s_slinvoiceLD__3_02_12__00005468[4];
        _slinvoiceLD__b_276_1._4_1_ = s_slinvoiceLD__3_02_12__00005468[5];
        _slinvoiceLD__b_276_1._5_1_ = s_slinvoiceLD__3_02_12__00005468[6];
        _slinvoiceLD__b_276_1._6_1_ = s_slinvoiceLD__3_02_12__00005468[7];
        DAT_00007ae8 = s_slinvoiceLD__3_02_12__00005468[8];
        DAT_00007ae8_1._0_1_ = s_slinvoiceLD__3_02_12__00005468[9];
        DAT_00007ae8_1._1_1_ = s_slinvoiceLD__3_02_12__00005468[10];
        DAT_00007ae8_1._2_1_ = s_slinvoiceLD__3_02_12__00005468[0xb];
        DAT_00007ae8_1._3_1_ = s_slinvoiceLD__3_02_12__00005468[0xc];
        DAT_00007ae8_1._4_1_ = s_slinvoiceLD__3_02_12__00005468[0xd];
        DAT_00007ae8_1._5_1_ = s_slinvoiceLD__3_02_12__00005468[0xe];
        DAT_00007ae8_1._6_1_ = s_slinvoiceLD__3_02_12__00005468[0xf];
        DAT_00007af0 = s_slinvoiceLD__3_02_12__00005468[0x10];
        DAT_00007af0_1._0_1_ = s_slinvoiceLD__3_02_12__00005468[0x11];
        DAT_00007af0_1._1_1_ = s_slinvoiceLD__3_02_12__00005468[0x12];
        DAT_00007af0_1._2_1_ = s_slinvoiceLD__3_02_12__00005468[0x13];
        DAT_00007af4 = s_slinvoiceLD__3_02_12__00005468[0x14];
        DAT_00007af4_1 = s_slinvoiceLD__3_02_12__00005468[0x15];
        _slinvoiceLD__b_277 = 0;
        _slinvoiceLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aab;
        _memset(&_slinvoiceLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac1;
        _memset(&_slinvoiceLD__b_280,0x20,500);
        _slinvoiceLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ade;
        _memset(&_slinvoiceLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af4;
        _memset(&_slinvoiceLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b0a;
        _memset(&_slinvoiceLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b24;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b3e;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5b;
        _memset(&_slinvoiceLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b71;
        _memset(&_slinvoiceLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b87;
        _memset(&_slinvoiceLD__b_292,0x20,0x144);
        _slinvoiceLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3baf;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc5;
        _memset(&_slinvoiceLD__b_305,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdf;
        _memset(&DAT_0000878a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf6;
        _memset(&DAT_00008791,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c10;
        _memset(&DAT_00008795,0x20,10);
        DAT_0000879f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c31;
        _memset(&DAT_000087a0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c47;
        _memset(&_slinvoiceLD__b_384,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c5e;
        _memset(&DAT_00008813,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c78;
        _memset(&DAT_00008817,0x30,2);
        DAT_00008819 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c99;
        _memset(&DAT_0000881a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cb3;
        _memset(&DAT_00008822,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cd0;
        _memset(&DAT_00008a2f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ced;
        _memset(&DAT_00008c3c,0x20,0x16);
        DAT_00008c52 = 0x20;
        DAT_00008c53 = 0x30;
        DAT_00008c54 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d1f;
        _memset(&DAT_00008c55,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d3c;
        _memset(&DAT_00008c58,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d59;
        _memset(&DAT_00008c5d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d76;
        _memset(&DAT_00008e5d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d93;
        _memset(&DAT_00008e62,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db0;
        _memset(&DAT_00008ea2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dcd;
        _memset(&DAT_00008f89,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dea;
        _memset(&DAT_00008f8b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e07;
        _memset(&DAT_00008f92,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e24;
        _memset(&DAT_00008f9e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e41;
        _memset(&DAT_00008faa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e5e;
        _memset(&DAT_00008fb6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e7b;
        _memset(&DAT_00008fd6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e98;
        _memset(&DAT_00009016,0x20,5);
        DAT_0000901b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebc;
        _memset(&DAT_0000901c,0x30,5);
        _slinvoiceLD__b_455 = s_pretrans_tmp_0000547f[0];
        _slinvoiceLD__b_455_1._0_1_ = s_pretrans_tmp_0000547f[1];
        _slinvoiceLD__b_455_1._1_1_ = s_pretrans_tmp_0000547f[2];
        _slinvoiceLD__b_455_1._2_1_ = s_pretrans_tmp_0000547f[3];
        _slinvoiceLD__b_455_1._3_1_ = s_pretrans_tmp_0000547f[4];
        _slinvoiceLD__b_455_1._4_1_ = s_pretrans_tmp_0000547f[5];
        _slinvoiceLD__b_455_1._5_1_ = s_pretrans_tmp_0000547f[6];
        _slinvoiceLD__b_455_1._6_1_ = s_pretrans_tmp_0000547f[7];
        DAT_00009038 = s_pretrans_tmp_0000547f[8];
        DAT_00009038_1._0_1_ = s_pretrans_tmp_0000547f[9];
        DAT_00009038_1._1_1_ = s_pretrans_tmp_0000547f[10];
        DAT_00009038_1._2_1_ = s_pretrans_tmp_0000547f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef0;
        _memset(&DAT_0000903c,0x20,0x208);
        DAT_00009244 = s_postrans_tmp_0000548c[0];
        DAT_00009244_1._0_1_ = s_postrans_tmp_0000548c[1];
        DAT_00009244_1._1_1_ = s_postrans_tmp_0000548c[2];
        DAT_00009244_1._2_1_ = s_postrans_tmp_0000548c[3];
        DAT_00009244_1._3_1_ = s_postrans_tmp_0000548c[4];
        DAT_00009244_1._4_1_ = s_postrans_tmp_0000548c[5];
        DAT_00009244_1._5_1_ = s_postrans_tmp_0000548c[6];
        DAT_00009244_1._6_1_ = s_postrans_tmp_0000548c[7];
        DAT_0000924c = s_postrans_tmp_0000548c[8];
        DAT_0000924c_1._0_1_ = s_postrans_tmp_0000548c[9];
        DAT_0000924c_1._1_1_ = s_postrans_tmp_0000548c[10];
        DAT_0000924c_1._2_1_ = s_postrans_tmp_0000548c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f2b;
        _memset(&DAT_00009250,0x20,0x208);
        DAT_00009458 = s_system_dat_00005499[0];
        DAT_00009458_1._0_1_ = s_system_dat_00005499[1];
        DAT_00009458_1._1_1_ = s_system_dat_00005499[2];
        DAT_00009458_1._2_1_ = s_system_dat_00005499[3];
        DAT_00009458_1._3_1_ = s_system_dat_00005499[4];
        DAT_00009458_1._4_1_ = s_system_dat_00005499[5];
        DAT_00009458_1._5_1_ = s_system_dat_00005499[6];
        DAT_00009458_1._6_1_ = s_system_dat_00005499[7];
        DAT_00009460 = s_system_dat_00005499[8];
        DAT_00009460_1 = s_system_dat_00005499[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f68;
        _memset(&DAT_00009462,0x20,0x20a);
        DAT_0000966c = s_archive_dat_000054a4[0];
        DAT_0000966c_1._0_1_ = s_archive_dat_000054a4[1];
        DAT_0000966c_1._1_1_ = s_archive_dat_000054a4[2];
        DAT_0000966c_1._2_1_ = s_archive_dat_000054a4[3];
        DAT_0000966c_1._3_1_ = s_archive_dat_000054a4[4];
        DAT_0000966c_1._4_1_ = s_archive_dat_000054a4[5];
        DAT_0000966c_1._5_1_ = s_archive_dat_000054a4[6];
        DAT_0000966c_1._6_1_ = s_archive_dat_000054a4[7];
        DAT_00009674 = s_archive_dat_000054a4[8];
        DAT_00009674_1 = s_archive_dat_000054a4[9];
        DAT_00009676 = s_archive_dat_000054a4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb1;
        _memset(&DAT_00009677,0x20,0x209);
        DAT_00009880 = s_final_dat_000054b0[0];
        DAT_00009880_1._0_1_ = s_final_dat_000054b0[1];
        DAT_00009880_1._1_1_ = s_final_dat_000054b0[2];
        DAT_00009880_1._2_1_ = s_final_dat_000054b0[3];
        DAT_00009880_1._3_1_ = s_final_dat_000054b0[4];
        DAT_00009880_1._4_1_ = s_final_dat_000054b0[5];
        DAT_00009880_1._5_1_ = s_final_dat_000054b0[6];
        DAT_00009880_1._6_1_ = s_final_dat_000054b0[7];
        DAT_00009888 = s_final_dat_000054b0[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fec;
        _memset(&DAT_00009889,0x20,0x20b);
        DAT_00009a94 = s_slautogen_dat_000054ba[0];
        DAT_00009a94_1._0_1_ = s_slautogen_dat_000054ba[1];
        DAT_00009a94_1._1_1_ = s_slautogen_dat_000054ba[2];
        DAT_00009a94_1._2_1_ = s_slautogen_dat_000054ba[3];
        DAT_00009a94_1._3_1_ = s_slautogen_dat_000054ba[4];
        DAT_00009a94_1._4_1_ = s_slautogen_dat_000054ba[5];
        DAT_00009a94_1._5_1_ = s_slautogen_dat_000054ba[6];
        DAT_00009a94_1._6_1_ = s_slautogen_dat_000054ba[7];
        DAT_00009a9c = s_slautogen_dat_000054ba[8];
        DAT_00009a9c_1._0_1_ = s_slautogen_dat_000054ba[9];
        DAT_00009a9c_1._1_1_ = s_slautogen_dat_000054ba[10];
        DAT_00009a9c_1._2_1_ = s_slautogen_dat_000054ba[0xb];
        DAT_00009aa0 = s_slautogen_dat_000054ba[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4033;
        _memset(&DAT_00009aa1,0x20,0x207);
        DAT_00009ca8 = s_ledger_dat_000054c8[0];
        DAT_00009ca8_1._0_1_ = s_ledger_dat_000054c8[1];
        DAT_00009ca8_1._1_1_ = s_ledger_dat_000054c8[2];
        DAT_00009ca8_1._2_1_ = s_ledger_dat_000054c8[3];
        DAT_00009ca8_1._3_1_ = s_ledger_dat_000054c8[4];
        DAT_00009ca8_1._4_1_ = s_ledger_dat_000054c8[5];
        DAT_00009ca8_1._5_1_ = s_ledger_dat_000054c8[6];
        DAT_00009ca8_1._6_1_ = s_ledger_dat_000054c8[7];
        DAT_00009cb0 = s_ledger_dat_000054c8[8];
        DAT_00009cb0_1 = s_ledger_dat_000054c8[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4070;
        _memset(&DAT_00009cb2,0x20,0x20a);
        DAT_00009ebc = s_posting_dat_000054d3[0];
        DAT_00009ebc_1._0_1_ = s_posting_dat_000054d3[1];
        DAT_00009ebc_1._1_1_ = s_posting_dat_000054d3[2];
        DAT_00009ebc_1._2_1_ = s_posting_dat_000054d3[3];
        DAT_00009ebc_1._3_1_ = s_posting_dat_000054d3[4];
        DAT_00009ebc_1._4_1_ = s_posting_dat_000054d3[5];
        DAT_00009ebc_1._5_1_ = s_posting_dat_000054d3[6];
        DAT_00009ebc_1._6_1_ = s_posting_dat_000054d3[7];
        DAT_00009ec4 = s_posting_dat_000054d3[8];
        DAT_00009ec4_1 = s_posting_dat_000054d3[9];
        DAT_00009ec6 = s_posting_dat_000054d3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40b9;
        _memset(&DAT_00009ec7,0x20,0x209);
        DAT_0000a0d0 = s_batch_dat_000054df[0];
        DAT_0000a0d0_1._0_1_ = s_batch_dat_000054df[1];
        DAT_0000a0d0_1._1_1_ = s_batch_dat_000054df[2];
        DAT_0000a0d0_1._2_1_ = s_batch_dat_000054df[3];
        DAT_0000a0d0_1._3_1_ = s_batch_dat_000054df[4];
        DAT_0000a0d0_1._4_1_ = s_batch_dat_000054df[5];
        DAT_0000a0d0_1._5_1_ = s_batch_dat_000054df[6];
        DAT_0000a0d0_1._6_1_ = s_batch_dat_000054df[7];
        DAT_0000a0d8 = s_batch_dat_000054df[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40f4;
        _memset(&DAT_0000a0d9,0x20,0x20b);
        DAT_0000a2e4 = s_postings2irs_dat_000054e9[0];
        DAT_0000a2e4_1._0_1_ = s_postings2irs_dat_000054e9[1];
        DAT_0000a2e4_1._1_1_ = s_postings2irs_dat_000054e9[2];
        DAT_0000a2e4_1._2_1_ = s_postings2irs_dat_000054e9[3];
        DAT_0000a2e4_1._3_1_ = s_postings2irs_dat_000054e9[4];
        DAT_0000a2e4_1._4_1_ = s_postings2irs_dat_000054e9[5];
        DAT_0000a2e4_1._5_1_ = s_postings2irs_dat_000054e9[6];
        DAT_0000a2e4_1._6_1_ = s_postings2irs_dat_000054e9[7];
        DAT_0000a2ec = s_postings2irs_dat_000054e9[8];
        DAT_0000a2ec_1._0_1_ = s_postings2irs_dat_000054e9[9];
        DAT_0000a2ec_1._1_1_ = s_postings2irs_dat_000054e9[10];
        DAT_0000a2ec_1._2_1_ = s_postings2irs_dat_000054e9[0xb];
        DAT_0000a2ec_1._3_1_ = s_postings2irs_dat_000054e9[0xc];
        DAT_0000a2ec_1._4_1_ = s_postings2irs_dat_000054e9[0xd];
        DAT_0000a2ec_1._5_1_ = s_postings2irs_dat_000054e9[0xe];
        DAT_0000a2ec_1._6_1_ = s_postings2irs_dat_000054e9[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4131;
        _memset(&DAT_0000a2f4,0x20,0x204);
        DAT_0000a4f8 = s_tmp_stock_dat_000054fa[0];
        DAT_0000a4f8_1._0_1_ = s_tmp_stock_dat_000054fa[1];
        DAT_0000a4f8_1._1_1_ = s_tmp_stock_dat_000054fa[2];
        DAT_0000a4f8_1._2_1_ = s_tmp_stock_dat_000054fa[3];
        DAT_0000a4f8_1._3_1_ = s_tmp_stock_dat_000054fa[4];
        DAT_0000a4f8_1._4_1_ = s_tmp_stock_dat_000054fa[5];
        DAT_0000a4f8_1._5_1_ = s_tmp_stock_dat_000054fa[6];
        DAT_0000a4f8_1._6_1_ = s_tmp_stock_dat_000054fa[7];
        DAT_0000a500 = s_tmp_stock_dat_000054fa[8];
        DAT_0000a500_1._0_1_ = s_tmp_stock_dat_000054fa[9];
        DAT_0000a500_1._1_1_ = s_tmp_stock_dat_000054fa[10];
        DAT_0000a500_1._2_1_ = s_tmp_stock_dat_000054fa[0xb];
        DAT_0000a504 = s_tmp_stock_dat_000054fa[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4178;
        _memset(&DAT_0000a505,0x20,0x207);
        DAT_0000a70c = s_staudit_dat_00005508[0];
        DAT_0000a70c_1._0_1_ = s_staudit_dat_00005508[1];
        DAT_0000a70c_1._1_1_ = s_staudit_dat_00005508[2];
        DAT_0000a70c_1._2_1_ = s_staudit_dat_00005508[3];
        DAT_0000a70c_1._3_1_ = s_staudit_dat_00005508[4];
        DAT_0000a70c_1._4_1_ = s_staudit_dat_00005508[5];
        DAT_0000a70c_1._5_1_ = s_staudit_dat_00005508[6];
        DAT_0000a70c_1._6_1_ = s_staudit_dat_00005508[7];
        DAT_0000a714 = s_staudit_dat_00005508[8];
        DAT_0000a714_1 = s_staudit_dat_00005508[9];
        DAT_0000a716 = s_staudit_dat_00005508[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41c1;
        _memset(&DAT_0000a717,0x20,0x209);
        DAT_0000a920 = s_stockctl_dat_00005514[0];
        DAT_0000a920_1._0_1_ = s_stockctl_dat_00005514[1];
        DAT_0000a920_1._1_1_ = s_stockctl_dat_00005514[2];
        DAT_0000a920_1._2_1_ = s_stockctl_dat_00005514[3];
        DAT_0000a920_1._3_1_ = s_stockctl_dat_00005514[4];
        DAT_0000a920_1._4_1_ = s_stockctl_dat_00005514[5];
        DAT_0000a920_1._5_1_ = s_stockctl_dat_00005514[6];
        DAT_0000a920_1._6_1_ = s_stockctl_dat_00005514[7];
        DAT_0000a928 = s_stockctl_dat_00005514[8];
        DAT_0000a928_1._0_1_ = s_stockctl_dat_00005514[9];
        DAT_0000a928_1._1_1_ = s_stockctl_dat_00005514[10];
        DAT_0000a928_1._2_1_ = s_stockctl_dat_00005514[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41fc;
        _memset(&DAT_0000a92c,0x20,0x208);
        DAT_0000ab34 = s_salesled_dat_00005521[0];
        DAT_0000ab34_1._0_1_ = s_salesled_dat_00005521[1];
        DAT_0000ab34_1._1_1_ = s_salesled_dat_00005521[2];
        DAT_0000ab34_1._2_1_ = s_salesled_dat_00005521[3];
        DAT_0000ab34_1._3_1_ = s_salesled_dat_00005521[4];
        DAT_0000ab34_1._4_1_ = s_salesled_dat_00005521[5];
        DAT_0000ab34_1._5_1_ = s_salesled_dat_00005521[6];
        DAT_0000ab34_1._6_1_ = s_salesled_dat_00005521[7];
        DAT_0000ab3c = s_salesled_dat_00005521[8];
        DAT_0000ab3c_1._0_1_ = s_salesled_dat_00005521[9];
        DAT_0000ab3c_1._1_1_ = s_salesled_dat_00005521[10];
        DAT_0000ab3c_1._2_1_ = s_salesled_dat_00005521[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4237;
        _memset(&DAT_0000ab40,0x20,0x208);
        DAT_0000ad48 = s_value_dat_0000552e[0];
        DAT_0000ad48_1._0_1_ = s_value_dat_0000552e[1];
        DAT_0000ad48_1._1_1_ = s_value_dat_0000552e[2];
        DAT_0000ad48_1._2_1_ = s_value_dat_0000552e[3];
        DAT_0000ad48_1._3_1_ = s_value_dat_0000552e[4];
        DAT_0000ad48_1._4_1_ = s_value_dat_0000552e[5];
        DAT_0000ad48_1._5_1_ = s_value_dat_0000552e[6];
        DAT_0000ad48_1._6_1_ = s_value_dat_0000552e[7];
        DAT_0000ad50 = s_value_dat_0000552e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4272;
        _memset(&DAT_0000ad51,0x20,0x20b);
        DAT_0000af5c = s_delivery_dat_00005538[0];
        DAT_0000af5c_1._0_1_ = s_delivery_dat_00005538[1];
        DAT_0000af5c_1._1_1_ = s_delivery_dat_00005538[2];
        DAT_0000af5c_1._2_1_ = s_delivery_dat_00005538[3];
        DAT_0000af5c_1._3_1_ = s_delivery_dat_00005538[4];
        DAT_0000af5c_1._4_1_ = s_delivery_dat_00005538[5];
        DAT_0000af5c_1._5_1_ = s_delivery_dat_00005538[6];
        DAT_0000af5c_1._6_1_ = s_delivery_dat_00005538[7];
        DAT_0000af64 = s_delivery_dat_00005538[8];
        DAT_0000af64_1._0_1_ = s_delivery_dat_00005538[9];
        DAT_0000af64_1._1_1_ = s_delivery_dat_00005538[10];
        DAT_0000af64_1._2_1_ = s_delivery_dat_00005538[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ad;
        _memset(&DAT_0000af68,0x20,0x208);
        DAT_0000b170 = s_analysis_dat_00005545[0];
        DAT_0000b170_1._0_1_ = s_analysis_dat_00005545[1];
        DAT_0000b170_1._1_1_ = s_analysis_dat_00005545[2];
        DAT_0000b170_1._2_1_ = s_analysis_dat_00005545[3];
        DAT_0000b170_1._3_1_ = s_analysis_dat_00005545[4];
        DAT_0000b170_1._4_1_ = s_analysis_dat_00005545[5];
        DAT_0000b170_1._5_1_ = s_analysis_dat_00005545[6];
        DAT_0000b170_1._6_1_ = s_analysis_dat_00005545[7];
        DAT_0000b178 = s_analysis_dat_00005545[8];
        DAT_0000b178_1._0_1_ = s_analysis_dat_00005545[9];
        DAT_0000b178_1._1_1_ = s_analysis_dat_00005545[10];
        DAT_0000b178_1._2_1_ = s_analysis_dat_00005545[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e8;
        _memset(&DAT_0000b17c,0x20,0x208);
        DAT_0000b384 = s_invoice_dat_00005552[0];
        DAT_0000b384_1._0_1_ = s_invoice_dat_00005552[1];
        DAT_0000b384_1._1_1_ = s_invoice_dat_00005552[2];
        DAT_0000b384_1._2_1_ = s_invoice_dat_00005552[3];
        DAT_0000b384_1._3_1_ = s_invoice_dat_00005552[4];
        DAT_0000b384_1._4_1_ = s_invoice_dat_00005552[5];
        DAT_0000b384_1._5_1_ = s_invoice_dat_00005552[6];
        DAT_0000b384_1._6_1_ = s_invoice_dat_00005552[7];
        DAT_0000b38c = s_invoice_dat_00005552[8];
        DAT_0000b38c_1 = s_invoice_dat_00005552[9];
        DAT_0000b38e = s_invoice_dat_00005552[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4331;
        _memset(&DAT_0000b38f,0x20,0x209);
        DAT_0000b598 = s_delinvno_dat_0000555e[0];
        DAT_0000b598_1._0_1_ = s_delinvno_dat_0000555e[1];
        DAT_0000b598_1._1_1_ = s_delinvno_dat_0000555e[2];
        DAT_0000b598_1._2_1_ = s_delinvno_dat_0000555e[3];
        DAT_0000b598_1._3_1_ = s_delinvno_dat_0000555e[4];
        DAT_0000b598_1._4_1_ = s_delinvno_dat_0000555e[5];
        DAT_0000b598_1._5_1_ = s_delinvno_dat_0000555e[6];
        DAT_0000b598_1._6_1_ = s_delinvno_dat_0000555e[7];
        DAT_0000b5a0 = s_delinvno_dat_0000555e[8];
        DAT_0000b5a0_1._0_1_ = s_delinvno_dat_0000555e[9];
        DAT_0000b5a0_1._1_1_ = s_delinvno_dat_0000555e[10];
        DAT_0000b5a0_1._2_1_ = s_delinvno_dat_0000555e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x436c;
        _memset(&DAT_0000b5a4,0x20,0x208);
        DAT_0000b7ac = s_openitm2_dat_0000556b[0];
        DAT_0000b7ac_1._0_1_ = s_openitm2_dat_0000556b[1];
        DAT_0000b7ac_1._1_1_ = s_openitm2_dat_0000556b[2];
        DAT_0000b7ac_1._2_1_ = s_openitm2_dat_0000556b[3];
        DAT_0000b7ac_1._3_1_ = s_openitm2_dat_0000556b[4];
        DAT_0000b7ac_1._4_1_ = s_openitm2_dat_0000556b[5];
        DAT_0000b7ac_1._5_1_ = s_openitm2_dat_0000556b[6];
        DAT_0000b7ac_1._6_1_ = s_openitm2_dat_0000556b[7];
        DAT_0000b7b4 = s_openitm2_dat_0000556b[8];
        DAT_0000b7b4_1._0_1_ = s_openitm2_dat_0000556b[9];
        DAT_0000b7b4_1._1_1_ = s_openitm2_dat_0000556b[10];
        DAT_0000b7b4_1._2_1_ = s_openitm2_dat_0000556b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43a7;
        _memset(&DAT_0000b7b8,0x20,0x208);
        DAT_0000b9c0 = s_openitm3_dat_00005578[0];
        DAT_0000b9c0_1._0_1_ = s_openitm3_dat_00005578[1];
        DAT_0000b9c0_1._1_1_ = s_openitm3_dat_00005578[2];
        DAT_0000b9c0_1._2_1_ = s_openitm3_dat_00005578[3];
        DAT_0000b9c0_1._3_1_ = s_openitm3_dat_00005578[4];
        DAT_0000b9c0_1._4_1_ = s_openitm3_dat_00005578[5];
        DAT_0000b9c0_1._5_1_ = s_openitm3_dat_00005578[6];
        DAT_0000b9c0_1._6_1_ = s_openitm3_dat_00005578[7];
        DAT_0000b9c8 = s_openitm3_dat_00005578[8];
        DAT_0000b9c8_1._0_1_ = s_openitm3_dat_00005578[9];
        DAT_0000b9c8_1._1_1_ = s_openitm3_dat_00005578[10];
        DAT_0000b9c8_1._2_1_ = s_openitm3_dat_00005578[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43e2;
        _memset(&DAT_0000b9cc,0x20,0x208);
        DAT_0000bbd4 = s_oisort_wrk_00005585[0];
        DAT_0000bbd4_1._0_1_ = s_oisort_wrk_00005585[1];
        DAT_0000bbd4_1._1_1_ = s_oisort_wrk_00005585[2];
        DAT_0000bbd4_1._2_1_ = s_oisort_wrk_00005585[3];
        DAT_0000bbd4_1._3_1_ = s_oisort_wrk_00005585[4];
        DAT_0000bbd4_1._4_1_ = s_oisort_wrk_00005585[5];
        DAT_0000bbd4_1._5_1_ = s_oisort_wrk_00005585[6];
        DAT_0000bbd4_1._6_1_ = s_oisort_wrk_00005585[7];
        DAT_0000bbdc = s_oisort_wrk_00005585[8];
        DAT_0000bbdc_1 = s_oisort_wrk_00005585[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x441f;
        _memset(&DAT_0000bbde,0x20,0x20a);
        DAT_0000bde8 = s_work_tmp_00005590[0];
        DAT_0000bde8_1._0_1_ = s_work_tmp_00005590[1];
        DAT_0000bde8_1._1_1_ = s_work_tmp_00005590[2];
        DAT_0000bde8_1._2_1_ = s_work_tmp_00005590[3];
        DAT_0000bde8_1._3_1_ = s_work_tmp_00005590[4];
        DAT_0000bde8_1._4_1_ = s_work_tmp_00005590[5];
        DAT_0000bde8_1._5_1_ = s_work_tmp_00005590[6];
        DAT_0000bde8_1._6_1_ = s_work_tmp_00005590[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x444e;
        _memset(&DAT_0000bdf0,0x20,0x20c);
        DAT_0000bffc = s_purchled_dat_00005599[0];
        DAT_0000bffc_1._0_1_ = s_purchled_dat_00005599[1];
        DAT_0000bffc_1._1_1_ = s_purchled_dat_00005599[2];
        DAT_0000bffc_1._2_1_ = s_purchled_dat_00005599[3];
        DAT_0000bffc_1._3_1_ = s_purchled_dat_00005599[4];
        DAT_0000bffc_1._4_1_ = s_purchled_dat_00005599[5];
        DAT_0000bffc_1._5_1_ = s_purchled_dat_00005599[6];
        DAT_0000bffc_1._6_1_ = s_purchled_dat_00005599[7];
        DAT_0000c004 = s_purchled_dat_00005599[8];
        DAT_0000c004_1._0_1_ = s_purchled_dat_00005599[9];
        DAT_0000c004_1._1_1_ = s_purchled_dat_00005599[10];
        DAT_0000c004_1._2_1_ = s_purchled_dat_00005599[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4489;
        _memset(&DAT_0000c008,0x20,0x208);
        DAT_0000c210 = s_delfolio_dat_000055a6[0];
        DAT_0000c210_1._0_1_ = s_delfolio_dat_000055a6[1];
        DAT_0000c210_1._1_1_ = s_delfolio_dat_000055a6[2];
        DAT_0000c210_1._2_1_ = s_delfolio_dat_000055a6[3];
        DAT_0000c210_1._3_1_ = s_delfolio_dat_000055a6[4];
        DAT_0000c210_1._4_1_ = s_delfolio_dat_000055a6[5];
        DAT_0000c210_1._5_1_ = s_delfolio_dat_000055a6[6];
        DAT_0000c210_1._6_1_ = s_delfolio_dat_000055a6[7];
        DAT_0000c218 = s_delfolio_dat_000055a6[8];
        DAT_0000c218_1._0_1_ = s_delfolio_dat_000055a6[9];
        DAT_0000c218_1._1_1_ = s_delfolio_dat_000055a6[10];
        DAT_0000c218_1._2_1_ = s_delfolio_dat_000055a6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44c4;
        _memset(&DAT_0000c21c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e1;
        _memset(&DAT_0000c424,0x20,0x214);
        DAT_0000c638 = s_pinvoice_dat_000055b3[0];
        DAT_0000c638_1._0_1_ = s_pinvoice_dat_000055b3[1];
        DAT_0000c638_1._1_1_ = s_pinvoice_dat_000055b3[2];
        DAT_0000c638_1._2_1_ = s_pinvoice_dat_000055b3[3];
        DAT_0000c638_1._3_1_ = s_pinvoice_dat_000055b3[4];
        DAT_0000c638_1._4_1_ = s_pinvoice_dat_000055b3[5];
        DAT_0000c638_1._5_1_ = s_pinvoice_dat_000055b3[6];
        DAT_0000c638_1._6_1_ = s_pinvoice_dat_000055b3[7];
        DAT_0000c640 = s_pinvoice_dat_000055b3[8];
        DAT_0000c640_1._0_1_ = s_pinvoice_dat_000055b3[9];
        DAT_0000c640_1._1_1_ = s_pinvoice_dat_000055b3[10];
        DAT_0000c640_1._2_1_ = s_pinvoice_dat_000055b3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x451c;
        _memset(&DAT_0000c644,0x20,0x208);
        DAT_0000c84c = s_poisort_wrk_000055c0[0];
        DAT_0000c84c_1._0_1_ = s_poisort_wrk_000055c0[1];
        DAT_0000c84c_1._1_1_ = s_poisort_wrk_000055c0[2];
        DAT_0000c84c_1._2_1_ = s_poisort_wrk_000055c0[3];
        DAT_0000c84c_1._3_1_ = s_poisort_wrk_000055c0[4];
        DAT_0000c84c_1._4_1_ = s_poisort_wrk_000055c0[5];
        DAT_0000c84c_1._5_1_ = s_poisort_wrk_000055c0[6];
        DAT_0000c84c_1._6_1_ = s_poisort_wrk_000055c0[7];
        DAT_0000c854 = s_poisort_wrk_000055c0[8];
        DAT_0000c854_1 = s_poisort_wrk_000055c0[9];
        DAT_0000c856 = s_poisort_wrk_000055c0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4565;
        _memset(&DAT_0000c857,0x20,0x209);
        DAT_0000ca60 = s_openitm4_dat_000055cc[0];
        DAT_0000ca60_1._0_1_ = s_openitm4_dat_000055cc[1];
        DAT_0000ca60_1._1_1_ = s_openitm4_dat_000055cc[2];
        DAT_0000ca60_1._2_1_ = s_openitm4_dat_000055cc[3];
        DAT_0000ca60_1._3_1_ = s_openitm4_dat_000055cc[4];
        DAT_0000ca60_1._4_1_ = s_openitm4_dat_000055cc[5];
        DAT_0000ca60_1._5_1_ = s_openitm4_dat_000055cc[6];
        DAT_0000ca60_1._6_1_ = s_openitm4_dat_000055cc[7];
        DAT_0000ca68 = s_openitm4_dat_000055cc[8];
        DAT_0000ca68_1._0_1_ = s_openitm4_dat_000055cc[9];
        DAT_0000ca68_1._1_1_ = s_openitm4_dat_000055cc[10];
        DAT_0000ca68_1._2_1_ = s_openitm4_dat_000055cc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a0;
        _memset(&DAT_0000ca6c,0x20,0x208);
        DAT_0000cc74 = s_openitm5_dat_000055d9[0];
        DAT_0000cc74_1._0_1_ = s_openitm5_dat_000055d9[1];
        DAT_0000cc74_1._1_1_ = s_openitm5_dat_000055d9[2];
        DAT_0000cc74_1._2_1_ = s_openitm5_dat_000055d9[3];
        DAT_0000cc74_1._3_1_ = s_openitm5_dat_000055d9[4];
        DAT_0000cc74_1._4_1_ = s_openitm5_dat_000055d9[5];
        DAT_0000cc74_1._5_1_ = s_openitm5_dat_000055d9[6];
        DAT_0000cc74_1._6_1_ = s_openitm5_dat_000055d9[7];
        DAT_0000cc7c = s_openitm5_dat_000055d9[8];
        DAT_0000cc7c_1._0_1_ = s_openitm5_dat_000055d9[9];
        DAT_0000cc7c_1._1_1_ = s_openitm5_dat_000055d9[10];
        DAT_0000cc7c_1._2_1_ = s_openitm5_dat_000055d9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45db;
        _memset(&DAT_0000cc80,0x20,0x208);
        DAT_0000ce88 = s_plautogen_dat_000055e6[0];
        DAT_0000ce88_1._0_1_ = s_plautogen_dat_000055e6[1];
        DAT_0000ce88_1._1_1_ = s_plautogen_dat_000055e6[2];
        DAT_0000ce88_1._2_1_ = s_plautogen_dat_000055e6[3];
        DAT_0000ce88_1._3_1_ = s_plautogen_dat_000055e6[4];
        DAT_0000ce88_1._4_1_ = s_plautogen_dat_000055e6[5];
        DAT_0000ce88_1._5_1_ = s_plautogen_dat_000055e6[6];
        DAT_0000ce88_1._6_1_ = s_plautogen_dat_000055e6[7];
        DAT_0000ce90 = s_plautogen_dat_000055e6[8];
        DAT_0000ce90_1._0_1_ = s_plautogen_dat_000055e6[9];
        DAT_0000ce90_1._1_1_ = s_plautogen_dat_000055e6[10];
        DAT_0000ce90_1._2_1_ = s_plautogen_dat_000055e6[0xb];
        DAT_0000ce94 = s_plautogen_dat_000055e6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4622;
        _memset(&DAT_0000ce95,0x20,0x207);
        DAT_0000d09c = s_bostkitm_dat_000055f4[0];
        DAT_0000d09c_1._0_1_ = s_bostkitm_dat_000055f4[1];
        DAT_0000d09c_1._1_1_ = s_bostkitm_dat_000055f4[2];
        DAT_0000d09c_1._2_1_ = s_bostkitm_dat_000055f4[3];
        DAT_0000d09c_1._3_1_ = s_bostkitm_dat_000055f4[4];
        DAT_0000d09c_1._4_1_ = s_bostkitm_dat_000055f4[5];
        DAT_0000d09c_1._5_1_ = s_bostkitm_dat_000055f4[6];
        DAT_0000d09c_1._6_1_ = s_bostkitm_dat_000055f4[7];
        DAT_0000d0a4 = s_bostkitm_dat_000055f4[8];
        DAT_0000d0a4_1._0_1_ = s_bostkitm_dat_000055f4[9];
        DAT_0000d0a4_1._1_1_ = s_bostkitm_dat_000055f4[10];
        DAT_0000d0a4_1._2_1_ = s_bostkitm_dat_000055f4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x465d;
        _memset(&DAT_0000d0a8,0x20,0x208);
        DAT_0000d2b0 = s_pay_dat_00005601[0];
        DAT_0000d2b0_1._0_1_ = s_pay_dat_00005601[1];
        DAT_0000d2b0_1._1_1_ = s_pay_dat_00005601[2];
        DAT_0000d2b0_1._2_1_ = s_pay_dat_00005601[3];
        DAT_0000d2b4 = s_pay_dat_00005601[4];
        DAT_0000d2b4_1 = s_pay_dat_00005601[5];
        DAT_0000d2b6 = s_pay_dat_00005601[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46a4;
        _memset(&DAT_0000d2b7,0x20,0x20d);
        DAT_0000d4c4 = s_cheque_dat_00005609[0];
        DAT_0000d4c4_1._0_1_ = s_cheque_dat_00005609[1];
        DAT_0000d4c4_1._1_1_ = s_cheque_dat_00005609[2];
        DAT_0000d4c4_1._2_1_ = s_cheque_dat_00005609[3];
        DAT_0000d4c4_1._3_1_ = s_cheque_dat_00005609[4];
        DAT_0000d4c4_1._4_1_ = s_cheque_dat_00005609[5];
        DAT_0000d4c4_1._5_1_ = s_cheque_dat_00005609[6];
        DAT_0000d4c4_1._6_1_ = s_cheque_dat_00005609[7];
        DAT_0000d4cc = s_cheque_dat_00005609[8];
        DAT_0000d4cc_1 = s_cheque_dat_00005609[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46e1;
        _memset(&DAT_0000d4ce,0x20,0x20a);
        DAT_0000d6d8 = s_irsacnts_dat_00005614[0];
        DAT_0000d6d8_1._0_1_ = s_irsacnts_dat_00005614[1];
        DAT_0000d6d8_1._1_1_ = s_irsacnts_dat_00005614[2];
        DAT_0000d6d8_1._2_1_ = s_irsacnts_dat_00005614[3];
        DAT_0000d6d8_1._3_1_ = s_irsacnts_dat_00005614[4];
        DAT_0000d6d8_1._4_1_ = s_irsacnts_dat_00005614[5];
        DAT_0000d6d8_1._5_1_ = s_irsacnts_dat_00005614[6];
        DAT_0000d6d8_1._6_1_ = s_irsacnts_dat_00005614[7];
        DAT_0000d6e0 = s_irsacnts_dat_00005614[8];
        DAT_0000d6e0_1._0_1_ = s_irsacnts_dat_00005614[9];
        DAT_0000d6e0_1._1_1_ = s_irsacnts_dat_00005614[10];
        DAT_0000d6e0_1._2_1_ = s_irsacnts_dat_00005614[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x471c;
        _memset(&DAT_0000d6e4,0x20,0x208);
        DAT_0000d8ec = s_irsdflt_dat_00005621[0];
        DAT_0000d8ec_1._0_1_ = s_irsdflt_dat_00005621[1];
        DAT_0000d8ec_1._1_1_ = s_irsdflt_dat_00005621[2];
        DAT_0000d8ec_1._2_1_ = s_irsdflt_dat_00005621[3];
        DAT_0000d8ec_1._3_1_ = s_irsdflt_dat_00005621[4];
        DAT_0000d8ec_1._4_1_ = s_irsdflt_dat_00005621[5];
        DAT_0000d8ec_1._5_1_ = s_irsdflt_dat_00005621[6];
        DAT_0000d8ec_1._6_1_ = s_irsdflt_dat_00005621[7];
        DAT_0000d8f4 = s_irsdflt_dat_00005621[8];
        DAT_0000d8f4_1 = s_irsdflt_dat_00005621[9];
        DAT_0000d8f6 = s_irsdflt_dat_00005621[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4765;
        _memset(&DAT_0000d8f7,0x20,0x209);
        DAT_0000db00 = s_irspost_dat_0000562d[0];
        DAT_0000db00_1._0_1_ = s_irspost_dat_0000562d[1];
        DAT_0000db00_1._1_1_ = s_irspost_dat_0000562d[2];
        DAT_0000db00_1._2_1_ = s_irspost_dat_0000562d[3];
        DAT_0000db00_1._3_1_ = s_irspost_dat_0000562d[4];
        DAT_0000db00_1._4_1_ = s_irspost_dat_0000562d[5];
        DAT_0000db00_1._5_1_ = s_irspost_dat_0000562d[6];
        DAT_0000db00_1._6_1_ = s_irspost_dat_0000562d[7];
        DAT_0000db08 = s_irspost_dat_0000562d[8];
        DAT_0000db08_1 = s_irspost_dat_0000562d[9];
        DAT_0000db0a = s_irspost_dat_0000562d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ae;
        _memset(&DAT_0000db0b,0x20,0x209);
        DAT_0000dd14 = s_irsfinal_dat_00005639[0];
        DAT_0000dd14_1._0_1_ = s_irsfinal_dat_00005639[1];
        DAT_0000dd14_1._1_1_ = s_irsfinal_dat_00005639[2];
        DAT_0000dd14_1._2_1_ = s_irsfinal_dat_00005639[3];
        DAT_0000dd14_1._3_1_ = s_irsfinal_dat_00005639[4];
        DAT_0000dd14_1._4_1_ = s_irsfinal_dat_00005639[5];
        DAT_0000dd14_1._5_1_ = s_irsfinal_dat_00005639[6];
        DAT_0000dd14_1._6_1_ = s_irsfinal_dat_00005639[7];
        DAT_0000dd1c = s_irsfinal_dat_00005639[8];
        DAT_0000dd1c_1._0_1_ = s_irsfinal_dat_00005639[9];
        DAT_0000dd1c_1._1_1_ = s_irsfinal_dat_00005639[10];
        DAT_0000dd1c_1._2_1_ = s_irsfinal_dat_00005639[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47e9;
        _memset(&DAT_0000dd20,0x20,0x208);
        DAT_0000df28 = s_postsort_dat_00005646[0];
        DAT_0000df28_1._0_1_ = s_postsort_dat_00005646[1];
        DAT_0000df28_1._1_1_ = s_postsort_dat_00005646[2];
        DAT_0000df28_1._2_1_ = s_postsort_dat_00005646[3];
        DAT_0000df28_1._3_1_ = s_postsort_dat_00005646[4];
        DAT_0000df28_1._4_1_ = s_postsort_dat_00005646[5];
        DAT_0000df28_1._5_1_ = s_postsort_dat_00005646[6];
        DAT_0000df28_1._6_1_ = s_postsort_dat_00005646[7];
        DAT_0000df30 = s_postsort_dat_00005646[8];
        DAT_0000df30_1._0_1_ = s_postsort_dat_00005646[9];
        DAT_0000df30_1._1_1_ = s_postsort_dat_00005646[10];
        DAT_0000df30_1._2_1_ = s_postsort_dat_00005646[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4824;
        _memset(&DAT_0000df34,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4837;
        _cob_move(&_c_42,&_slinvoiceLD__f_498);
        DAT_0000e13e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4854;
        _memset(&_slinvoiceLD__b_500,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x486e;
        _memset(&DAT_0000e158,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4888;
        _memset(&DAT_0000e15b,0x20,0xd);
        _slinvoiceLD__b_508 = s_SY001_System_1_read_err___00005653[0];
        _slinvoiceLD__b_508_1._0_1_ = s_SY001_System_1_read_err___00005653[1];
        _slinvoiceLD__b_508_1._1_1_ = s_SY001_System_1_read_err___00005653[2];
        _slinvoiceLD__b_508_1._2_1_ = s_SY001_System_1_read_err___00005653[3];
        _slinvoiceLD__b_508_1._3_1_ = s_SY001_System_1_read_err___00005653[4];
        _slinvoiceLD__b_508_1._4_1_ = s_SY001_System_1_read_err___00005653[5];
        _slinvoiceLD__b_508_1._5_1_ = s_SY001_System_1_read_err___00005653[6];
        _slinvoiceLD__b_508_1._6_1_ = s_SY001_System_1_read_err___00005653[7];
        DAT_0000e178 = s_SY001_System_1_read_err___00005653[8];
        DAT_0000e178_1._0_1_ = s_SY001_System_1_read_err___00005653[9];
        DAT_0000e178_1._1_1_ = s_SY001_System_1_read_err___00005653[10];
        DAT_0000e178_1._2_1_ = s_SY001_System_1_read_err___00005653[0xb];
        DAT_0000e178_1._3_1_ = s_SY001_System_1_read_err___00005653[0xc];
        DAT_0000e178_1._4_1_ = s_SY001_System_1_read_err___00005653[0xd];
        DAT_0000e178_1._5_1_ = s_SY001_System_1_read_err___00005653[0xe];
        DAT_0000e178_1._6_1_ = s_SY001_System_1_read_err___00005653[0xf];
        DAT_0000e180 = s_SY001_System_1_read_err___00005653[0x10];
        DAT_0000e180_1._0_1_ = s_SY001_System_1_read_err___00005653[0x11];
        DAT_0000e180_1._1_1_ = s_SY001_System_1_read_err___00005653[0x12];
        DAT_0000e180_1._2_1_ = s_SY001_System_1_read_err___00005653[0x13];
        DAT_0000e180_1._3_1_ = s_SY001_System_1_read_err___00005653[0x14];
        DAT_0000e180_1._4_1_ = s_SY001_System_1_read_err___00005653[0x15];
        DAT_0000e180_1._5_1_ = s_SY001_System_1_read_err___00005653[0x16];
        DAT_0000e180_1._6_1_ = s_SY001_System_1_read_err___00005653[0x17];
        DAT_0000e188 = s_SY001_System_1_read_err___00005653[0x18];
        DAT_0000e188_1 = s_SY001_System_1_read_err___00005653[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48dc;
        _memcpy(&DAT_0000e18a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48f8;
        _memcpy(&DAT_0000e1c5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4917;
        _memcpy(&DAT_0000e203,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e226 = s_SY008_Note_message___Hit_return_0000570d[0];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_0000570d[1];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_0000570d[2];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_0000570d[3];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_0000570d[4];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_0000570d[5];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_0000570d[6];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_0000570d[7];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_0000570d[8];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_0000570d[9];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_0000570d[10];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_0000570d[0xb];
        DAT_0000e22e_1._3_1_ = s_SY008_Note_message___Hit_return_0000570d[0xc];
        DAT_0000e22e_1._4_1_ = s_SY008_Note_message___Hit_return_0000570d[0xd];
        DAT_0000e22e_1._5_1_ = s_SY008_Note_message___Hit_return_0000570d[0xe];
        DAT_0000e22e_1._6_1_ = s_SY008_Note_message___Hit_return_0000570d[0xf];
        DAT_0000e236 = s_SY008_Note_message___Hit_return_0000570d[0x10];
        DAT_0000e236_1._0_1_ = s_SY008_Note_message___Hit_return_0000570d[0x11];
        DAT_0000e236_1._1_1_ = s_SY008_Note_message___Hit_return_0000570d[0x12];
        DAT_0000e236_1._2_1_ = s_SY008_Note_message___Hit_return_0000570d[0x13];
        DAT_0000e236_1._3_1_ = s_SY008_Note_message___Hit_return_0000570d[0x14];
        DAT_0000e236_1._4_1_ = s_SY008_Note_message___Hit_return_0000570d[0x15];
        DAT_0000e236_1._5_1_ = s_SY008_Note_message___Hit_return_0000570d[0x16];
        DAT_0000e236_1._6_1_ = s_SY008_Note_message___Hit_return_0000570d[0x17];
        DAT_0000e23e = s_SY008_Note_message___Hit_return_0000570d[0x18];
        DAT_0000e23e_1._0_1_ = s_SY008_Note_message___Hit_return_0000570d[0x19];
        DAT_0000e23e_1._1_1_ = s_SY008_Note_message___Hit_return_0000570d[0x1a];
        DAT_0000e23e_1._2_1_ = s_SY008_Note_message___Hit_return_0000570d[0x1b];
        DAT_0000e242 = s_SY008_Note_message___Hit_return_0000570d[0x1c];
        DAT_0000e242_1 = s_SY008_Note_message___Hit_return_0000570d[0x1d];
        DAT_0000e244 = s_SY008_Note_message___Hit_return_0000570d[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4986;
        _memcpy(&DAT_0000e245,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49a5;
        _memcpy(&DAT_0000e27a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e2a0 = s_SL910_Duplicate_key_s_found___0000578a[0];
        DAT_0000e2a0_1._0_1_ = s_SL910_Duplicate_key_s_found___0000578a[1];
        DAT_0000e2a0_1._1_1_ = s_SL910_Duplicate_key_s_found___0000578a[2];
        DAT_0000e2a0_1._2_1_ = s_SL910_Duplicate_key_s_found___0000578a[3];
        DAT_0000e2a0_1._3_1_ = s_SL910_Duplicate_key_s_found___0000578a[4];
        DAT_0000e2a0_1._4_1_ = s_SL910_Duplicate_key_s_found___0000578a[5];
        DAT_0000e2a0_1._5_1_ = s_SL910_Duplicate_key_s_found___0000578a[6];
        DAT_0000e2a0_1._6_1_ = s_SL910_Duplicate_key_s_found___0000578a[7];
        DAT_0000e2a8 = s_SL910_Duplicate_key_s_found___0000578a[8];
        DAT_0000e2a8_1._0_1_ = s_SL910_Duplicate_key_s_found___0000578a[9];
        DAT_0000e2a8_1._1_1_ = s_SL910_Duplicate_key_s_found___0000578a[10];
        DAT_0000e2a8_1._2_1_ = s_SL910_Duplicate_key_s_found___0000578a[0xb];
        DAT_0000e2a8_1._3_1_ = s_SL910_Duplicate_key_s_found___0000578a[0xc];
        DAT_0000e2a8_1._4_1_ = s_SL910_Duplicate_key_s_found___0000578a[0xd];
        DAT_0000e2a8_1._5_1_ = s_SL910_Duplicate_key_s_found___0000578a[0xe];
        DAT_0000e2a8_1._6_1_ = s_SL910_Duplicate_key_s_found___0000578a[0xf];
        DAT_0000e2b0 = s_SL910_Duplicate_key_s_found___0000578a[0x10];
        DAT_0000e2b0_1._0_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x11];
        DAT_0000e2b0_1._1_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x12];
        DAT_0000e2b0_1._2_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x13];
        DAT_0000e2b0_1._3_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x14];
        DAT_0000e2b0_1._4_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x15];
        DAT_0000e2b0_1._5_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x16];
        DAT_0000e2b0_1._6_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x17];
        DAT_0000e2b8 = s_SL910_Duplicate_key_s_found___0000578a[0x18];
        DAT_0000e2b8_1._0_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x19];
        DAT_0000e2b8_1._1_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x1a];
        DAT_0000e2b8_1._2_1_ = s_SL910_Duplicate_key_s_found___0000578a[0x1b];
        DAT_0000e2bc = s_SL910_Duplicate_key_s_found___0000578a[0x1c];
        DAT_0000e2bc_1 = s_SL910_Duplicate_key_s_found___0000578a[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a08;
        _memcpy(&DAT_0000e2be,"SL911 Error on InvoiceMT processing    ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a27;
        _memcpy(&DAT_0000e2e5,"SL912 Error opening Invoice File =  ",0x24);
        DAT_0000e309 = s_SL913_Error_on_reading_file___000057f6[0];
        DAT_0000e309_1._0_1_ = s_SL913_Error_on_reading_file___000057f6[1];
        DAT_0000e309_1._1_1_ = s_SL913_Error_on_reading_file___000057f6[2];
        DAT_0000e309_1._2_1_ = s_SL913_Error_on_reading_file___000057f6[3];
        DAT_0000e309_1._3_1_ = s_SL913_Error_on_reading_file___000057f6[4];
        DAT_0000e309_1._4_1_ = s_SL913_Error_on_reading_file___000057f6[5];
        DAT_0000e309_1._5_1_ = s_SL913_Error_on_reading_file___000057f6[6];
        DAT_0000e309_1._6_1_ = s_SL913_Error_on_reading_file___000057f6[7];
        DAT_0000e311 = s_SL913_Error_on_reading_file___000057f6[8];
        DAT_0000e311_1._0_1_ = s_SL913_Error_on_reading_file___000057f6[9];
        DAT_0000e311_1._1_1_ = s_SL913_Error_on_reading_file___000057f6[10];
        DAT_0000e311_1._2_1_ = s_SL913_Error_on_reading_file___000057f6[0xb];
        DAT_0000e311_1._3_1_ = s_SL913_Error_on_reading_file___000057f6[0xc];
        DAT_0000e311_1._4_1_ = s_SL913_Error_on_reading_file___000057f6[0xd];
        DAT_0000e311_1._5_1_ = s_SL913_Error_on_reading_file___000057f6[0xe];
        DAT_0000e311_1._6_1_ = s_SL913_Error_on_reading_file___000057f6[0xf];
        DAT_0000e319 = s_SL913_Error_on_reading_file___000057f6[0x10];
        DAT_0000e319_1._0_1_ = s_SL913_Error_on_reading_file___000057f6[0x11];
        DAT_0000e319_1._1_1_ = s_SL913_Error_on_reading_file___000057f6[0x12];
        DAT_0000e319_1._2_1_ = s_SL913_Error_on_reading_file___000057f6[0x13];
        DAT_0000e319_1._3_1_ = s_SL913_Error_on_reading_file___000057f6[0x14];
        DAT_0000e319_1._4_1_ = s_SL913_Error_on_reading_file___000057f6[0x15];
        DAT_0000e319_1._5_1_ = s_SL913_Error_on_reading_file___000057f6[0x16];
        DAT_0000e319_1._6_1_ = s_SL913_Error_on_reading_file___000057f6[0x17];
        DAT_0000e321 = s_SL913_Error_on_reading_file___000057f6[0x18];
        DAT_0000e321_1._0_1_ = s_SL913_Error_on_reading_file___000057f6[0x19];
        DAT_0000e321_1._1_1_ = s_SL913_Error_on_reading_file___000057f6[0x1a];
        DAT_0000e321_1._2_1_ = s_SL913_Error_on_reading_file___000057f6[0x1b];
        DAT_0000e325 = s_SL913_Error_on_reading_file___000057f6[0x1c];
        DAT_0000e325_1 = s_SL913_Error_on_reading_file___000057f6[0x1d];
        DAT_0000e327 = s_SL914_Error_on_writing_table___00005815[0];
        DAT_0000e327_1._0_1_ = s_SL914_Error_on_writing_table___00005815[1];
        DAT_0000e327_1._1_1_ = s_SL914_Error_on_writing_table___00005815[2];
        DAT_0000e327_1._2_1_ = s_SL914_Error_on_writing_table___00005815[3];
        DAT_0000e327_1._3_1_ = s_SL914_Error_on_writing_table___00005815[4];
        DAT_0000e327_1._4_1_ = s_SL914_Error_on_writing_table___00005815[5];
        DAT_0000e327_1._5_1_ = s_SL914_Error_on_writing_table___00005815[6];
        DAT_0000e327_1._6_1_ = s_SL914_Error_on_writing_table___00005815[7];
        DAT_0000e32f = s_SL914_Error_on_writing_table___00005815[8];
        DAT_0000e32f_1._0_1_ = s_SL914_Error_on_writing_table___00005815[9];
        DAT_0000e32f_1._1_1_ = s_SL914_Error_on_writing_table___00005815[10];
        DAT_0000e32f_1._2_1_ = s_SL914_Error_on_writing_table___00005815[0xb];
        DAT_0000e32f_1._3_1_ = s_SL914_Error_on_writing_table___00005815[0xc];
        DAT_0000e32f_1._4_1_ = s_SL914_Error_on_writing_table___00005815[0xd];
        DAT_0000e32f_1._5_1_ = s_SL914_Error_on_writing_table___00005815[0xe];
        DAT_0000e32f_1._6_1_ = s_SL914_Error_on_writing_table___00005815[0xf];
        DAT_0000e337 = s_SL914_Error_on_writing_table___00005815[0x10];
        DAT_0000e337_1._0_1_ = s_SL914_Error_on_writing_table___00005815[0x11];
        DAT_0000e337_1._1_1_ = s_SL914_Error_on_writing_table___00005815[0x12];
        DAT_0000e337_1._2_1_ = s_SL914_Error_on_writing_table___00005815[0x13];
        DAT_0000e337_1._3_1_ = s_SL914_Error_on_writing_table___00005815[0x14];
        DAT_0000e337_1._4_1_ = s_SL914_Error_on_writing_table___00005815[0x15];
        DAT_0000e337_1._5_1_ = s_SL914_Error_on_writing_table___00005815[0x16];
        DAT_0000e337_1._6_1_ = s_SL914_Error_on_writing_table___00005815[0x17];
        DAT_0000e33f = s_SL914_Error_on_writing_table___00005815[0x18];
        DAT_0000e33f_1._0_1_ = s_SL914_Error_on_writing_table___00005815[0x19];
        DAT_0000e33f_1._1_1_ = s_SL914_Error_on_writing_table___00005815[0x1a];
        DAT_0000e33f_1._2_1_ = s_SL914_Error_on_writing_table___00005815[0x1b];
        DAT_0000e343 = s_SL914_Error_on_writing_table___00005815[0x1c];
        DAT_0000e343_1 = s_SL914_Error_on_writing_table___00005815[0x1d];
        DAT_0000e345 = s_SL914_Error_on_writing_table___00005815[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ada;
        _memcpy(&DAT_0000e346,"SL015 Error opening Invoice Table = ",0x24);
        DAT_0000e36a = s_SL918_RDBMS_details___0000585a[0];
        DAT_0000e36a_1._0_1_ = s_SL918_RDBMS_details___0000585a[1];
        DAT_0000e36a_1._1_1_ = s_SL918_RDBMS_details___0000585a[2];
        DAT_0000e36a_1._2_1_ = s_SL918_RDBMS_details___0000585a[3];
        DAT_0000e36a_1._3_1_ = s_SL918_RDBMS_details___0000585a[4];
        DAT_0000e36a_1._4_1_ = s_SL918_RDBMS_details___0000585a[5];
        DAT_0000e36a_1._5_1_ = s_SL918_RDBMS_details___0000585a[6];
        DAT_0000e36a_1._6_1_ = s_SL918_RDBMS_details___0000585a[7];
        DAT_0000e372 = s_SL918_RDBMS_details___0000585a[8];
        DAT_0000e372_1._0_1_ = s_SL918_RDBMS_details___0000585a[9];
        DAT_0000e372_1._1_1_ = s_SL918_RDBMS_details___0000585a[10];
        DAT_0000e372_1._2_1_ = s_SL918_RDBMS_details___0000585a[0xb];
        DAT_0000e372_1._3_1_ = s_SL918_RDBMS_details___0000585a[0xc];
        DAT_0000e372_1._4_1_ = s_SL918_RDBMS_details___0000585a[0xd];
        DAT_0000e372_1._5_1_ = s_SL918_RDBMS_details___0000585a[0xe];
        DAT_0000e372_1._6_1_ = s_SL918_RDBMS_details___0000585a[0xf];
        DAT_0000e37a = s_SL918_RDBMS_details___0000585a[0x10];
        DAT_0000e37a_1._0_1_ = s_SL918_RDBMS_details___0000585a[0x11];
        DAT_0000e37a_1._1_1_ = s_SL918_RDBMS_details___0000585a[0x12];
        DAT_0000e37a_1._2_1_ = s_SL918_RDBMS_details___0000585a[0x13];
        DAT_0000e37e = s_SL918_RDBMS_details___0000585a[0x14];
        DAT_0000e37e_1 = s_SL918_RDBMS_details___0000585a[0x15];
        DAT_0000e380 = s_SL919_No_Data___aborting_00005871[0];
        DAT_0000e380_1._0_1_ = s_SL919_No_Data___aborting_00005871[1];
        DAT_0000e380_1._1_1_ = s_SL919_No_Data___aborting_00005871[2];
        DAT_0000e380_1._2_1_ = s_SL919_No_Data___aborting_00005871[3];
        DAT_0000e380_1._3_1_ = s_SL919_No_Data___aborting_00005871[4];
        DAT_0000e380_1._4_1_ = s_SL919_No_Data___aborting_00005871[5];
        DAT_0000e380_1._5_1_ = s_SL919_No_Data___aborting_00005871[6];
        DAT_0000e380_1._6_1_ = s_SL919_No_Data___aborting_00005871[7];
        DAT_0000e388 = s_SL919_No_Data___aborting_00005871[8];
        DAT_0000e388_1._0_1_ = s_SL919_No_Data___aborting_00005871[9];
        DAT_0000e388_1._1_1_ = s_SL919_No_Data___aborting_00005871[10];
        DAT_0000e388_1._2_1_ = s_SL919_No_Data___aborting_00005871[0xb];
        DAT_0000e388_1._3_1_ = s_SL919_No_Data___aborting_00005871[0xc];
        DAT_0000e388_1._4_1_ = s_SL919_No_Data___aborting_00005871[0xd];
        DAT_0000e388_1._5_1_ = s_SL919_No_Data___aborting_00005871[0xe];
        DAT_0000e388_1._6_1_ = s_SL919_No_Data___aborting_00005871[0xf];
        DAT_0000e390 = s_SL919_No_Data___aborting_00005871[0x10];
        DAT_0000e390_1._0_1_ = s_SL919_No_Data___aborting_00005871[0x11];
        DAT_0000e390_1._1_1_ = s_SL919_No_Data___aborting_00005871[0x12];
        DAT_0000e390_1._2_1_ = s_SL919_No_Data___aborting_00005871[0x13];
        DAT_0000e390_1._3_1_ = s_SL919_No_Data___aborting_00005871[0x14];
        DAT_0000e390_1._4_1_ = s_SL919_No_Data___aborting_00005871[0x15];
        DAT_0000e390_1._5_1_ = s_SL919_No_Data___aborting_00005871[0x16];
        DAT_0000e390_1._6_1_ = s_SL919_No_Data___aborting_00005871[0x17];
        DAT_0000e398 = s_SL997_No_Invoice_file_present_0000588a[0];
        DAT_0000e398_1._0_1_ = s_SL997_No_Invoice_file_present_0000588a[1];
        DAT_0000e398_1._1_1_ = s_SL997_No_Invoice_file_present_0000588a[2];
        DAT_0000e398_1._2_1_ = s_SL997_No_Invoice_file_present_0000588a[3];
        DAT_0000e398_1._3_1_ = s_SL997_No_Invoice_file_present_0000588a[4];
        DAT_0000e398_1._4_1_ = s_SL997_No_Invoice_file_present_0000588a[5];
        DAT_0000e398_1._5_1_ = s_SL997_No_Invoice_file_present_0000588a[6];
        DAT_0000e398_1._6_1_ = s_SL997_No_Invoice_file_present_0000588a[7];
        DAT_0000e3a0 = s_SL997_No_Invoice_file_present_0000588a[8];
        DAT_0000e3a0_1._0_1_ = s_SL997_No_Invoice_file_present_0000588a[9];
        DAT_0000e3a0_1._1_1_ = s_SL997_No_Invoice_file_present_0000588a[10];
        DAT_0000e3a0_1._2_1_ = s_SL997_No_Invoice_file_present_0000588a[0xb];
        DAT_0000e3a0_1._3_1_ = s_SL997_No_Invoice_file_present_0000588a[0xc];
        DAT_0000e3a0_1._4_1_ = s_SL997_No_Invoice_file_present_0000588a[0xd];
        DAT_0000e3a0_1._5_1_ = s_SL997_No_Invoice_file_present_0000588a[0xe];
        DAT_0000e3a0_1._6_1_ = s_SL997_No_Invoice_file_present_0000588a[0xf];
        DAT_0000e3a8 = s_SL997_No_Invoice_file_present_0000588a[0x10];
        DAT_0000e3a8_1._0_1_ = s_SL997_No_Invoice_file_present_0000588a[0x11];
        DAT_0000e3a8_1._1_1_ = s_SL997_No_Invoice_file_present_0000588a[0x12];
        DAT_0000e3a8_1._2_1_ = s_SL997_No_Invoice_file_present_0000588a[0x13];
        DAT_0000e3a8_1._3_1_ = s_SL997_No_Invoice_file_present_0000588a[0x14];
        DAT_0000e3a8_1._4_1_ = s_SL997_No_Invoice_file_present_0000588a[0x15];
        DAT_0000e3a8_1._5_1_ = s_SL997_No_Invoice_file_present_0000588a[0x16];
        DAT_0000e3a8_1._6_1_ = s_SL997_No_Invoice_file_present_0000588a[0x17];
        DAT_0000e3b0 = s_SL997_No_Invoice_file_present_0000588a[0x18];
        DAT_0000e3b0_1._0_1_ = s_SL997_No_Invoice_file_present_0000588a[0x19];
        DAT_0000e3b0_1._1_1_ = s_SL997_No_Invoice_file_present_0000588a[0x1a];
        DAT_0000e3b0_1._2_1_ = s_SL997_No_Invoice_file_present_0000588a[0x1b];
        DAT_0000e3b4 = s_SL997_No_Invoice_file_present_0000588a[0x1c];
        DAT_0000e3b4_1 = s_SL997_No_Invoice_file_present_0000588a[0x1d];
        DAT_0000e3b6 = s_SL998_Rewriting_000058a9[0];
        DAT_0000e3b6_1._0_1_ = s_SL998_Rewriting_000058a9[1];
        DAT_0000e3b6_1._1_1_ = s_SL998_Rewriting_000058a9[2];
        DAT_0000e3b6_1._2_1_ = s_SL998_Rewriting_000058a9[3];
        DAT_0000e3b6_1._3_1_ = s_SL998_Rewriting_000058a9[4];
        DAT_0000e3b6_1._4_1_ = s_SL998_Rewriting_000058a9[5];
        DAT_0000e3b6_1._5_1_ = s_SL998_Rewriting_000058a9[6];
        DAT_0000e3b6_1._6_1_ = s_SL998_Rewriting_000058a9[7];
        DAT_0000e3be = s_SL998_Rewriting_000058a9[8];
        DAT_0000e3be_1._0_1_ = s_SL998_Rewriting_000058a9[9];
        DAT_0000e3be_1._1_1_ = s_SL998_Rewriting_000058a9[10];
        DAT_0000e3be_1._2_1_ = s_SL998_Rewriting_000058a9[0xb];
        DAT_0000e3c2 = s_SL998_Rewriting_000058a9[0xc];
        DAT_0000e3c2_1 = s_SL998_Rewriting_000058a9[0xd];
        DAT_0000e3c4 = s_SL998_Rewriting_000058a9[0xe];
        DAT_0000e3c5 = s_SL999_Ignoring__000058b9[0];
        DAT_0000e3c5_1._0_1_ = s_SL999_Ignoring__000058b9[1];
        DAT_0000e3c5_1._1_1_ = s_SL999_Ignoring__000058b9[2];
        DAT_0000e3c5_1._2_1_ = s_SL999_Ignoring__000058b9[3];
        DAT_0000e3c5_1._3_1_ = s_SL999_Ignoring__000058b9[4];
        DAT_0000e3c5_1._4_1_ = s_SL999_Ignoring__000058b9[5];
        DAT_0000e3c5_1._5_1_ = s_SL999_Ignoring__000058b9[6];
        DAT_0000e3c5_1._6_1_ = s_SL999_Ignoring__000058b9[7];
        DAT_0000e3cd = s_SL999_Ignoring__000058b9[8];
        DAT_0000e3cd_1._0_1_ = s_SL999_Ignoring__000058b9[9];
        DAT_0000e3cd_1._1_1_ = s_SL999_Ignoring__000058b9[10];
        DAT_0000e3cd_1._2_1_ = s_SL999_Ignoring__000058b9[0xb];
        DAT_0000e3d1 = s_SL999_Ignoring__000058b9[0xc];
        DAT_0000e3d1_1 = s_SL999_Ignoring__000058b9[0xd];
        DAT_0000e3d3 = s_SL999_Ignoring__000058b9[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bfc;
        _memset(&_slinvoiceLD__b_527,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c16;
        _cob_file_malloc(&_slinvoiceLD__h_SYSTEM_FILE,&_slinvoiceLD__k_SYSTEM_FILE,1,0);
        *_slinvoiceLD__k_SYSTEM_FILE = &_slinvoiceLD__f_386;
        *(undefined4 *)((long)_slinvoiceLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_slinvoiceLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_slinvoiceLD__h_SYSTEM_FILE = "system-file";
        _slinvoiceLD__h_SYSTEM_FILE[1] = &_slinvoiceLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c7c;
        _memset(&_slinvoiceLD__h_SYSTEM_FILE_status,0x30,2);
        _slinvoiceLD__h_SYSTEM_FILE[2] = &_slinvoiceLD__f_459;
        _slinvoiceLD__h_SYSTEM_FILE[3] = &_slinvoiceLD__f_275;
        _slinvoiceLD__h_SYSTEM_FILE[4] = 0;
        _slinvoiceLD__h_SYSTEM_FILE[10] = 0x400;
        _slinvoiceLD__h_SYSTEM_FILE[0xb] = 0x400;
        _slinvoiceLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_slinvoiceLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_slinvoiceLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_slinvoiceLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_slinvoiceLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_slinvoiceLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_slinvoiceLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_slinvoiceLD__h_SYSTEM_FILE + 0xf) = 1;
        _slinvoiceLD__initialized = 1;
      }
      *(int *)(_slinvoiceLD__module + 0x60) = *(int *)(_slinvoiceLD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_000030b0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f5d;
        _cob_get_environment(&_c_29,&_slinvoiceLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f70;
        _cob_get_environment(&_c_30,&_slinvoiceLD__f_279);
        if ((_slinvoiceLD__b_280 == ' ') || (_slinvoiceLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fb3;
          _cob_display_field(&_slinvoiceLD__f_514,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fdb;
          _cob_display_field(&_slinvoiceLD__f_513,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ffb;
          _cob_accept_field(&_slinvoiceLD__f_289,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e69;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3029;
          _cob_stop_run(_slinvoiceLD__b_2);
        }
        if ((_slinvoiceLD__b_280 == '\\') || (_slinvoiceLD__b_280 == '/')) {
          _slinvoiceLD__b_278 = _slinvoiceLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004e67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004e32:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004e69:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004e6e;
  ___stack_chk_fail();
}


// ========================================
// Function: _slinvoiceLD_module_init
// Address:  00004e70
// ========================================

void _slinvoiceLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "slinvoiceLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:32";
  *(char **)(param_1 + 0x20) = "slinvoiceLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabc;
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
// Address:  00004fdf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004fe5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004feb
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004ff1
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004ff7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004ffd
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005003
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005009
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000500f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000500f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00005015
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000501b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000501b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00005021
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005027
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000502d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000502d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00005033
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005033. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005039
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000503f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000503f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00005045
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000504b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000504b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00005051
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00005057
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005057. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000505d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000505d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00005063
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005063. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00005069
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  0000506f
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00005075
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000507b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000507b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005081
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00005087
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000508d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000508d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005093
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005093. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00005099
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005099. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000509f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000509f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  000050a5
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000050ab
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000050b1
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000050b7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000050b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000050bd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000050bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000050c3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000050c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
