// Ghidra decompiled output for: common_slautogenLD.dylib
// Decompiled at: Mon Apr 06 13:41:53 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slautogenLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _slautogenLD
// Address:  00000710
// ========================================

void _slautogenLD(void)

{
  _slautogenLD_(0);
  return;
}


// ========================================
// Function: _slautogenLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _slautogenLD_(int param_1)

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
        if (_slautogenLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004dec;
        }
        if ((_slautogenLD__module != 0) && (*(int *)(_slautogenLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e23;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d51;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_slautogenLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d78;
          _cob_close(_slautogenLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d8b;
        _cob_file_free(&_slautogenLD__h_SYSTEM_FILE,&_slautogenLD__k_SYSTEM_FILE);
        __slautogenLD__call_ACAS__Sysout = 0;
        __slautogenLD__call_MySQL_commit = 0;
        __slautogenLD__call_MySQL_rollback = 0;
        __slautogenLD__call_acas004 = 0;
        __slautogenLD__call_acas__get__params = 0;
        _slautogenLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4dd8;
        _cob_module_free(&_slautogenLD__module);
        _slautogenLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_slautogenLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_slautogenLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000038de;
      if (_slautogenLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x390b;
        _slautogenLD_module_init(_slautogenLD__module);
        *(undefined8 *)(_slautogenLD__module + 0x38) = 0;
        *(undefined **)(_slautogenLD__module + 0x40) = &_slautogenLD__f_527;
        *(undefined8 *)(_slautogenLD__module + 0x48) = 0;
        *(undefined8 *)(_slautogenLD__module + 0x98) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xa0) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xa8) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xb0) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xc0) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xb8) = 0;
        *(undefined8 *)(_slautogenLD__module + 200) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xd0) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xd8) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xe0) = 0;
        *(undefined8 *)(_slautogenLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a0d;
        _cob_set_cancel(_slautogenLD__module);
        _slautogenLD__b_2 = 0;
        _slautogenLD__b_276 = s_slautogenLD__3_02_02__00005428[0];
        _slautogenLD__b_276_1._0_1_ = s_slautogenLD__3_02_02__00005428[1];
        _slautogenLD__b_276_1._1_1_ = s_slautogenLD__3_02_02__00005428[2];
        _slautogenLD__b_276_1._2_1_ = s_slautogenLD__3_02_02__00005428[3];
        _slautogenLD__b_276_1._3_1_ = s_slautogenLD__3_02_02__00005428[4];
        _slautogenLD__b_276_1._4_1_ = s_slautogenLD__3_02_02__00005428[5];
        _slautogenLD__b_276_1._5_1_ = s_slautogenLD__3_02_02__00005428[6];
        _slautogenLD__b_276_1._6_1_ = s_slautogenLD__3_02_02__00005428[7];
        DAT_00007ae8 = s_slautogenLD__3_02_02__00005428[8];
        DAT_00007ae8_1._0_1_ = s_slautogenLD__3_02_02__00005428[9];
        DAT_00007ae8_1._1_1_ = s_slautogenLD__3_02_02__00005428[10];
        DAT_00007ae8_1._2_1_ = s_slautogenLD__3_02_02__00005428[0xb];
        DAT_00007ae8_1._3_1_ = s_slautogenLD__3_02_02__00005428[0xc];
        DAT_00007ae8_1._4_1_ = s_slautogenLD__3_02_02__00005428[0xd];
        DAT_00007ae8_1._5_1_ = s_slautogenLD__3_02_02__00005428[0xe];
        DAT_00007ae8_1._6_1_ = s_slautogenLD__3_02_02__00005428[0xf];
        DAT_00007af0 = s_slautogenLD__3_02_02__00005428[0x10];
        DAT_00007af0_1._0_1_ = s_slautogenLD__3_02_02__00005428[0x11];
        DAT_00007af0_1._1_1_ = s_slautogenLD__3_02_02__00005428[0x12];
        DAT_00007af0_1._2_1_ = s_slautogenLD__3_02_02__00005428[0x13];
        DAT_00007af4 = s_slautogenLD__3_02_02__00005428[0x14];
        DAT_00007af4_1 = s_slautogenLD__3_02_02__00005428[0x15];
        _slautogenLD__b_277 = 0;
        _slautogenLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a71;
        _memset(&_slautogenLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a87;
        _memset(&_slautogenLD__b_280,0x20,500);
        _slautogenLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa4;
        _memset(&_slautogenLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aba;
        _memset(&_slautogenLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad0;
        _memset(&_slautogenLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aea;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b04;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b21;
        _memset(&_slautogenLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b37;
        _memset(&_slautogenLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b4d;
        _memset(&_slautogenLD__b_292,0x20,0x144);
        _slautogenLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b75;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b8b;
        _memset(&_slautogenLD__b_305,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba5;
        _memset(&DAT_0000878a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbc;
        _memset(&DAT_00008791,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bd6;
        _memset(&DAT_00008795,0x20,10);
        DAT_0000879f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf7;
        _memset(&DAT_000087a0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c0d;
        _memset(&_slautogenLD__b_384,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c24;
        _memset(&DAT_00008813,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3e;
        _memset(&DAT_00008817,0x30,2);
        DAT_00008819 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c5f;
        _memset(&DAT_0000881a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c79;
        _memset(&DAT_00008822,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c96;
        _memset(&DAT_00008a2f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cb3;
        _memset(&DAT_00008c3c,0x20,0x16);
        DAT_00008c52 = 0x20;
        DAT_00008c53 = 0x30;
        DAT_00008c54 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce5;
        _memset(&DAT_00008c55,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d02;
        _memset(&DAT_00008c58,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d1f;
        _memset(&DAT_00008c5d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d3c;
        _memset(&DAT_00008e5d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d59;
        _memset(&DAT_00008e62,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d76;
        _memset(&DAT_00008ea2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d93;
        _memset(&DAT_00008f89,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db0;
        _memset(&DAT_00008f8b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dcd;
        _memset(&DAT_00008f92,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dea;
        _memset(&DAT_00008f9e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e07;
        _memset(&DAT_00008faa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e24;
        _memset(&DAT_00008fb6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e41;
        _memset(&DAT_00008fd6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e5e;
        _memset(&DAT_00009016,0x20,5);
        DAT_0000901b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e82;
        _memset(&DAT_0000901c,0x30,5);
        _slautogenLD__b_455 = s_pretrans_tmp_0000543f[0];
        _slautogenLD__b_455_1._0_1_ = s_pretrans_tmp_0000543f[1];
        _slautogenLD__b_455_1._1_1_ = s_pretrans_tmp_0000543f[2];
        _slautogenLD__b_455_1._2_1_ = s_pretrans_tmp_0000543f[3];
        _slautogenLD__b_455_1._3_1_ = s_pretrans_tmp_0000543f[4];
        _slautogenLD__b_455_1._4_1_ = s_pretrans_tmp_0000543f[5];
        _slautogenLD__b_455_1._5_1_ = s_pretrans_tmp_0000543f[6];
        _slautogenLD__b_455_1._6_1_ = s_pretrans_tmp_0000543f[7];
        DAT_00009038 = s_pretrans_tmp_0000543f[8];
        DAT_00009038_1._0_1_ = s_pretrans_tmp_0000543f[9];
        DAT_00009038_1._1_1_ = s_pretrans_tmp_0000543f[10];
        DAT_00009038_1._2_1_ = s_pretrans_tmp_0000543f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eb6;
        _memset(&DAT_0000903c,0x20,0x208);
        DAT_00009244 = s_postrans_tmp_0000544c[0];
        DAT_00009244_1._0_1_ = s_postrans_tmp_0000544c[1];
        DAT_00009244_1._1_1_ = s_postrans_tmp_0000544c[2];
        DAT_00009244_1._2_1_ = s_postrans_tmp_0000544c[3];
        DAT_00009244_1._3_1_ = s_postrans_tmp_0000544c[4];
        DAT_00009244_1._4_1_ = s_postrans_tmp_0000544c[5];
        DAT_00009244_1._5_1_ = s_postrans_tmp_0000544c[6];
        DAT_00009244_1._6_1_ = s_postrans_tmp_0000544c[7];
        DAT_0000924c = s_postrans_tmp_0000544c[8];
        DAT_0000924c_1._0_1_ = s_postrans_tmp_0000544c[9];
        DAT_0000924c_1._1_1_ = s_postrans_tmp_0000544c[10];
        DAT_0000924c_1._2_1_ = s_postrans_tmp_0000544c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef1;
        _memset(&DAT_00009250,0x20,0x208);
        DAT_00009458 = s_system_dat_00005459[0];
        DAT_00009458_1._0_1_ = s_system_dat_00005459[1];
        DAT_00009458_1._1_1_ = s_system_dat_00005459[2];
        DAT_00009458_1._2_1_ = s_system_dat_00005459[3];
        DAT_00009458_1._3_1_ = s_system_dat_00005459[4];
        DAT_00009458_1._4_1_ = s_system_dat_00005459[5];
        DAT_00009458_1._5_1_ = s_system_dat_00005459[6];
        DAT_00009458_1._6_1_ = s_system_dat_00005459[7];
        DAT_00009460 = s_system_dat_00005459[8];
        DAT_00009460_1 = s_system_dat_00005459[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f2e;
        _memset(&DAT_00009462,0x20,0x20a);
        DAT_0000966c = s_archive_dat_00005464[0];
        DAT_0000966c_1._0_1_ = s_archive_dat_00005464[1];
        DAT_0000966c_1._1_1_ = s_archive_dat_00005464[2];
        DAT_0000966c_1._2_1_ = s_archive_dat_00005464[3];
        DAT_0000966c_1._3_1_ = s_archive_dat_00005464[4];
        DAT_0000966c_1._4_1_ = s_archive_dat_00005464[5];
        DAT_0000966c_1._5_1_ = s_archive_dat_00005464[6];
        DAT_0000966c_1._6_1_ = s_archive_dat_00005464[7];
        DAT_00009674 = s_archive_dat_00005464[8];
        DAT_00009674_1 = s_archive_dat_00005464[9];
        DAT_00009676 = s_archive_dat_00005464[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f77;
        _memset(&DAT_00009677,0x20,0x209);
        DAT_00009880 = s_final_dat_00005470[0];
        DAT_00009880_1._0_1_ = s_final_dat_00005470[1];
        DAT_00009880_1._1_1_ = s_final_dat_00005470[2];
        DAT_00009880_1._2_1_ = s_final_dat_00005470[3];
        DAT_00009880_1._3_1_ = s_final_dat_00005470[4];
        DAT_00009880_1._4_1_ = s_final_dat_00005470[5];
        DAT_00009880_1._5_1_ = s_final_dat_00005470[6];
        DAT_00009880_1._6_1_ = s_final_dat_00005470[7];
        DAT_00009888 = s_final_dat_00005470[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb2;
        _memset(&DAT_00009889,0x20,0x20b);
        DAT_00009a94 = s_slautogen_dat_0000547a[0];
        DAT_00009a94_1._0_1_ = s_slautogen_dat_0000547a[1];
        DAT_00009a94_1._1_1_ = s_slautogen_dat_0000547a[2];
        DAT_00009a94_1._2_1_ = s_slautogen_dat_0000547a[3];
        DAT_00009a94_1._3_1_ = s_slautogen_dat_0000547a[4];
        DAT_00009a94_1._4_1_ = s_slautogen_dat_0000547a[5];
        DAT_00009a94_1._5_1_ = s_slautogen_dat_0000547a[6];
        DAT_00009a94_1._6_1_ = s_slautogen_dat_0000547a[7];
        DAT_00009a9c = s_slautogen_dat_0000547a[8];
        DAT_00009a9c_1._0_1_ = s_slautogen_dat_0000547a[9];
        DAT_00009a9c_1._1_1_ = s_slautogen_dat_0000547a[10];
        DAT_00009a9c_1._2_1_ = s_slautogen_dat_0000547a[0xb];
        DAT_00009aa0 = s_slautogen_dat_0000547a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff9;
        _memset(&DAT_00009aa1,0x20,0x207);
        DAT_00009ca8 = s_ledger_dat_00005488[0];
        DAT_00009ca8_1._0_1_ = s_ledger_dat_00005488[1];
        DAT_00009ca8_1._1_1_ = s_ledger_dat_00005488[2];
        DAT_00009ca8_1._2_1_ = s_ledger_dat_00005488[3];
        DAT_00009ca8_1._3_1_ = s_ledger_dat_00005488[4];
        DAT_00009ca8_1._4_1_ = s_ledger_dat_00005488[5];
        DAT_00009ca8_1._5_1_ = s_ledger_dat_00005488[6];
        DAT_00009ca8_1._6_1_ = s_ledger_dat_00005488[7];
        DAT_00009cb0 = s_ledger_dat_00005488[8];
        DAT_00009cb0_1 = s_ledger_dat_00005488[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4036;
        _memset(&DAT_00009cb2,0x20,0x20a);
        DAT_00009ebc = s_posting_dat_00005493[0];
        DAT_00009ebc_1._0_1_ = s_posting_dat_00005493[1];
        DAT_00009ebc_1._1_1_ = s_posting_dat_00005493[2];
        DAT_00009ebc_1._2_1_ = s_posting_dat_00005493[3];
        DAT_00009ebc_1._3_1_ = s_posting_dat_00005493[4];
        DAT_00009ebc_1._4_1_ = s_posting_dat_00005493[5];
        DAT_00009ebc_1._5_1_ = s_posting_dat_00005493[6];
        DAT_00009ebc_1._6_1_ = s_posting_dat_00005493[7];
        DAT_00009ec4 = s_posting_dat_00005493[8];
        DAT_00009ec4_1 = s_posting_dat_00005493[9];
        DAT_00009ec6 = s_posting_dat_00005493[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x407f;
        _memset(&DAT_00009ec7,0x20,0x209);
        DAT_0000a0d0 = s_batch_dat_0000549f[0];
        DAT_0000a0d0_1._0_1_ = s_batch_dat_0000549f[1];
        DAT_0000a0d0_1._1_1_ = s_batch_dat_0000549f[2];
        DAT_0000a0d0_1._2_1_ = s_batch_dat_0000549f[3];
        DAT_0000a0d0_1._3_1_ = s_batch_dat_0000549f[4];
        DAT_0000a0d0_1._4_1_ = s_batch_dat_0000549f[5];
        DAT_0000a0d0_1._5_1_ = s_batch_dat_0000549f[6];
        DAT_0000a0d0_1._6_1_ = s_batch_dat_0000549f[7];
        DAT_0000a0d8 = s_batch_dat_0000549f[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40ba;
        _memset(&DAT_0000a0d9,0x20,0x20b);
        DAT_0000a2e4 = s_postings2irs_dat_000054a9[0];
        DAT_0000a2e4_1._0_1_ = s_postings2irs_dat_000054a9[1];
        DAT_0000a2e4_1._1_1_ = s_postings2irs_dat_000054a9[2];
        DAT_0000a2e4_1._2_1_ = s_postings2irs_dat_000054a9[3];
        DAT_0000a2e4_1._3_1_ = s_postings2irs_dat_000054a9[4];
        DAT_0000a2e4_1._4_1_ = s_postings2irs_dat_000054a9[5];
        DAT_0000a2e4_1._5_1_ = s_postings2irs_dat_000054a9[6];
        DAT_0000a2e4_1._6_1_ = s_postings2irs_dat_000054a9[7];
        DAT_0000a2ec = s_postings2irs_dat_000054a9[8];
        DAT_0000a2ec_1._0_1_ = s_postings2irs_dat_000054a9[9];
        DAT_0000a2ec_1._1_1_ = s_postings2irs_dat_000054a9[10];
        DAT_0000a2ec_1._2_1_ = s_postings2irs_dat_000054a9[0xb];
        DAT_0000a2ec_1._3_1_ = s_postings2irs_dat_000054a9[0xc];
        DAT_0000a2ec_1._4_1_ = s_postings2irs_dat_000054a9[0xd];
        DAT_0000a2ec_1._5_1_ = s_postings2irs_dat_000054a9[0xe];
        DAT_0000a2ec_1._6_1_ = s_postings2irs_dat_000054a9[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40f7;
        _memset(&DAT_0000a2f4,0x20,0x204);
        DAT_0000a4f8 = s_tmp_stock_dat_000054ba[0];
        DAT_0000a4f8_1._0_1_ = s_tmp_stock_dat_000054ba[1];
        DAT_0000a4f8_1._1_1_ = s_tmp_stock_dat_000054ba[2];
        DAT_0000a4f8_1._2_1_ = s_tmp_stock_dat_000054ba[3];
        DAT_0000a4f8_1._3_1_ = s_tmp_stock_dat_000054ba[4];
        DAT_0000a4f8_1._4_1_ = s_tmp_stock_dat_000054ba[5];
        DAT_0000a4f8_1._5_1_ = s_tmp_stock_dat_000054ba[6];
        DAT_0000a4f8_1._6_1_ = s_tmp_stock_dat_000054ba[7];
        DAT_0000a500 = s_tmp_stock_dat_000054ba[8];
        DAT_0000a500_1._0_1_ = s_tmp_stock_dat_000054ba[9];
        DAT_0000a500_1._1_1_ = s_tmp_stock_dat_000054ba[10];
        DAT_0000a500_1._2_1_ = s_tmp_stock_dat_000054ba[0xb];
        DAT_0000a504 = s_tmp_stock_dat_000054ba[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x413e;
        _memset(&DAT_0000a505,0x20,0x207);
        DAT_0000a70c = s_staudit_dat_000054c8[0];
        DAT_0000a70c_1._0_1_ = s_staudit_dat_000054c8[1];
        DAT_0000a70c_1._1_1_ = s_staudit_dat_000054c8[2];
        DAT_0000a70c_1._2_1_ = s_staudit_dat_000054c8[3];
        DAT_0000a70c_1._3_1_ = s_staudit_dat_000054c8[4];
        DAT_0000a70c_1._4_1_ = s_staudit_dat_000054c8[5];
        DAT_0000a70c_1._5_1_ = s_staudit_dat_000054c8[6];
        DAT_0000a70c_1._6_1_ = s_staudit_dat_000054c8[7];
        DAT_0000a714 = s_staudit_dat_000054c8[8];
        DAT_0000a714_1 = s_staudit_dat_000054c8[9];
        DAT_0000a716 = s_staudit_dat_000054c8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4187;
        _memset(&DAT_0000a717,0x20,0x209);
        DAT_0000a920 = s_stockctl_dat_000054d4[0];
        DAT_0000a920_1._0_1_ = s_stockctl_dat_000054d4[1];
        DAT_0000a920_1._1_1_ = s_stockctl_dat_000054d4[2];
        DAT_0000a920_1._2_1_ = s_stockctl_dat_000054d4[3];
        DAT_0000a920_1._3_1_ = s_stockctl_dat_000054d4[4];
        DAT_0000a920_1._4_1_ = s_stockctl_dat_000054d4[5];
        DAT_0000a920_1._5_1_ = s_stockctl_dat_000054d4[6];
        DAT_0000a920_1._6_1_ = s_stockctl_dat_000054d4[7];
        DAT_0000a928 = s_stockctl_dat_000054d4[8];
        DAT_0000a928_1._0_1_ = s_stockctl_dat_000054d4[9];
        DAT_0000a928_1._1_1_ = s_stockctl_dat_000054d4[10];
        DAT_0000a928_1._2_1_ = s_stockctl_dat_000054d4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41c2;
        _memset(&DAT_0000a92c,0x20,0x208);
        DAT_0000ab34 = s_salesled_dat_000054e1[0];
        DAT_0000ab34_1._0_1_ = s_salesled_dat_000054e1[1];
        DAT_0000ab34_1._1_1_ = s_salesled_dat_000054e1[2];
        DAT_0000ab34_1._2_1_ = s_salesled_dat_000054e1[3];
        DAT_0000ab34_1._3_1_ = s_salesled_dat_000054e1[4];
        DAT_0000ab34_1._4_1_ = s_salesled_dat_000054e1[5];
        DAT_0000ab34_1._5_1_ = s_salesled_dat_000054e1[6];
        DAT_0000ab34_1._6_1_ = s_salesled_dat_000054e1[7];
        DAT_0000ab3c = s_salesled_dat_000054e1[8];
        DAT_0000ab3c_1._0_1_ = s_salesled_dat_000054e1[9];
        DAT_0000ab3c_1._1_1_ = s_salesled_dat_000054e1[10];
        DAT_0000ab3c_1._2_1_ = s_salesled_dat_000054e1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41fd;
        _memset(&DAT_0000ab40,0x20,0x208);
        DAT_0000ad48 = s_value_dat_000054ee[0];
        DAT_0000ad48_1._0_1_ = s_value_dat_000054ee[1];
        DAT_0000ad48_1._1_1_ = s_value_dat_000054ee[2];
        DAT_0000ad48_1._2_1_ = s_value_dat_000054ee[3];
        DAT_0000ad48_1._3_1_ = s_value_dat_000054ee[4];
        DAT_0000ad48_1._4_1_ = s_value_dat_000054ee[5];
        DAT_0000ad48_1._5_1_ = s_value_dat_000054ee[6];
        DAT_0000ad48_1._6_1_ = s_value_dat_000054ee[7];
        DAT_0000ad50 = s_value_dat_000054ee[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4238;
        _memset(&DAT_0000ad51,0x20,0x20b);
        DAT_0000af5c = s_delivery_dat_000054f8[0];
        DAT_0000af5c_1._0_1_ = s_delivery_dat_000054f8[1];
        DAT_0000af5c_1._1_1_ = s_delivery_dat_000054f8[2];
        DAT_0000af5c_1._2_1_ = s_delivery_dat_000054f8[3];
        DAT_0000af5c_1._3_1_ = s_delivery_dat_000054f8[4];
        DAT_0000af5c_1._4_1_ = s_delivery_dat_000054f8[5];
        DAT_0000af5c_1._5_1_ = s_delivery_dat_000054f8[6];
        DAT_0000af5c_1._6_1_ = s_delivery_dat_000054f8[7];
        DAT_0000af64 = s_delivery_dat_000054f8[8];
        DAT_0000af64_1._0_1_ = s_delivery_dat_000054f8[9];
        DAT_0000af64_1._1_1_ = s_delivery_dat_000054f8[10];
        DAT_0000af64_1._2_1_ = s_delivery_dat_000054f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4273;
        _memset(&DAT_0000af68,0x20,0x208);
        DAT_0000b170 = s_analysis_dat_00005505[0];
        DAT_0000b170_1._0_1_ = s_analysis_dat_00005505[1];
        DAT_0000b170_1._1_1_ = s_analysis_dat_00005505[2];
        DAT_0000b170_1._2_1_ = s_analysis_dat_00005505[3];
        DAT_0000b170_1._3_1_ = s_analysis_dat_00005505[4];
        DAT_0000b170_1._4_1_ = s_analysis_dat_00005505[5];
        DAT_0000b170_1._5_1_ = s_analysis_dat_00005505[6];
        DAT_0000b170_1._6_1_ = s_analysis_dat_00005505[7];
        DAT_0000b178 = s_analysis_dat_00005505[8];
        DAT_0000b178_1._0_1_ = s_analysis_dat_00005505[9];
        DAT_0000b178_1._1_1_ = s_analysis_dat_00005505[10];
        DAT_0000b178_1._2_1_ = s_analysis_dat_00005505[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ae;
        _memset(&DAT_0000b17c,0x20,0x208);
        DAT_0000b384 = s_invoice_dat_00005512[0];
        DAT_0000b384_1._0_1_ = s_invoice_dat_00005512[1];
        DAT_0000b384_1._1_1_ = s_invoice_dat_00005512[2];
        DAT_0000b384_1._2_1_ = s_invoice_dat_00005512[3];
        DAT_0000b384_1._3_1_ = s_invoice_dat_00005512[4];
        DAT_0000b384_1._4_1_ = s_invoice_dat_00005512[5];
        DAT_0000b384_1._5_1_ = s_invoice_dat_00005512[6];
        DAT_0000b384_1._6_1_ = s_invoice_dat_00005512[7];
        DAT_0000b38c = s_invoice_dat_00005512[8];
        DAT_0000b38c_1 = s_invoice_dat_00005512[9];
        DAT_0000b38e = s_invoice_dat_00005512[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f7;
        _memset(&DAT_0000b38f,0x20,0x209);
        DAT_0000b598 = s_delinvno_dat_0000551e[0];
        DAT_0000b598_1._0_1_ = s_delinvno_dat_0000551e[1];
        DAT_0000b598_1._1_1_ = s_delinvno_dat_0000551e[2];
        DAT_0000b598_1._2_1_ = s_delinvno_dat_0000551e[3];
        DAT_0000b598_1._3_1_ = s_delinvno_dat_0000551e[4];
        DAT_0000b598_1._4_1_ = s_delinvno_dat_0000551e[5];
        DAT_0000b598_1._5_1_ = s_delinvno_dat_0000551e[6];
        DAT_0000b598_1._6_1_ = s_delinvno_dat_0000551e[7];
        DAT_0000b5a0 = s_delinvno_dat_0000551e[8];
        DAT_0000b5a0_1._0_1_ = s_delinvno_dat_0000551e[9];
        DAT_0000b5a0_1._1_1_ = s_delinvno_dat_0000551e[10];
        DAT_0000b5a0_1._2_1_ = s_delinvno_dat_0000551e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4332;
        _memset(&DAT_0000b5a4,0x20,0x208);
        DAT_0000b7ac = s_openitm2_dat_0000552b[0];
        DAT_0000b7ac_1._0_1_ = s_openitm2_dat_0000552b[1];
        DAT_0000b7ac_1._1_1_ = s_openitm2_dat_0000552b[2];
        DAT_0000b7ac_1._2_1_ = s_openitm2_dat_0000552b[3];
        DAT_0000b7ac_1._3_1_ = s_openitm2_dat_0000552b[4];
        DAT_0000b7ac_1._4_1_ = s_openitm2_dat_0000552b[5];
        DAT_0000b7ac_1._5_1_ = s_openitm2_dat_0000552b[6];
        DAT_0000b7ac_1._6_1_ = s_openitm2_dat_0000552b[7];
        DAT_0000b7b4 = s_openitm2_dat_0000552b[8];
        DAT_0000b7b4_1._0_1_ = s_openitm2_dat_0000552b[9];
        DAT_0000b7b4_1._1_1_ = s_openitm2_dat_0000552b[10];
        DAT_0000b7b4_1._2_1_ = s_openitm2_dat_0000552b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x436d;
        _memset(&DAT_0000b7b8,0x20,0x208);
        DAT_0000b9c0 = s_openitm3_dat_00005538[0];
        DAT_0000b9c0_1._0_1_ = s_openitm3_dat_00005538[1];
        DAT_0000b9c0_1._1_1_ = s_openitm3_dat_00005538[2];
        DAT_0000b9c0_1._2_1_ = s_openitm3_dat_00005538[3];
        DAT_0000b9c0_1._3_1_ = s_openitm3_dat_00005538[4];
        DAT_0000b9c0_1._4_1_ = s_openitm3_dat_00005538[5];
        DAT_0000b9c0_1._5_1_ = s_openitm3_dat_00005538[6];
        DAT_0000b9c0_1._6_1_ = s_openitm3_dat_00005538[7];
        DAT_0000b9c8 = s_openitm3_dat_00005538[8];
        DAT_0000b9c8_1._0_1_ = s_openitm3_dat_00005538[9];
        DAT_0000b9c8_1._1_1_ = s_openitm3_dat_00005538[10];
        DAT_0000b9c8_1._2_1_ = s_openitm3_dat_00005538[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43a8;
        _memset(&DAT_0000b9cc,0x20,0x208);
        DAT_0000bbd4 = s_oisort_wrk_00005545[0];
        DAT_0000bbd4_1._0_1_ = s_oisort_wrk_00005545[1];
        DAT_0000bbd4_1._1_1_ = s_oisort_wrk_00005545[2];
        DAT_0000bbd4_1._2_1_ = s_oisort_wrk_00005545[3];
        DAT_0000bbd4_1._3_1_ = s_oisort_wrk_00005545[4];
        DAT_0000bbd4_1._4_1_ = s_oisort_wrk_00005545[5];
        DAT_0000bbd4_1._5_1_ = s_oisort_wrk_00005545[6];
        DAT_0000bbd4_1._6_1_ = s_oisort_wrk_00005545[7];
        DAT_0000bbdc = s_oisort_wrk_00005545[8];
        DAT_0000bbdc_1 = s_oisort_wrk_00005545[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43e5;
        _memset(&DAT_0000bbde,0x20,0x20a);
        DAT_0000bde8 = s_work_tmp_00005550[0];
        DAT_0000bde8_1._0_1_ = s_work_tmp_00005550[1];
        DAT_0000bde8_1._1_1_ = s_work_tmp_00005550[2];
        DAT_0000bde8_1._2_1_ = s_work_tmp_00005550[3];
        DAT_0000bde8_1._3_1_ = s_work_tmp_00005550[4];
        DAT_0000bde8_1._4_1_ = s_work_tmp_00005550[5];
        DAT_0000bde8_1._5_1_ = s_work_tmp_00005550[6];
        DAT_0000bde8_1._6_1_ = s_work_tmp_00005550[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4414;
        _memset(&DAT_0000bdf0,0x20,0x20c);
        DAT_0000bffc = s_purchled_dat_00005559[0];
        DAT_0000bffc_1._0_1_ = s_purchled_dat_00005559[1];
        DAT_0000bffc_1._1_1_ = s_purchled_dat_00005559[2];
        DAT_0000bffc_1._2_1_ = s_purchled_dat_00005559[3];
        DAT_0000bffc_1._3_1_ = s_purchled_dat_00005559[4];
        DAT_0000bffc_1._4_1_ = s_purchled_dat_00005559[5];
        DAT_0000bffc_1._5_1_ = s_purchled_dat_00005559[6];
        DAT_0000bffc_1._6_1_ = s_purchled_dat_00005559[7];
        DAT_0000c004 = s_purchled_dat_00005559[8];
        DAT_0000c004_1._0_1_ = s_purchled_dat_00005559[9];
        DAT_0000c004_1._1_1_ = s_purchled_dat_00005559[10];
        DAT_0000c004_1._2_1_ = s_purchled_dat_00005559[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x444f;
        _memset(&DAT_0000c008,0x20,0x208);
        DAT_0000c210 = s_delfolio_dat_00005566[0];
        DAT_0000c210_1._0_1_ = s_delfolio_dat_00005566[1];
        DAT_0000c210_1._1_1_ = s_delfolio_dat_00005566[2];
        DAT_0000c210_1._2_1_ = s_delfolio_dat_00005566[3];
        DAT_0000c210_1._3_1_ = s_delfolio_dat_00005566[4];
        DAT_0000c210_1._4_1_ = s_delfolio_dat_00005566[5];
        DAT_0000c210_1._5_1_ = s_delfolio_dat_00005566[6];
        DAT_0000c210_1._6_1_ = s_delfolio_dat_00005566[7];
        DAT_0000c218 = s_delfolio_dat_00005566[8];
        DAT_0000c218_1._0_1_ = s_delfolio_dat_00005566[9];
        DAT_0000c218_1._1_1_ = s_delfolio_dat_00005566[10];
        DAT_0000c218_1._2_1_ = s_delfolio_dat_00005566[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x448a;
        _memset(&DAT_0000c21c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44a7;
        _memset(&DAT_0000c424,0x20,0x214);
        DAT_0000c638 = s_pinvoice_dat_00005573[0];
        DAT_0000c638_1._0_1_ = s_pinvoice_dat_00005573[1];
        DAT_0000c638_1._1_1_ = s_pinvoice_dat_00005573[2];
        DAT_0000c638_1._2_1_ = s_pinvoice_dat_00005573[3];
        DAT_0000c638_1._3_1_ = s_pinvoice_dat_00005573[4];
        DAT_0000c638_1._4_1_ = s_pinvoice_dat_00005573[5];
        DAT_0000c638_1._5_1_ = s_pinvoice_dat_00005573[6];
        DAT_0000c638_1._6_1_ = s_pinvoice_dat_00005573[7];
        DAT_0000c640 = s_pinvoice_dat_00005573[8];
        DAT_0000c640_1._0_1_ = s_pinvoice_dat_00005573[9];
        DAT_0000c640_1._1_1_ = s_pinvoice_dat_00005573[10];
        DAT_0000c640_1._2_1_ = s_pinvoice_dat_00005573[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e2;
        _memset(&DAT_0000c644,0x20,0x208);
        DAT_0000c84c = s_poisort_wrk_00005580[0];
        DAT_0000c84c_1._0_1_ = s_poisort_wrk_00005580[1];
        DAT_0000c84c_1._1_1_ = s_poisort_wrk_00005580[2];
        DAT_0000c84c_1._2_1_ = s_poisort_wrk_00005580[3];
        DAT_0000c84c_1._3_1_ = s_poisort_wrk_00005580[4];
        DAT_0000c84c_1._4_1_ = s_poisort_wrk_00005580[5];
        DAT_0000c84c_1._5_1_ = s_poisort_wrk_00005580[6];
        DAT_0000c84c_1._6_1_ = s_poisort_wrk_00005580[7];
        DAT_0000c854 = s_poisort_wrk_00005580[8];
        DAT_0000c854_1 = s_poisort_wrk_00005580[9];
        DAT_0000c856 = s_poisort_wrk_00005580[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452b;
        _memset(&DAT_0000c857,0x20,0x209);
        DAT_0000ca60 = s_openitm4_dat_0000558c[0];
        DAT_0000ca60_1._0_1_ = s_openitm4_dat_0000558c[1];
        DAT_0000ca60_1._1_1_ = s_openitm4_dat_0000558c[2];
        DAT_0000ca60_1._2_1_ = s_openitm4_dat_0000558c[3];
        DAT_0000ca60_1._3_1_ = s_openitm4_dat_0000558c[4];
        DAT_0000ca60_1._4_1_ = s_openitm4_dat_0000558c[5];
        DAT_0000ca60_1._5_1_ = s_openitm4_dat_0000558c[6];
        DAT_0000ca60_1._6_1_ = s_openitm4_dat_0000558c[7];
        DAT_0000ca68 = s_openitm4_dat_0000558c[8];
        DAT_0000ca68_1._0_1_ = s_openitm4_dat_0000558c[9];
        DAT_0000ca68_1._1_1_ = s_openitm4_dat_0000558c[10];
        DAT_0000ca68_1._2_1_ = s_openitm4_dat_0000558c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4566;
        _memset(&DAT_0000ca6c,0x20,0x208);
        DAT_0000cc74 = s_openitm5_dat_00005599[0];
        DAT_0000cc74_1._0_1_ = s_openitm5_dat_00005599[1];
        DAT_0000cc74_1._1_1_ = s_openitm5_dat_00005599[2];
        DAT_0000cc74_1._2_1_ = s_openitm5_dat_00005599[3];
        DAT_0000cc74_1._3_1_ = s_openitm5_dat_00005599[4];
        DAT_0000cc74_1._4_1_ = s_openitm5_dat_00005599[5];
        DAT_0000cc74_1._5_1_ = s_openitm5_dat_00005599[6];
        DAT_0000cc74_1._6_1_ = s_openitm5_dat_00005599[7];
        DAT_0000cc7c = s_openitm5_dat_00005599[8];
        DAT_0000cc7c_1._0_1_ = s_openitm5_dat_00005599[9];
        DAT_0000cc7c_1._1_1_ = s_openitm5_dat_00005599[10];
        DAT_0000cc7c_1._2_1_ = s_openitm5_dat_00005599[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a1;
        _memset(&DAT_0000cc80,0x20,0x208);
        DAT_0000ce88 = s_plautogen_dat_000055a6[0];
        DAT_0000ce88_1._0_1_ = s_plautogen_dat_000055a6[1];
        DAT_0000ce88_1._1_1_ = s_plautogen_dat_000055a6[2];
        DAT_0000ce88_1._2_1_ = s_plautogen_dat_000055a6[3];
        DAT_0000ce88_1._3_1_ = s_plautogen_dat_000055a6[4];
        DAT_0000ce88_1._4_1_ = s_plautogen_dat_000055a6[5];
        DAT_0000ce88_1._5_1_ = s_plautogen_dat_000055a6[6];
        DAT_0000ce88_1._6_1_ = s_plautogen_dat_000055a6[7];
        DAT_0000ce90 = s_plautogen_dat_000055a6[8];
        DAT_0000ce90_1._0_1_ = s_plautogen_dat_000055a6[9];
        DAT_0000ce90_1._1_1_ = s_plautogen_dat_000055a6[10];
        DAT_0000ce90_1._2_1_ = s_plautogen_dat_000055a6[0xb];
        DAT_0000ce94 = s_plautogen_dat_000055a6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45e8;
        _memset(&DAT_0000ce95,0x20,0x207);
        DAT_0000d09c = s_bostkitm_dat_000055b4[0];
        DAT_0000d09c_1._0_1_ = s_bostkitm_dat_000055b4[1];
        DAT_0000d09c_1._1_1_ = s_bostkitm_dat_000055b4[2];
        DAT_0000d09c_1._2_1_ = s_bostkitm_dat_000055b4[3];
        DAT_0000d09c_1._3_1_ = s_bostkitm_dat_000055b4[4];
        DAT_0000d09c_1._4_1_ = s_bostkitm_dat_000055b4[5];
        DAT_0000d09c_1._5_1_ = s_bostkitm_dat_000055b4[6];
        DAT_0000d09c_1._6_1_ = s_bostkitm_dat_000055b4[7];
        DAT_0000d0a4 = s_bostkitm_dat_000055b4[8];
        DAT_0000d0a4_1._0_1_ = s_bostkitm_dat_000055b4[9];
        DAT_0000d0a4_1._1_1_ = s_bostkitm_dat_000055b4[10];
        DAT_0000d0a4_1._2_1_ = s_bostkitm_dat_000055b4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4623;
        _memset(&DAT_0000d0a8,0x20,0x208);
        DAT_0000d2b0 = s_pay_dat_000055c1[0];
        DAT_0000d2b0_1._0_1_ = s_pay_dat_000055c1[1];
        DAT_0000d2b0_1._1_1_ = s_pay_dat_000055c1[2];
        DAT_0000d2b0_1._2_1_ = s_pay_dat_000055c1[3];
        DAT_0000d2b4 = s_pay_dat_000055c1[4];
        DAT_0000d2b4_1 = s_pay_dat_000055c1[5];
        DAT_0000d2b6 = s_pay_dat_000055c1[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x466a;
        _memset(&DAT_0000d2b7,0x20,0x20d);
        DAT_0000d4c4 = s_cheque_dat_000055c9[0];
        DAT_0000d4c4_1._0_1_ = s_cheque_dat_000055c9[1];
        DAT_0000d4c4_1._1_1_ = s_cheque_dat_000055c9[2];
        DAT_0000d4c4_1._2_1_ = s_cheque_dat_000055c9[3];
        DAT_0000d4c4_1._3_1_ = s_cheque_dat_000055c9[4];
        DAT_0000d4c4_1._4_1_ = s_cheque_dat_000055c9[5];
        DAT_0000d4c4_1._5_1_ = s_cheque_dat_000055c9[6];
        DAT_0000d4c4_1._6_1_ = s_cheque_dat_000055c9[7];
        DAT_0000d4cc = s_cheque_dat_000055c9[8];
        DAT_0000d4cc_1 = s_cheque_dat_000055c9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46a7;
        _memset(&DAT_0000d4ce,0x20,0x20a);
        DAT_0000d6d8 = s_irsacnts_dat_000055d4[0];
        DAT_0000d6d8_1._0_1_ = s_irsacnts_dat_000055d4[1];
        DAT_0000d6d8_1._1_1_ = s_irsacnts_dat_000055d4[2];
        DAT_0000d6d8_1._2_1_ = s_irsacnts_dat_000055d4[3];
        DAT_0000d6d8_1._3_1_ = s_irsacnts_dat_000055d4[4];
        DAT_0000d6d8_1._4_1_ = s_irsacnts_dat_000055d4[5];
        DAT_0000d6d8_1._5_1_ = s_irsacnts_dat_000055d4[6];
        DAT_0000d6d8_1._6_1_ = s_irsacnts_dat_000055d4[7];
        DAT_0000d6e0 = s_irsacnts_dat_000055d4[8];
        DAT_0000d6e0_1._0_1_ = s_irsacnts_dat_000055d4[9];
        DAT_0000d6e0_1._1_1_ = s_irsacnts_dat_000055d4[10];
        DAT_0000d6e0_1._2_1_ = s_irsacnts_dat_000055d4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46e2;
        _memset(&DAT_0000d6e4,0x20,0x208);
        DAT_0000d8ec = s_irsdflt_dat_000055e1[0];
        DAT_0000d8ec_1._0_1_ = s_irsdflt_dat_000055e1[1];
        DAT_0000d8ec_1._1_1_ = s_irsdflt_dat_000055e1[2];
        DAT_0000d8ec_1._2_1_ = s_irsdflt_dat_000055e1[3];
        DAT_0000d8ec_1._3_1_ = s_irsdflt_dat_000055e1[4];
        DAT_0000d8ec_1._4_1_ = s_irsdflt_dat_000055e1[5];
        DAT_0000d8ec_1._5_1_ = s_irsdflt_dat_000055e1[6];
        DAT_0000d8ec_1._6_1_ = s_irsdflt_dat_000055e1[7];
        DAT_0000d8f4 = s_irsdflt_dat_000055e1[8];
        DAT_0000d8f4_1 = s_irsdflt_dat_000055e1[9];
        DAT_0000d8f6 = s_irsdflt_dat_000055e1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x472b;
        _memset(&DAT_0000d8f7,0x20,0x209);
        DAT_0000db00 = s_irspost_dat_000055ed[0];
        DAT_0000db00_1._0_1_ = s_irspost_dat_000055ed[1];
        DAT_0000db00_1._1_1_ = s_irspost_dat_000055ed[2];
        DAT_0000db00_1._2_1_ = s_irspost_dat_000055ed[3];
        DAT_0000db00_1._3_1_ = s_irspost_dat_000055ed[4];
        DAT_0000db00_1._4_1_ = s_irspost_dat_000055ed[5];
        DAT_0000db00_1._5_1_ = s_irspost_dat_000055ed[6];
        DAT_0000db00_1._6_1_ = s_irspost_dat_000055ed[7];
        DAT_0000db08 = s_irspost_dat_000055ed[8];
        DAT_0000db08_1 = s_irspost_dat_000055ed[9];
        DAT_0000db0a = s_irspost_dat_000055ed[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4774;
        _memset(&DAT_0000db0b,0x20,0x209);
        DAT_0000dd14 = s_irsfinal_dat_000055f9[0];
        DAT_0000dd14_1._0_1_ = s_irsfinal_dat_000055f9[1];
        DAT_0000dd14_1._1_1_ = s_irsfinal_dat_000055f9[2];
        DAT_0000dd14_1._2_1_ = s_irsfinal_dat_000055f9[3];
        DAT_0000dd14_1._3_1_ = s_irsfinal_dat_000055f9[4];
        DAT_0000dd14_1._4_1_ = s_irsfinal_dat_000055f9[5];
        DAT_0000dd14_1._5_1_ = s_irsfinal_dat_000055f9[6];
        DAT_0000dd14_1._6_1_ = s_irsfinal_dat_000055f9[7];
        DAT_0000dd1c = s_irsfinal_dat_000055f9[8];
        DAT_0000dd1c_1._0_1_ = s_irsfinal_dat_000055f9[9];
        DAT_0000dd1c_1._1_1_ = s_irsfinal_dat_000055f9[10];
        DAT_0000dd1c_1._2_1_ = s_irsfinal_dat_000055f9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47af;
        _memset(&DAT_0000dd20,0x20,0x208);
        DAT_0000df28 = s_postsort_dat_00005606[0];
        DAT_0000df28_1._0_1_ = s_postsort_dat_00005606[1];
        DAT_0000df28_1._1_1_ = s_postsort_dat_00005606[2];
        DAT_0000df28_1._2_1_ = s_postsort_dat_00005606[3];
        DAT_0000df28_1._3_1_ = s_postsort_dat_00005606[4];
        DAT_0000df28_1._4_1_ = s_postsort_dat_00005606[5];
        DAT_0000df28_1._5_1_ = s_postsort_dat_00005606[6];
        DAT_0000df28_1._6_1_ = s_postsort_dat_00005606[7];
        DAT_0000df30 = s_postsort_dat_00005606[8];
        DAT_0000df30_1._0_1_ = s_postsort_dat_00005606[9];
        DAT_0000df30_1._1_1_ = s_postsort_dat_00005606[10];
        DAT_0000df30_1._2_1_ = s_postsort_dat_00005606[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ea;
        _memset(&DAT_0000df34,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47fd;
        _cob_move(&_c_42,&_slautogenLD__f_498);
        DAT_0000e13e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x481a;
        _memset(&_slautogenLD__b_500,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4834;
        _memset(&DAT_0000e158,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x484e;
        _memset(&DAT_0000e15b,0x20,0xd);
        _slautogenLD__b_508 = s_SY001_System_1_read_err___00005613[0];
        _slautogenLD__b_508_1._0_1_ = s_SY001_System_1_read_err___00005613[1];
        _slautogenLD__b_508_1._1_1_ = s_SY001_System_1_read_err___00005613[2];
        _slautogenLD__b_508_1._2_1_ = s_SY001_System_1_read_err___00005613[3];
        _slautogenLD__b_508_1._3_1_ = s_SY001_System_1_read_err___00005613[4];
        _slautogenLD__b_508_1._4_1_ = s_SY001_System_1_read_err___00005613[5];
        _slautogenLD__b_508_1._5_1_ = s_SY001_System_1_read_err___00005613[6];
        _slautogenLD__b_508_1._6_1_ = s_SY001_System_1_read_err___00005613[7];
        DAT_0000e178 = s_SY001_System_1_read_err___00005613[8];
        DAT_0000e178_1._0_1_ = s_SY001_System_1_read_err___00005613[9];
        DAT_0000e178_1._1_1_ = s_SY001_System_1_read_err___00005613[10];
        DAT_0000e178_1._2_1_ = s_SY001_System_1_read_err___00005613[0xb];
        DAT_0000e178_1._3_1_ = s_SY001_System_1_read_err___00005613[0xc];
        DAT_0000e178_1._4_1_ = s_SY001_System_1_read_err___00005613[0xd];
        DAT_0000e178_1._5_1_ = s_SY001_System_1_read_err___00005613[0xe];
        DAT_0000e178_1._6_1_ = s_SY001_System_1_read_err___00005613[0xf];
        DAT_0000e180 = s_SY001_System_1_read_err___00005613[0x10];
        DAT_0000e180_1._0_1_ = s_SY001_System_1_read_err___00005613[0x11];
        DAT_0000e180_1._1_1_ = s_SY001_System_1_read_err___00005613[0x12];
        DAT_0000e180_1._2_1_ = s_SY001_System_1_read_err___00005613[0x13];
        DAT_0000e180_1._3_1_ = s_SY001_System_1_read_err___00005613[0x14];
        DAT_0000e180_1._4_1_ = s_SY001_System_1_read_err___00005613[0x15];
        DAT_0000e180_1._5_1_ = s_SY001_System_1_read_err___00005613[0x16];
        DAT_0000e180_1._6_1_ = s_SY001_System_1_read_err___00005613[0x17];
        DAT_0000e188 = s_SY001_System_1_read_err___00005613[0x18];
        DAT_0000e188_1 = s_SY001_System_1_read_err___00005613[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48a2;
        _memcpy(&DAT_0000e18a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48be;
        _memcpy(&DAT_0000e1c5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48dd;
        _memcpy(&DAT_0000e203,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e226 = s_SY008_Note_message___Hit_return_000056cd[0];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_000056cd[1];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_000056cd[2];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_000056cd[3];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_000056cd[4];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_000056cd[5];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_000056cd[6];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_000056cd[7];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_000056cd[8];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_000056cd[9];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_000056cd[10];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_000056cd[0xb];
        DAT_0000e22e_1._3_1_ = s_SY008_Note_message___Hit_return_000056cd[0xc];
        DAT_0000e22e_1._4_1_ = s_SY008_Note_message___Hit_return_000056cd[0xd];
        DAT_0000e22e_1._5_1_ = s_SY008_Note_message___Hit_return_000056cd[0xe];
        DAT_0000e22e_1._6_1_ = s_SY008_Note_message___Hit_return_000056cd[0xf];
        DAT_0000e236 = s_SY008_Note_message___Hit_return_000056cd[0x10];
        DAT_0000e236_1._0_1_ = s_SY008_Note_message___Hit_return_000056cd[0x11];
        DAT_0000e236_1._1_1_ = s_SY008_Note_message___Hit_return_000056cd[0x12];
        DAT_0000e236_1._2_1_ = s_SY008_Note_message___Hit_return_000056cd[0x13];
        DAT_0000e236_1._3_1_ = s_SY008_Note_message___Hit_return_000056cd[0x14];
        DAT_0000e236_1._4_1_ = s_SY008_Note_message___Hit_return_000056cd[0x15];
        DAT_0000e236_1._5_1_ = s_SY008_Note_message___Hit_return_000056cd[0x16];
        DAT_0000e236_1._6_1_ = s_SY008_Note_message___Hit_return_000056cd[0x17];
        DAT_0000e23e = s_SY008_Note_message___Hit_return_000056cd[0x18];
        DAT_0000e23e_1._0_1_ = s_SY008_Note_message___Hit_return_000056cd[0x19];
        DAT_0000e23e_1._1_1_ = s_SY008_Note_message___Hit_return_000056cd[0x1a];
        DAT_0000e23e_1._2_1_ = s_SY008_Note_message___Hit_return_000056cd[0x1b];
        DAT_0000e242 = s_SY008_Note_message___Hit_return_000056cd[0x1c];
        DAT_0000e242_1 = s_SY008_Note_message___Hit_return_000056cd[0x1d];
        DAT_0000e244 = s_SY008_Note_message___Hit_return_000056cd[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x494c;
        _memcpy(&DAT_0000e245,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x496b;
        _memcpy(&DAT_0000e27a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e2a0 = s_SL910_Duplicate_key_s_found___0000574a[0];
        DAT_0000e2a0_1._0_1_ = s_SL910_Duplicate_key_s_found___0000574a[1];
        DAT_0000e2a0_1._1_1_ = s_SL910_Duplicate_key_s_found___0000574a[2];
        DAT_0000e2a0_1._2_1_ = s_SL910_Duplicate_key_s_found___0000574a[3];
        DAT_0000e2a0_1._3_1_ = s_SL910_Duplicate_key_s_found___0000574a[4];
        DAT_0000e2a0_1._4_1_ = s_SL910_Duplicate_key_s_found___0000574a[5];
        DAT_0000e2a0_1._5_1_ = s_SL910_Duplicate_key_s_found___0000574a[6];
        DAT_0000e2a0_1._6_1_ = s_SL910_Duplicate_key_s_found___0000574a[7];
        DAT_0000e2a8 = s_SL910_Duplicate_key_s_found___0000574a[8];
        DAT_0000e2a8_1._0_1_ = s_SL910_Duplicate_key_s_found___0000574a[9];
        DAT_0000e2a8_1._1_1_ = s_SL910_Duplicate_key_s_found___0000574a[10];
        DAT_0000e2a8_1._2_1_ = s_SL910_Duplicate_key_s_found___0000574a[0xb];
        DAT_0000e2a8_1._3_1_ = s_SL910_Duplicate_key_s_found___0000574a[0xc];
        DAT_0000e2a8_1._4_1_ = s_SL910_Duplicate_key_s_found___0000574a[0xd];
        DAT_0000e2a8_1._5_1_ = s_SL910_Duplicate_key_s_found___0000574a[0xe];
        DAT_0000e2a8_1._6_1_ = s_SL910_Duplicate_key_s_found___0000574a[0xf];
        DAT_0000e2b0 = s_SL910_Duplicate_key_s_found___0000574a[0x10];
        DAT_0000e2b0_1._0_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x11];
        DAT_0000e2b0_1._1_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x12];
        DAT_0000e2b0_1._2_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x13];
        DAT_0000e2b0_1._3_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x14];
        DAT_0000e2b0_1._4_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x15];
        DAT_0000e2b0_1._5_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x16];
        DAT_0000e2b0_1._6_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x17];
        DAT_0000e2b8 = s_SL910_Duplicate_key_s_found___0000574a[0x18];
        DAT_0000e2b8_1._0_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x19];
        DAT_0000e2b8_1._1_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x1a];
        DAT_0000e2b8_1._2_1_ = s_SL910_Duplicate_key_s_found___0000574a[0x1b];
        DAT_0000e2bc = s_SL910_Duplicate_key_s_found___0000574a[0x1c];
        DAT_0000e2bc_1 = s_SL910_Duplicate_key_s_found___0000574a[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49ce;
        _memcpy(&DAT_0000e2be,"SL911 Error on SLautogenMT processing    ",0x29);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49ed;
        _memcpy(&DAT_0000e2e7,"SL912 Error opening SLautogen File =  ",0x26);
        DAT_0000e30d = s_SL913_Error_on_reading_file___000057ba[0];
        DAT_0000e30d_1._0_1_ = s_SL913_Error_on_reading_file___000057ba[1];
        DAT_0000e30d_1._1_1_ = s_SL913_Error_on_reading_file___000057ba[2];
        DAT_0000e30d_1._2_1_ = s_SL913_Error_on_reading_file___000057ba[3];
        DAT_0000e30d_1._3_1_ = s_SL913_Error_on_reading_file___000057ba[4];
        DAT_0000e30d_1._4_1_ = s_SL913_Error_on_reading_file___000057ba[5];
        DAT_0000e30d_1._5_1_ = s_SL913_Error_on_reading_file___000057ba[6];
        DAT_0000e30d_1._6_1_ = s_SL913_Error_on_reading_file___000057ba[7];
        DAT_0000e315 = s_SL913_Error_on_reading_file___000057ba[8];
        DAT_0000e315_1._0_1_ = s_SL913_Error_on_reading_file___000057ba[9];
        DAT_0000e315_1._1_1_ = s_SL913_Error_on_reading_file___000057ba[10];
        DAT_0000e315_1._2_1_ = s_SL913_Error_on_reading_file___000057ba[0xb];
        DAT_0000e315_1._3_1_ = s_SL913_Error_on_reading_file___000057ba[0xc];
        DAT_0000e315_1._4_1_ = s_SL913_Error_on_reading_file___000057ba[0xd];
        DAT_0000e315_1._5_1_ = s_SL913_Error_on_reading_file___000057ba[0xe];
        DAT_0000e315_1._6_1_ = s_SL913_Error_on_reading_file___000057ba[0xf];
        DAT_0000e31d = s_SL913_Error_on_reading_file___000057ba[0x10];
        DAT_0000e31d_1._0_1_ = s_SL913_Error_on_reading_file___000057ba[0x11];
        DAT_0000e31d_1._1_1_ = s_SL913_Error_on_reading_file___000057ba[0x12];
        DAT_0000e31d_1._2_1_ = s_SL913_Error_on_reading_file___000057ba[0x13];
        DAT_0000e31d_1._3_1_ = s_SL913_Error_on_reading_file___000057ba[0x14];
        DAT_0000e31d_1._4_1_ = s_SL913_Error_on_reading_file___000057ba[0x15];
        DAT_0000e31d_1._5_1_ = s_SL913_Error_on_reading_file___000057ba[0x16];
        DAT_0000e31d_1._6_1_ = s_SL913_Error_on_reading_file___000057ba[0x17];
        DAT_0000e325 = s_SL913_Error_on_reading_file___000057ba[0x18];
        DAT_0000e325_1._0_1_ = s_SL913_Error_on_reading_file___000057ba[0x19];
        DAT_0000e325_1._1_1_ = s_SL913_Error_on_reading_file___000057ba[0x1a];
        DAT_0000e325_1._2_1_ = s_SL913_Error_on_reading_file___000057ba[0x1b];
        DAT_0000e329 = s_SL913_Error_on_reading_file___000057ba[0x1c];
        DAT_0000e329_1 = s_SL913_Error_on_reading_file___000057ba[0x1d];
        DAT_0000e32b = s_SL914_Error_on_writing_table___000057d9[0];
        DAT_0000e32b_1._0_1_ = s_SL914_Error_on_writing_table___000057d9[1];
        DAT_0000e32b_1._1_1_ = s_SL914_Error_on_writing_table___000057d9[2];
        DAT_0000e32b_1._2_1_ = s_SL914_Error_on_writing_table___000057d9[3];
        DAT_0000e32b_1._3_1_ = s_SL914_Error_on_writing_table___000057d9[4];
        DAT_0000e32b_1._4_1_ = s_SL914_Error_on_writing_table___000057d9[5];
        DAT_0000e32b_1._5_1_ = s_SL914_Error_on_writing_table___000057d9[6];
        DAT_0000e32b_1._6_1_ = s_SL914_Error_on_writing_table___000057d9[7];
        DAT_0000e333 = s_SL914_Error_on_writing_table___000057d9[8];
        DAT_0000e333_1._0_1_ = s_SL914_Error_on_writing_table___000057d9[9];
        DAT_0000e333_1._1_1_ = s_SL914_Error_on_writing_table___000057d9[10];
        DAT_0000e333_1._2_1_ = s_SL914_Error_on_writing_table___000057d9[0xb];
        DAT_0000e333_1._3_1_ = s_SL914_Error_on_writing_table___000057d9[0xc];
        DAT_0000e333_1._4_1_ = s_SL914_Error_on_writing_table___000057d9[0xd];
        DAT_0000e333_1._5_1_ = s_SL914_Error_on_writing_table___000057d9[0xe];
        DAT_0000e333_1._6_1_ = s_SL914_Error_on_writing_table___000057d9[0xf];
        DAT_0000e33b = s_SL914_Error_on_writing_table___000057d9[0x10];
        DAT_0000e33b_1._0_1_ = s_SL914_Error_on_writing_table___000057d9[0x11];
        DAT_0000e33b_1._1_1_ = s_SL914_Error_on_writing_table___000057d9[0x12];
        DAT_0000e33b_1._2_1_ = s_SL914_Error_on_writing_table___000057d9[0x13];
        DAT_0000e33b_1._3_1_ = s_SL914_Error_on_writing_table___000057d9[0x14];
        DAT_0000e33b_1._4_1_ = s_SL914_Error_on_writing_table___000057d9[0x15];
        DAT_0000e33b_1._5_1_ = s_SL914_Error_on_writing_table___000057d9[0x16];
        DAT_0000e33b_1._6_1_ = s_SL914_Error_on_writing_table___000057d9[0x17];
        DAT_0000e343 = s_SL914_Error_on_writing_table___000057d9[0x18];
        DAT_0000e343_1._0_1_ = s_SL914_Error_on_writing_table___000057d9[0x19];
        DAT_0000e343_1._1_1_ = s_SL914_Error_on_writing_table___000057d9[0x1a];
        DAT_0000e343_1._2_1_ = s_SL914_Error_on_writing_table___000057d9[0x1b];
        DAT_0000e347 = s_SL914_Error_on_writing_table___000057d9[0x1c];
        DAT_0000e347_1 = s_SL914_Error_on_writing_table___000057d9[0x1d];
        DAT_0000e349 = s_SL914_Error_on_writing_table___000057d9[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4aa0;
        _memcpy(&DAT_0000e34a,"SL015 Error opening SLautogen Table = ",0x26);
        DAT_0000e370 = s_SL918_RDBMS_details___00005820[0];
        DAT_0000e370_1._0_1_ = s_SL918_RDBMS_details___00005820[1];
        DAT_0000e370_1._1_1_ = s_SL918_RDBMS_details___00005820[2];
        DAT_0000e370_1._2_1_ = s_SL918_RDBMS_details___00005820[3];
        DAT_0000e370_1._3_1_ = s_SL918_RDBMS_details___00005820[4];
        DAT_0000e370_1._4_1_ = s_SL918_RDBMS_details___00005820[5];
        DAT_0000e370_1._5_1_ = s_SL918_RDBMS_details___00005820[6];
        DAT_0000e370_1._6_1_ = s_SL918_RDBMS_details___00005820[7];
        DAT_0000e378 = s_SL918_RDBMS_details___00005820[8];
        DAT_0000e378_1._0_1_ = s_SL918_RDBMS_details___00005820[9];
        DAT_0000e378_1._1_1_ = s_SL918_RDBMS_details___00005820[10];
        DAT_0000e378_1._2_1_ = s_SL918_RDBMS_details___00005820[0xb];
        DAT_0000e378_1._3_1_ = s_SL918_RDBMS_details___00005820[0xc];
        DAT_0000e378_1._4_1_ = s_SL918_RDBMS_details___00005820[0xd];
        DAT_0000e378_1._5_1_ = s_SL918_RDBMS_details___00005820[0xe];
        DAT_0000e378_1._6_1_ = s_SL918_RDBMS_details___00005820[0xf];
        DAT_0000e380 = s_SL918_RDBMS_details___00005820[0x10];
        DAT_0000e380_1._0_1_ = s_SL918_RDBMS_details___00005820[0x11];
        DAT_0000e380_1._1_1_ = s_SL918_RDBMS_details___00005820[0x12];
        DAT_0000e380_1._2_1_ = s_SL918_RDBMS_details___00005820[0x13];
        DAT_0000e384 = s_SL918_RDBMS_details___00005820[0x14];
        DAT_0000e384_1 = s_SL918_RDBMS_details___00005820[0x15];
        DAT_0000e386 = s_SL919_No_Data___aborting_00005837[0];
        DAT_0000e386_1._0_1_ = s_SL919_No_Data___aborting_00005837[1];
        DAT_0000e386_1._1_1_ = s_SL919_No_Data___aborting_00005837[2];
        DAT_0000e386_1._2_1_ = s_SL919_No_Data___aborting_00005837[3];
        DAT_0000e386_1._3_1_ = s_SL919_No_Data___aborting_00005837[4];
        DAT_0000e386_1._4_1_ = s_SL919_No_Data___aborting_00005837[5];
        DAT_0000e386_1._5_1_ = s_SL919_No_Data___aborting_00005837[6];
        DAT_0000e386_1._6_1_ = s_SL919_No_Data___aborting_00005837[7];
        DAT_0000e38e = s_SL919_No_Data___aborting_00005837[8];
        DAT_0000e38e_1._0_1_ = s_SL919_No_Data___aborting_00005837[9];
        DAT_0000e38e_1._1_1_ = s_SL919_No_Data___aborting_00005837[10];
        DAT_0000e38e_1._2_1_ = s_SL919_No_Data___aborting_00005837[0xb];
        DAT_0000e38e_1._3_1_ = s_SL919_No_Data___aborting_00005837[0xc];
        DAT_0000e38e_1._4_1_ = s_SL919_No_Data___aborting_00005837[0xd];
        DAT_0000e38e_1._5_1_ = s_SL919_No_Data___aborting_00005837[0xe];
        DAT_0000e38e_1._6_1_ = s_SL919_No_Data___aborting_00005837[0xf];
        DAT_0000e396 = s_SL919_No_Data___aborting_00005837[0x10];
        DAT_0000e396_1._0_1_ = s_SL919_No_Data___aborting_00005837[0x11];
        DAT_0000e396_1._1_1_ = s_SL919_No_Data___aborting_00005837[0x12];
        DAT_0000e396_1._2_1_ = s_SL919_No_Data___aborting_00005837[0x13];
        DAT_0000e396_1._3_1_ = s_SL919_No_Data___aborting_00005837[0x14];
        DAT_0000e396_1._4_1_ = s_SL919_No_Data___aborting_00005837[0x15];
        DAT_0000e396_1._5_1_ = s_SL919_No_Data___aborting_00005837[0x16];
        DAT_0000e396_1._6_1_ = s_SL919_No_Data___aborting_00005837[0x17];
        DAT_0000e39e = s_SL997_No_Slautogen_file_present_00005850[0];
        DAT_0000e39e_1._0_1_ = s_SL997_No_Slautogen_file_present_00005850[1];
        DAT_0000e39e_1._1_1_ = s_SL997_No_Slautogen_file_present_00005850[2];
        DAT_0000e39e_1._2_1_ = s_SL997_No_Slautogen_file_present_00005850[3];
        DAT_0000e39e_1._3_1_ = s_SL997_No_Slautogen_file_present_00005850[4];
        DAT_0000e39e_1._4_1_ = s_SL997_No_Slautogen_file_present_00005850[5];
        DAT_0000e39e_1._5_1_ = s_SL997_No_Slautogen_file_present_00005850[6];
        DAT_0000e39e_1._6_1_ = s_SL997_No_Slautogen_file_present_00005850[7];
        DAT_0000e3a6 = s_SL997_No_Slautogen_file_present_00005850[8];
        DAT_0000e3a6_1._0_1_ = s_SL997_No_Slautogen_file_present_00005850[9];
        DAT_0000e3a6_1._1_1_ = s_SL997_No_Slautogen_file_present_00005850[10];
        DAT_0000e3a6_1._2_1_ = s_SL997_No_Slautogen_file_present_00005850[0xb];
        DAT_0000e3a6_1._3_1_ = s_SL997_No_Slautogen_file_present_00005850[0xc];
        DAT_0000e3a6_1._4_1_ = s_SL997_No_Slautogen_file_present_00005850[0xd];
        DAT_0000e3a6_1._5_1_ = s_SL997_No_Slautogen_file_present_00005850[0xe];
        DAT_0000e3a6_1._6_1_ = s_SL997_No_Slautogen_file_present_00005850[0xf];
        DAT_0000e3ae = s_SL997_No_Slautogen_file_present_00005850[0x10];
        DAT_0000e3ae_1._0_1_ = s_SL997_No_Slautogen_file_present_00005850[0x11];
        DAT_0000e3ae_1._1_1_ = s_SL997_No_Slautogen_file_present_00005850[0x12];
        DAT_0000e3ae_1._2_1_ = s_SL997_No_Slautogen_file_present_00005850[0x13];
        DAT_0000e3ae_1._3_1_ = s_SL997_No_Slautogen_file_present_00005850[0x14];
        DAT_0000e3ae_1._4_1_ = s_SL997_No_Slautogen_file_present_00005850[0x15];
        DAT_0000e3ae_1._5_1_ = s_SL997_No_Slautogen_file_present_00005850[0x16];
        DAT_0000e3ae_1._6_1_ = s_SL997_No_Slautogen_file_present_00005850[0x17];
        DAT_0000e3b6 = s_SL997_No_Slautogen_file_present_00005850[0x18];
        DAT_0000e3b6_1._0_1_ = s_SL997_No_Slautogen_file_present_00005850[0x19];
        DAT_0000e3b6_1._1_1_ = s_SL997_No_Slautogen_file_present_00005850[0x1a];
        DAT_0000e3b6_1._2_1_ = s_SL997_No_Slautogen_file_present_00005850[0x1b];
        DAT_0000e3b6_1._3_1_ = s_SL997_No_Slautogen_file_present_00005850[0x1c];
        DAT_0000e3b6_1._4_1_ = s_SL997_No_Slautogen_file_present_00005850[0x1d];
        DAT_0000e3b6_1._5_1_ = s_SL997_No_Slautogen_file_present_00005850[0x1e];
        DAT_0000e3b6_1._6_1_ = s_SL997_No_Slautogen_file_present_00005850[0x1f];
        DAT_0000e3be = s_SL998_Rewriting_00005871[0];
        DAT_0000e3be_1._0_1_ = s_SL998_Rewriting_00005871[1];
        DAT_0000e3be_1._1_1_ = s_SL998_Rewriting_00005871[2];
        DAT_0000e3be_1._2_1_ = s_SL998_Rewriting_00005871[3];
        DAT_0000e3be_1._3_1_ = s_SL998_Rewriting_00005871[4];
        DAT_0000e3be_1._4_1_ = s_SL998_Rewriting_00005871[5];
        DAT_0000e3be_1._5_1_ = s_SL998_Rewriting_00005871[6];
        DAT_0000e3be_1._6_1_ = s_SL998_Rewriting_00005871[7];
        DAT_0000e3c6 = s_SL998_Rewriting_00005871[8];
        DAT_0000e3c6_1._0_1_ = s_SL998_Rewriting_00005871[9];
        DAT_0000e3c6_1._1_1_ = s_SL998_Rewriting_00005871[10];
        DAT_0000e3c6_1._2_1_ = s_SL998_Rewriting_00005871[0xb];
        DAT_0000e3ca = s_SL998_Rewriting_00005871[0xc];
        DAT_0000e3ca_1 = s_SL998_Rewriting_00005871[0xd];
        DAT_0000e3cc = s_SL998_Rewriting_00005871[0xe];
        DAT_0000e3cd = s_SL999_Ignoring__00005881[0];
        DAT_0000e3cd_1._0_1_ = s_SL999_Ignoring__00005881[1];
        DAT_0000e3cd_1._1_1_ = s_SL999_Ignoring__00005881[2];
        DAT_0000e3cd_1._2_1_ = s_SL999_Ignoring__00005881[3];
        DAT_0000e3cd_1._3_1_ = s_SL999_Ignoring__00005881[4];
        DAT_0000e3cd_1._4_1_ = s_SL999_Ignoring__00005881[5];
        DAT_0000e3cd_1._5_1_ = s_SL999_Ignoring__00005881[6];
        DAT_0000e3cd_1._6_1_ = s_SL999_Ignoring__00005881[7];
        DAT_0000e3d5 = s_SL999_Ignoring__00005881[8];
        DAT_0000e3d5_1._0_1_ = s_SL999_Ignoring__00005881[9];
        DAT_0000e3d5_1._1_1_ = s_SL999_Ignoring__00005881[10];
        DAT_0000e3d5_1._2_1_ = s_SL999_Ignoring__00005881[0xb];
        DAT_0000e3d9 = s_SL999_Ignoring__00005881[0xc];
        DAT_0000e3d9_1 = s_SL999_Ignoring__00005881[0xd];
        DAT_0000e3db = s_SL999_Ignoring__00005881[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bb6;
        _memset(&_slautogenLD__b_527,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bd0;
        _cob_file_malloc(&_slautogenLD__h_SYSTEM_FILE,&_slautogenLD__k_SYSTEM_FILE,1,0);
        *_slautogenLD__k_SYSTEM_FILE = &_slautogenLD__f_386;
        *(undefined4 *)((long)_slautogenLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_slautogenLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_slautogenLD__h_SYSTEM_FILE = "system-file";
        _slautogenLD__h_SYSTEM_FILE[1] = &_slautogenLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c36;
        _memset(&_slautogenLD__h_SYSTEM_FILE_status,0x30,2);
        _slautogenLD__h_SYSTEM_FILE[2] = &_slautogenLD__f_459;
        _slautogenLD__h_SYSTEM_FILE[3] = &_slautogenLD__f_275;
        _slautogenLD__h_SYSTEM_FILE[4] = 0;
        _slautogenLD__h_SYSTEM_FILE[10] = 0x400;
        _slautogenLD__h_SYSTEM_FILE[0xb] = 0x400;
        _slautogenLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_slautogenLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_slautogenLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_slautogenLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_slautogenLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_slautogenLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_slautogenLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_slautogenLD__h_SYSTEM_FILE + 0xf) = 1;
        _slautogenLD__initialized = 1;
      }
      *(int *)(_slautogenLD__module + 0x60) = *(int *)(_slautogenLD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_00003076;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f23;
        _cob_get_environment(&_c_29,&_slautogenLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f36;
        _cob_get_environment(&_c_30,&_slautogenLD__f_279);
        if ((_slautogenLD__b_280 == ' ') || (_slautogenLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f79;
          _cob_display_field(&_slautogenLD__f_514,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fa1;
          _cob_display_field(&_slautogenLD__f_513,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fc1;
          _cob_accept_field(&_slautogenLD__f_289,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e23;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fef;
          _cob_stop_run(_slautogenLD__b_2);
        }
        if ((_slautogenLD__b_280 == '\\') || (_slautogenLD__b_280 == '/')) {
          _slautogenLD__b_278 = _slautogenLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004dec:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004e23:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004e28;
  ___stack_chk_fail();
}


// ========================================
// Function: _slautogenLD_module_init
// Address:  00004e30
// ========================================

void _slautogenLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "slautogenLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:28";
  *(char **)(param_1 + 0x20) = "slautogenLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab8;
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
// Address:  00004f9f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004fa5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004fab
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004fb1
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004fb7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004fbd
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004fc3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004fc9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004fcf
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004fd5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004fdb
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004fe1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004fe7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004fed
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004ff3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004ff9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004fff
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00005005
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000500b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000500b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00005011
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005011. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00005017
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000501d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000501d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00005023
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00005029
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005029. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  0000502f
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000502f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00005035
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000503b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000503b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005041
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00005047
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000504d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000504d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005053
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00005059
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000505f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000505f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00005065
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000506b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00005071
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005071. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00005077
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000507d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000507d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005083
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005083. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
