// Ghidra decompiled output for: common_slpostingLD.dylib
// Decompiled at: Mon Apr 06 13:51:28 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slpostingLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _slpostingLD
// Address:  00000710
// ========================================

void _slpostingLD(void)

{
  _slpostingLD_(0);
  return;
}


// ========================================
// Function: _slpostingLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _slpostingLD_(int param_1)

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
        if (_slpostingLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004bd3;
        }
        if ((_slpostingLD__module != 0) && (*(int *)(_slpostingLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004c0a;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4b38;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_slpostingLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4b5f;
          _cob_close(_slpostingLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b72;
        _cob_file_free(&_slpostingLD__h_SYSTEM_FILE,&_slpostingLD__k_SYSTEM_FILE);
        __slpostingLD__call_ACAS__Sysout = 0;
        __slpostingLD__call_MySQL_commit = 0;
        __slpostingLD__call_MySQL_rollback = 0;
        __slpostingLD__call_acas008 = 0;
        __slpostingLD__call_acas__get__params = 0;
        _slpostingLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bbf;
        _cob_module_free(&_slpostingLD__module);
        _slpostingLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_slpostingLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_slpostingLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000036de;
      if (_slpostingLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x370b;
        _slpostingLD_module_init(_slpostingLD__module);
        *(undefined8 *)(_slpostingLD__module + 0x38) = 0;
        *(undefined **)(_slpostingLD__module + 0x40) = &_slpostingLD__f_459;
        *(undefined8 *)(_slpostingLD__module + 0x48) = 0;
        *(undefined8 *)(_slpostingLD__module + 0x98) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xa0) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xa8) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xb0) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xc0) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xb8) = 0;
        *(undefined8 *)(_slpostingLD__module + 200) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xd0) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xd8) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xe0) = 0;
        *(undefined8 *)(_slpostingLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x380d;
        _cob_set_cancel(_slpostingLD__module);
        _slpostingLD__b_2 = 0;
        _slpostingLD__b_276 = s_slpostingLD__3_02_12__00005208[0];
        _slpostingLD__b_276_1._0_1_ = s_slpostingLD__3_02_12__00005208[1];
        _slpostingLD__b_276_1._1_1_ = s_slpostingLD__3_02_12__00005208[2];
        _slpostingLD__b_276_1._2_1_ = s_slpostingLD__3_02_12__00005208[3];
        _slpostingLD__b_276_1._3_1_ = s_slpostingLD__3_02_12__00005208[4];
        _slpostingLD__b_276_1._4_1_ = s_slpostingLD__3_02_12__00005208[5];
        _slpostingLD__b_276_1._5_1_ = s_slpostingLD__3_02_12__00005208[6];
        _slpostingLD__b_276_1._6_1_ = s_slpostingLD__3_02_12__00005208[7];
        DAT_00007ae8 = s_slpostingLD__3_02_12__00005208[8];
        DAT_00007ae8_1._0_1_ = s_slpostingLD__3_02_12__00005208[9];
        DAT_00007ae8_1._1_1_ = s_slpostingLD__3_02_12__00005208[10];
        DAT_00007ae8_1._2_1_ = s_slpostingLD__3_02_12__00005208[0xb];
        DAT_00007ae8_1._3_1_ = s_slpostingLD__3_02_12__00005208[0xc];
        DAT_00007ae8_1._4_1_ = s_slpostingLD__3_02_12__00005208[0xd];
        DAT_00007ae8_1._5_1_ = s_slpostingLD__3_02_12__00005208[0xe];
        DAT_00007ae8_1._6_1_ = s_slpostingLD__3_02_12__00005208[0xf];
        DAT_00007af0 = s_slpostingLD__3_02_12__00005208[0x10];
        DAT_00007af0_1._0_1_ = s_slpostingLD__3_02_12__00005208[0x11];
        DAT_00007af0_1._1_1_ = s_slpostingLD__3_02_12__00005208[0x12];
        DAT_00007af0_1._2_1_ = s_slpostingLD__3_02_12__00005208[0x13];
        DAT_00007af4 = s_slpostingLD__3_02_12__00005208[0x14];
        DAT_00007af4_1 = s_slpostingLD__3_02_12__00005208[0x15];
        _slpostingLD__b_277 = 0;
        _slpostingLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3871;
        _memset(&_slpostingLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3887;
        _memset(&_slpostingLD__b_280,0x20,500);
        _slpostingLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38a4;
        _memset(&_slpostingLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ba;
        _memset(&_slpostingLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38d0;
        _memset(&_slpostingLD__b_285,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ea;
        _memset(&DAT_00008566,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3904;
        _memset(&DAT_0000856c,0x30,6);
        DAT_00008572 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3921;
        _memset(&_slpostingLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3937;
        _memset(&_slpostingLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x394d;
        _memset(&_slpostingLD__b_292,0x20,0x144);
        _slpostingLD__b_299 = 0x31;
        DAT_00008781 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3975;
        _memset(&DAT_00008782,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x398b;
        _memset(&_slpostingLD__b_305,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a5;
        _memset(&DAT_0000879a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39bf;
        _memset(&DAT_000087a4,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39d9;
        _memset(&DAT_000087b7,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f3;
        _memset(&DAT_000087d7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a0d;
        _memset(&DAT_000087d9,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a27;
        _memset(&DAT_000087db,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a3d;
        _memset(&_slpostingLD__b_318,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a54;
        _memset(&DAT_000087f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6e;
        _memset(&DAT_000087f7,0x30,2);
        DAT_000087f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a8f;
        _memset(&DAT_000087fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa9;
        _memset(&DAT_00008802,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac6;
        _memset(&DAT_00008a0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae3;
        _memset(&DAT_00008c1c,0x20,0x16);
        DAT_00008c32 = 0x20;
        DAT_00008c33 = 0x30;
        DAT_00008c34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b15;
        _memset(&DAT_00008c35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b32;
        _memset(&DAT_00008c38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b4f;
        _memset(&DAT_00008c3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b6c;
        _memset(&DAT_00008e3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b89;
        _memset(&DAT_00008e42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba6;
        _memset(&DAT_00008e82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc3;
        _memset(&DAT_00008f69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be0;
        _memset(&DAT_00008f6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bfd;
        _memset(&DAT_00008f72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1a;
        _memset(&DAT_00008f7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c37;
        _memset(&DAT_00008f8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c54;
        _memset(&DAT_00008f96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c71;
        _memset(&DAT_00008fb6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c8e;
        _memset(&DAT_00008ff6,0x20,5);
        DAT_00008ffb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cb2;
        _memset(&DAT_00008ffc,0x30,5);
        _slpostingLD__b_389 = s_pretrans_tmp_0000521f[0];
        _slpostingLD__b_389_1._0_1_ = s_pretrans_tmp_0000521f[1];
        _slpostingLD__b_389_1._1_1_ = s_pretrans_tmp_0000521f[2];
        _slpostingLD__b_389_1._2_1_ = s_pretrans_tmp_0000521f[3];
        _slpostingLD__b_389_1._3_1_ = s_pretrans_tmp_0000521f[4];
        _slpostingLD__b_389_1._4_1_ = s_pretrans_tmp_0000521f[5];
        _slpostingLD__b_389_1._5_1_ = s_pretrans_tmp_0000521f[6];
        _slpostingLD__b_389_1._6_1_ = s_pretrans_tmp_0000521f[7];
        DAT_00009018 = s_pretrans_tmp_0000521f[8];
        DAT_00009018_1._0_1_ = s_pretrans_tmp_0000521f[9];
        DAT_00009018_1._1_1_ = s_pretrans_tmp_0000521f[10];
        DAT_00009018_1._2_1_ = s_pretrans_tmp_0000521f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce6;
        _memset(&DAT_0000901c,0x20,0x208);
        DAT_00009224 = s_postrans_tmp_0000522c[0];
        DAT_00009224_1._0_1_ = s_postrans_tmp_0000522c[1];
        DAT_00009224_1._1_1_ = s_postrans_tmp_0000522c[2];
        DAT_00009224_1._2_1_ = s_postrans_tmp_0000522c[3];
        DAT_00009224_1._3_1_ = s_postrans_tmp_0000522c[4];
        DAT_00009224_1._4_1_ = s_postrans_tmp_0000522c[5];
        DAT_00009224_1._5_1_ = s_postrans_tmp_0000522c[6];
        DAT_00009224_1._6_1_ = s_postrans_tmp_0000522c[7];
        DAT_0000922c = s_postrans_tmp_0000522c[8];
        DAT_0000922c_1._0_1_ = s_postrans_tmp_0000522c[9];
        DAT_0000922c_1._1_1_ = s_postrans_tmp_0000522c[10];
        DAT_0000922c_1._2_1_ = s_postrans_tmp_0000522c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d21;
        _memset(&DAT_00009230,0x20,0x208);
        DAT_00009438 = s_system_dat_00005239[0];
        DAT_00009438_1._0_1_ = s_system_dat_00005239[1];
        DAT_00009438_1._1_1_ = s_system_dat_00005239[2];
        DAT_00009438_1._2_1_ = s_system_dat_00005239[3];
        DAT_00009438_1._3_1_ = s_system_dat_00005239[4];
        DAT_00009438_1._4_1_ = s_system_dat_00005239[5];
        DAT_00009438_1._5_1_ = s_system_dat_00005239[6];
        DAT_00009438_1._6_1_ = s_system_dat_00005239[7];
        DAT_00009440 = s_system_dat_00005239[8];
        DAT_00009440_1 = s_system_dat_00005239[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d5e;
        _memset(&DAT_00009442,0x20,0x20a);
        DAT_0000964c = s_archive_dat_00005244[0];
        DAT_0000964c_1._0_1_ = s_archive_dat_00005244[1];
        DAT_0000964c_1._1_1_ = s_archive_dat_00005244[2];
        DAT_0000964c_1._2_1_ = s_archive_dat_00005244[3];
        DAT_0000964c_1._3_1_ = s_archive_dat_00005244[4];
        DAT_0000964c_1._4_1_ = s_archive_dat_00005244[5];
        DAT_0000964c_1._5_1_ = s_archive_dat_00005244[6];
        DAT_0000964c_1._6_1_ = s_archive_dat_00005244[7];
        DAT_00009654 = s_archive_dat_00005244[8];
        DAT_00009654_1 = s_archive_dat_00005244[9];
        DAT_00009656 = s_archive_dat_00005244[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da7;
        _memset(&DAT_00009657,0x20,0x209);
        DAT_00009860 = s_final_dat_00005250[0];
        DAT_00009860_1._0_1_ = s_final_dat_00005250[1];
        DAT_00009860_1._1_1_ = s_final_dat_00005250[2];
        DAT_00009860_1._2_1_ = s_final_dat_00005250[3];
        DAT_00009860_1._3_1_ = s_final_dat_00005250[4];
        DAT_00009860_1._4_1_ = s_final_dat_00005250[5];
        DAT_00009860_1._5_1_ = s_final_dat_00005250[6];
        DAT_00009860_1._6_1_ = s_final_dat_00005250[7];
        DAT_00009868 = s_final_dat_00005250[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de2;
        _memset(&DAT_00009869,0x20,0x20b);
        DAT_00009a74 = s_slautogen_dat_0000525a[0];
        DAT_00009a74_1._0_1_ = s_slautogen_dat_0000525a[1];
        DAT_00009a74_1._1_1_ = s_slautogen_dat_0000525a[2];
        DAT_00009a74_1._2_1_ = s_slautogen_dat_0000525a[3];
        DAT_00009a74_1._3_1_ = s_slautogen_dat_0000525a[4];
        DAT_00009a74_1._4_1_ = s_slautogen_dat_0000525a[5];
        DAT_00009a74_1._5_1_ = s_slautogen_dat_0000525a[6];
        DAT_00009a74_1._6_1_ = s_slautogen_dat_0000525a[7];
        DAT_00009a7c = s_slautogen_dat_0000525a[8];
        DAT_00009a7c_1._0_1_ = s_slautogen_dat_0000525a[9];
        DAT_00009a7c_1._1_1_ = s_slautogen_dat_0000525a[10];
        DAT_00009a7c_1._2_1_ = s_slautogen_dat_0000525a[0xb];
        DAT_00009a80 = s_slautogen_dat_0000525a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e29;
        _memset(&DAT_00009a81,0x20,0x207);
        DAT_00009c88 = s_ledger_dat_00005268[0];
        DAT_00009c88_1._0_1_ = s_ledger_dat_00005268[1];
        DAT_00009c88_1._1_1_ = s_ledger_dat_00005268[2];
        DAT_00009c88_1._2_1_ = s_ledger_dat_00005268[3];
        DAT_00009c88_1._3_1_ = s_ledger_dat_00005268[4];
        DAT_00009c88_1._4_1_ = s_ledger_dat_00005268[5];
        DAT_00009c88_1._5_1_ = s_ledger_dat_00005268[6];
        DAT_00009c88_1._6_1_ = s_ledger_dat_00005268[7];
        DAT_00009c90 = s_ledger_dat_00005268[8];
        DAT_00009c90_1 = s_ledger_dat_00005268[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e66;
        _memset(&DAT_00009c92,0x20,0x20a);
        DAT_00009e9c = s_posting_dat_00005273[0];
        DAT_00009e9c_1._0_1_ = s_posting_dat_00005273[1];
        DAT_00009e9c_1._1_1_ = s_posting_dat_00005273[2];
        DAT_00009e9c_1._2_1_ = s_posting_dat_00005273[3];
        DAT_00009e9c_1._3_1_ = s_posting_dat_00005273[4];
        DAT_00009e9c_1._4_1_ = s_posting_dat_00005273[5];
        DAT_00009e9c_1._5_1_ = s_posting_dat_00005273[6];
        DAT_00009e9c_1._6_1_ = s_posting_dat_00005273[7];
        DAT_00009ea4 = s_posting_dat_00005273[8];
        DAT_00009ea4_1 = s_posting_dat_00005273[9];
        DAT_00009ea6 = s_posting_dat_00005273[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eaf;
        _memset(&DAT_00009ea7,0x20,0x209);
        DAT_0000a0b0 = s_batch_dat_0000527f[0];
        DAT_0000a0b0_1._0_1_ = s_batch_dat_0000527f[1];
        DAT_0000a0b0_1._1_1_ = s_batch_dat_0000527f[2];
        DAT_0000a0b0_1._2_1_ = s_batch_dat_0000527f[3];
        DAT_0000a0b0_1._3_1_ = s_batch_dat_0000527f[4];
        DAT_0000a0b0_1._4_1_ = s_batch_dat_0000527f[5];
        DAT_0000a0b0_1._5_1_ = s_batch_dat_0000527f[6];
        DAT_0000a0b0_1._6_1_ = s_batch_dat_0000527f[7];
        DAT_0000a0b8 = s_batch_dat_0000527f[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eea;
        _memset(&DAT_0000a0b9,0x20,0x20b);
        DAT_0000a2c4 = s_postings2irs_dat_00005289[0];
        DAT_0000a2c4_1._0_1_ = s_postings2irs_dat_00005289[1];
        DAT_0000a2c4_1._1_1_ = s_postings2irs_dat_00005289[2];
        DAT_0000a2c4_1._2_1_ = s_postings2irs_dat_00005289[3];
        DAT_0000a2c4_1._3_1_ = s_postings2irs_dat_00005289[4];
        DAT_0000a2c4_1._4_1_ = s_postings2irs_dat_00005289[5];
        DAT_0000a2c4_1._5_1_ = s_postings2irs_dat_00005289[6];
        DAT_0000a2c4_1._6_1_ = s_postings2irs_dat_00005289[7];
        DAT_0000a2cc = s_postings2irs_dat_00005289[8];
        DAT_0000a2cc_1._0_1_ = s_postings2irs_dat_00005289[9];
        DAT_0000a2cc_1._1_1_ = s_postings2irs_dat_00005289[10];
        DAT_0000a2cc_1._2_1_ = s_postings2irs_dat_00005289[0xb];
        DAT_0000a2cc_1._3_1_ = s_postings2irs_dat_00005289[0xc];
        DAT_0000a2cc_1._4_1_ = s_postings2irs_dat_00005289[0xd];
        DAT_0000a2cc_1._5_1_ = s_postings2irs_dat_00005289[0xe];
        DAT_0000a2cc_1._6_1_ = s_postings2irs_dat_00005289[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f27;
        _memset(&DAT_0000a2d4,0x20,0x204);
        DAT_0000a4d8 = s_tmp_stock_dat_0000529a[0];
        DAT_0000a4d8_1._0_1_ = s_tmp_stock_dat_0000529a[1];
        DAT_0000a4d8_1._1_1_ = s_tmp_stock_dat_0000529a[2];
        DAT_0000a4d8_1._2_1_ = s_tmp_stock_dat_0000529a[3];
        DAT_0000a4d8_1._3_1_ = s_tmp_stock_dat_0000529a[4];
        DAT_0000a4d8_1._4_1_ = s_tmp_stock_dat_0000529a[5];
        DAT_0000a4d8_1._5_1_ = s_tmp_stock_dat_0000529a[6];
        DAT_0000a4d8_1._6_1_ = s_tmp_stock_dat_0000529a[7];
        DAT_0000a4e0 = s_tmp_stock_dat_0000529a[8];
        DAT_0000a4e0_1._0_1_ = s_tmp_stock_dat_0000529a[9];
        DAT_0000a4e0_1._1_1_ = s_tmp_stock_dat_0000529a[10];
        DAT_0000a4e0_1._2_1_ = s_tmp_stock_dat_0000529a[0xb];
        DAT_0000a4e4 = s_tmp_stock_dat_0000529a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f6e;
        _memset(&DAT_0000a4e5,0x20,0x207);
        DAT_0000a6ec = s_staudit_dat_000052a8[0];
        DAT_0000a6ec_1._0_1_ = s_staudit_dat_000052a8[1];
        DAT_0000a6ec_1._1_1_ = s_staudit_dat_000052a8[2];
        DAT_0000a6ec_1._2_1_ = s_staudit_dat_000052a8[3];
        DAT_0000a6ec_1._3_1_ = s_staudit_dat_000052a8[4];
        DAT_0000a6ec_1._4_1_ = s_staudit_dat_000052a8[5];
        DAT_0000a6ec_1._5_1_ = s_staudit_dat_000052a8[6];
        DAT_0000a6ec_1._6_1_ = s_staudit_dat_000052a8[7];
        DAT_0000a6f4 = s_staudit_dat_000052a8[8];
        DAT_0000a6f4_1 = s_staudit_dat_000052a8[9];
        DAT_0000a6f6 = s_staudit_dat_000052a8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb7;
        _memset(&DAT_0000a6f7,0x20,0x209);
        DAT_0000a900 = s_stockctl_dat_000052b4[0];
        DAT_0000a900_1._0_1_ = s_stockctl_dat_000052b4[1];
        DAT_0000a900_1._1_1_ = s_stockctl_dat_000052b4[2];
        DAT_0000a900_1._2_1_ = s_stockctl_dat_000052b4[3];
        DAT_0000a900_1._3_1_ = s_stockctl_dat_000052b4[4];
        DAT_0000a900_1._4_1_ = s_stockctl_dat_000052b4[5];
        DAT_0000a900_1._5_1_ = s_stockctl_dat_000052b4[6];
        DAT_0000a900_1._6_1_ = s_stockctl_dat_000052b4[7];
        DAT_0000a908 = s_stockctl_dat_000052b4[8];
        DAT_0000a908_1._0_1_ = s_stockctl_dat_000052b4[9];
        DAT_0000a908_1._1_1_ = s_stockctl_dat_000052b4[10];
        DAT_0000a908_1._2_1_ = s_stockctl_dat_000052b4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff2;
        _memset(&DAT_0000a90c,0x20,0x208);
        DAT_0000ab14 = s_salesled_dat_000052c1[0];
        DAT_0000ab14_1._0_1_ = s_salesled_dat_000052c1[1];
        DAT_0000ab14_1._1_1_ = s_salesled_dat_000052c1[2];
        DAT_0000ab14_1._2_1_ = s_salesled_dat_000052c1[3];
        DAT_0000ab14_1._3_1_ = s_salesled_dat_000052c1[4];
        DAT_0000ab14_1._4_1_ = s_salesled_dat_000052c1[5];
        DAT_0000ab14_1._5_1_ = s_salesled_dat_000052c1[6];
        DAT_0000ab14_1._6_1_ = s_salesled_dat_000052c1[7];
        DAT_0000ab1c = s_salesled_dat_000052c1[8];
        DAT_0000ab1c_1._0_1_ = s_salesled_dat_000052c1[9];
        DAT_0000ab1c_1._1_1_ = s_salesled_dat_000052c1[10];
        DAT_0000ab1c_1._2_1_ = s_salesled_dat_000052c1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x402d;
        _memset(&DAT_0000ab20,0x20,0x208);
        DAT_0000ad28 = s_value_dat_000052ce[0];
        DAT_0000ad28_1._0_1_ = s_value_dat_000052ce[1];
        DAT_0000ad28_1._1_1_ = s_value_dat_000052ce[2];
        DAT_0000ad28_1._2_1_ = s_value_dat_000052ce[3];
        DAT_0000ad28_1._3_1_ = s_value_dat_000052ce[4];
        DAT_0000ad28_1._4_1_ = s_value_dat_000052ce[5];
        DAT_0000ad28_1._5_1_ = s_value_dat_000052ce[6];
        DAT_0000ad28_1._6_1_ = s_value_dat_000052ce[7];
        DAT_0000ad30 = s_value_dat_000052ce[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4068;
        _memset(&DAT_0000ad31,0x20,0x20b);
        DAT_0000af3c = s_delivery_dat_000052d8[0];
        DAT_0000af3c_1._0_1_ = s_delivery_dat_000052d8[1];
        DAT_0000af3c_1._1_1_ = s_delivery_dat_000052d8[2];
        DAT_0000af3c_1._2_1_ = s_delivery_dat_000052d8[3];
        DAT_0000af3c_1._3_1_ = s_delivery_dat_000052d8[4];
        DAT_0000af3c_1._4_1_ = s_delivery_dat_000052d8[5];
        DAT_0000af3c_1._5_1_ = s_delivery_dat_000052d8[6];
        DAT_0000af3c_1._6_1_ = s_delivery_dat_000052d8[7];
        DAT_0000af44 = s_delivery_dat_000052d8[8];
        DAT_0000af44_1._0_1_ = s_delivery_dat_000052d8[9];
        DAT_0000af44_1._1_1_ = s_delivery_dat_000052d8[10];
        DAT_0000af44_1._2_1_ = s_delivery_dat_000052d8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40a3;
        _memset(&DAT_0000af48,0x20,0x208);
        DAT_0000b150 = s_analysis_dat_000052e5[0];
        DAT_0000b150_1._0_1_ = s_analysis_dat_000052e5[1];
        DAT_0000b150_1._1_1_ = s_analysis_dat_000052e5[2];
        DAT_0000b150_1._2_1_ = s_analysis_dat_000052e5[3];
        DAT_0000b150_1._3_1_ = s_analysis_dat_000052e5[4];
        DAT_0000b150_1._4_1_ = s_analysis_dat_000052e5[5];
        DAT_0000b150_1._5_1_ = s_analysis_dat_000052e5[6];
        DAT_0000b150_1._6_1_ = s_analysis_dat_000052e5[7];
        DAT_0000b158 = s_analysis_dat_000052e5[8];
        DAT_0000b158_1._0_1_ = s_analysis_dat_000052e5[9];
        DAT_0000b158_1._1_1_ = s_analysis_dat_000052e5[10];
        DAT_0000b158_1._2_1_ = s_analysis_dat_000052e5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40de;
        _memset(&DAT_0000b15c,0x20,0x208);
        DAT_0000b364 = s_invoice_dat_000052f2[0];
        DAT_0000b364_1._0_1_ = s_invoice_dat_000052f2[1];
        DAT_0000b364_1._1_1_ = s_invoice_dat_000052f2[2];
        DAT_0000b364_1._2_1_ = s_invoice_dat_000052f2[3];
        DAT_0000b364_1._3_1_ = s_invoice_dat_000052f2[4];
        DAT_0000b364_1._4_1_ = s_invoice_dat_000052f2[5];
        DAT_0000b364_1._5_1_ = s_invoice_dat_000052f2[6];
        DAT_0000b364_1._6_1_ = s_invoice_dat_000052f2[7];
        DAT_0000b36c = s_invoice_dat_000052f2[8];
        DAT_0000b36c_1 = s_invoice_dat_000052f2[9];
        DAT_0000b36e = s_invoice_dat_000052f2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4127;
        _memset(&DAT_0000b36f,0x20,0x209);
        DAT_0000b578 = s_delinvno_dat_000052fe[0];
        DAT_0000b578_1._0_1_ = s_delinvno_dat_000052fe[1];
        DAT_0000b578_1._1_1_ = s_delinvno_dat_000052fe[2];
        DAT_0000b578_1._2_1_ = s_delinvno_dat_000052fe[3];
        DAT_0000b578_1._3_1_ = s_delinvno_dat_000052fe[4];
        DAT_0000b578_1._4_1_ = s_delinvno_dat_000052fe[5];
        DAT_0000b578_1._5_1_ = s_delinvno_dat_000052fe[6];
        DAT_0000b578_1._6_1_ = s_delinvno_dat_000052fe[7];
        DAT_0000b580 = s_delinvno_dat_000052fe[8];
        DAT_0000b580_1._0_1_ = s_delinvno_dat_000052fe[9];
        DAT_0000b580_1._1_1_ = s_delinvno_dat_000052fe[10];
        DAT_0000b580_1._2_1_ = s_delinvno_dat_000052fe[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4162;
        _memset(&DAT_0000b584,0x20,0x208);
        DAT_0000b78c = s_openitm2_dat_0000530b[0];
        DAT_0000b78c_1._0_1_ = s_openitm2_dat_0000530b[1];
        DAT_0000b78c_1._1_1_ = s_openitm2_dat_0000530b[2];
        DAT_0000b78c_1._2_1_ = s_openitm2_dat_0000530b[3];
        DAT_0000b78c_1._3_1_ = s_openitm2_dat_0000530b[4];
        DAT_0000b78c_1._4_1_ = s_openitm2_dat_0000530b[5];
        DAT_0000b78c_1._5_1_ = s_openitm2_dat_0000530b[6];
        DAT_0000b78c_1._6_1_ = s_openitm2_dat_0000530b[7];
        DAT_0000b794 = s_openitm2_dat_0000530b[8];
        DAT_0000b794_1._0_1_ = s_openitm2_dat_0000530b[9];
        DAT_0000b794_1._1_1_ = s_openitm2_dat_0000530b[10];
        DAT_0000b794_1._2_1_ = s_openitm2_dat_0000530b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x419d;
        _memset(&DAT_0000b798,0x20,0x208);
        DAT_0000b9a0 = s_openitm3_dat_00005318[0];
        DAT_0000b9a0_1._0_1_ = s_openitm3_dat_00005318[1];
        DAT_0000b9a0_1._1_1_ = s_openitm3_dat_00005318[2];
        DAT_0000b9a0_1._2_1_ = s_openitm3_dat_00005318[3];
        DAT_0000b9a0_1._3_1_ = s_openitm3_dat_00005318[4];
        DAT_0000b9a0_1._4_1_ = s_openitm3_dat_00005318[5];
        DAT_0000b9a0_1._5_1_ = s_openitm3_dat_00005318[6];
        DAT_0000b9a0_1._6_1_ = s_openitm3_dat_00005318[7];
        DAT_0000b9a8 = s_openitm3_dat_00005318[8];
        DAT_0000b9a8_1._0_1_ = s_openitm3_dat_00005318[9];
        DAT_0000b9a8_1._1_1_ = s_openitm3_dat_00005318[10];
        DAT_0000b9a8_1._2_1_ = s_openitm3_dat_00005318[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41d8;
        _memset(&DAT_0000b9ac,0x20,0x208);
        DAT_0000bbb4 = s_oisort_wrk_00005325[0];
        DAT_0000bbb4_1._0_1_ = s_oisort_wrk_00005325[1];
        DAT_0000bbb4_1._1_1_ = s_oisort_wrk_00005325[2];
        DAT_0000bbb4_1._2_1_ = s_oisort_wrk_00005325[3];
        DAT_0000bbb4_1._3_1_ = s_oisort_wrk_00005325[4];
        DAT_0000bbb4_1._4_1_ = s_oisort_wrk_00005325[5];
        DAT_0000bbb4_1._5_1_ = s_oisort_wrk_00005325[6];
        DAT_0000bbb4_1._6_1_ = s_oisort_wrk_00005325[7];
        DAT_0000bbbc = s_oisort_wrk_00005325[8];
        DAT_0000bbbc_1 = s_oisort_wrk_00005325[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4215;
        _memset(&DAT_0000bbbe,0x20,0x20a);
        DAT_0000bdc8 = s_work_tmp_00005330[0];
        DAT_0000bdc8_1._0_1_ = s_work_tmp_00005330[1];
        DAT_0000bdc8_1._1_1_ = s_work_tmp_00005330[2];
        DAT_0000bdc8_1._2_1_ = s_work_tmp_00005330[3];
        DAT_0000bdc8_1._3_1_ = s_work_tmp_00005330[4];
        DAT_0000bdc8_1._4_1_ = s_work_tmp_00005330[5];
        DAT_0000bdc8_1._5_1_ = s_work_tmp_00005330[6];
        DAT_0000bdc8_1._6_1_ = s_work_tmp_00005330[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4244;
        _memset(&DAT_0000bdd0,0x20,0x20c);
        DAT_0000bfdc = s_purchled_dat_00005339[0];
        DAT_0000bfdc_1._0_1_ = s_purchled_dat_00005339[1];
        DAT_0000bfdc_1._1_1_ = s_purchled_dat_00005339[2];
        DAT_0000bfdc_1._2_1_ = s_purchled_dat_00005339[3];
        DAT_0000bfdc_1._3_1_ = s_purchled_dat_00005339[4];
        DAT_0000bfdc_1._4_1_ = s_purchled_dat_00005339[5];
        DAT_0000bfdc_1._5_1_ = s_purchled_dat_00005339[6];
        DAT_0000bfdc_1._6_1_ = s_purchled_dat_00005339[7];
        DAT_0000bfe4 = s_purchled_dat_00005339[8];
        DAT_0000bfe4_1._0_1_ = s_purchled_dat_00005339[9];
        DAT_0000bfe4_1._1_1_ = s_purchled_dat_00005339[10];
        DAT_0000bfe4_1._2_1_ = s_purchled_dat_00005339[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x427f;
        _memset(&DAT_0000bfe8,0x20,0x208);
        DAT_0000c1f0 = s_delfolio_dat_00005346[0];
        DAT_0000c1f0_1._0_1_ = s_delfolio_dat_00005346[1];
        DAT_0000c1f0_1._1_1_ = s_delfolio_dat_00005346[2];
        DAT_0000c1f0_1._2_1_ = s_delfolio_dat_00005346[3];
        DAT_0000c1f0_1._3_1_ = s_delfolio_dat_00005346[4];
        DAT_0000c1f0_1._4_1_ = s_delfolio_dat_00005346[5];
        DAT_0000c1f0_1._5_1_ = s_delfolio_dat_00005346[6];
        DAT_0000c1f0_1._6_1_ = s_delfolio_dat_00005346[7];
        DAT_0000c1f8 = s_delfolio_dat_00005346[8];
        DAT_0000c1f8_1._0_1_ = s_delfolio_dat_00005346[9];
        DAT_0000c1f8_1._1_1_ = s_delfolio_dat_00005346[10];
        DAT_0000c1f8_1._2_1_ = s_delfolio_dat_00005346[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ba;
        _memset(&DAT_0000c1fc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d7;
        _memset(&DAT_0000c404,0x20,0x214);
        DAT_0000c618 = s_pinvoice_dat_00005353[0];
        DAT_0000c618_1._0_1_ = s_pinvoice_dat_00005353[1];
        DAT_0000c618_1._1_1_ = s_pinvoice_dat_00005353[2];
        DAT_0000c618_1._2_1_ = s_pinvoice_dat_00005353[3];
        DAT_0000c618_1._3_1_ = s_pinvoice_dat_00005353[4];
        DAT_0000c618_1._4_1_ = s_pinvoice_dat_00005353[5];
        DAT_0000c618_1._5_1_ = s_pinvoice_dat_00005353[6];
        DAT_0000c618_1._6_1_ = s_pinvoice_dat_00005353[7];
        DAT_0000c620 = s_pinvoice_dat_00005353[8];
        DAT_0000c620_1._0_1_ = s_pinvoice_dat_00005353[9];
        DAT_0000c620_1._1_1_ = s_pinvoice_dat_00005353[10];
        DAT_0000c620_1._2_1_ = s_pinvoice_dat_00005353[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4312;
        _memset(&DAT_0000c624,0x20,0x208);
        DAT_0000c82c = s_poisort_wrk_00005360[0];
        DAT_0000c82c_1._0_1_ = s_poisort_wrk_00005360[1];
        DAT_0000c82c_1._1_1_ = s_poisort_wrk_00005360[2];
        DAT_0000c82c_1._2_1_ = s_poisort_wrk_00005360[3];
        DAT_0000c82c_1._3_1_ = s_poisort_wrk_00005360[4];
        DAT_0000c82c_1._4_1_ = s_poisort_wrk_00005360[5];
        DAT_0000c82c_1._5_1_ = s_poisort_wrk_00005360[6];
        DAT_0000c82c_1._6_1_ = s_poisort_wrk_00005360[7];
        DAT_0000c834 = s_poisort_wrk_00005360[8];
        DAT_0000c834_1 = s_poisort_wrk_00005360[9];
        DAT_0000c836 = s_poisort_wrk_00005360[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435b;
        _memset(&DAT_0000c837,0x20,0x209);
        DAT_0000ca40 = s_openitm4_dat_0000536c[0];
        DAT_0000ca40_1._0_1_ = s_openitm4_dat_0000536c[1];
        DAT_0000ca40_1._1_1_ = s_openitm4_dat_0000536c[2];
        DAT_0000ca40_1._2_1_ = s_openitm4_dat_0000536c[3];
        DAT_0000ca40_1._3_1_ = s_openitm4_dat_0000536c[4];
        DAT_0000ca40_1._4_1_ = s_openitm4_dat_0000536c[5];
        DAT_0000ca40_1._5_1_ = s_openitm4_dat_0000536c[6];
        DAT_0000ca40_1._6_1_ = s_openitm4_dat_0000536c[7];
        DAT_0000ca48 = s_openitm4_dat_0000536c[8];
        DAT_0000ca48_1._0_1_ = s_openitm4_dat_0000536c[9];
        DAT_0000ca48_1._1_1_ = s_openitm4_dat_0000536c[10];
        DAT_0000ca48_1._2_1_ = s_openitm4_dat_0000536c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4396;
        _memset(&DAT_0000ca4c,0x20,0x208);
        DAT_0000cc54 = s_openitm5_dat_00005379[0];
        DAT_0000cc54_1._0_1_ = s_openitm5_dat_00005379[1];
        DAT_0000cc54_1._1_1_ = s_openitm5_dat_00005379[2];
        DAT_0000cc54_1._2_1_ = s_openitm5_dat_00005379[3];
        DAT_0000cc54_1._3_1_ = s_openitm5_dat_00005379[4];
        DAT_0000cc54_1._4_1_ = s_openitm5_dat_00005379[5];
        DAT_0000cc54_1._5_1_ = s_openitm5_dat_00005379[6];
        DAT_0000cc54_1._6_1_ = s_openitm5_dat_00005379[7];
        DAT_0000cc5c = s_openitm5_dat_00005379[8];
        DAT_0000cc5c_1._0_1_ = s_openitm5_dat_00005379[9];
        DAT_0000cc5c_1._1_1_ = s_openitm5_dat_00005379[10];
        DAT_0000cc5c_1._2_1_ = s_openitm5_dat_00005379[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d1;
        _memset(&DAT_0000cc60,0x20,0x208);
        DAT_0000ce68 = s_plautogen_dat_00005386[0];
        DAT_0000ce68_1._0_1_ = s_plautogen_dat_00005386[1];
        DAT_0000ce68_1._1_1_ = s_plautogen_dat_00005386[2];
        DAT_0000ce68_1._2_1_ = s_plautogen_dat_00005386[3];
        DAT_0000ce68_1._3_1_ = s_plautogen_dat_00005386[4];
        DAT_0000ce68_1._4_1_ = s_plautogen_dat_00005386[5];
        DAT_0000ce68_1._5_1_ = s_plautogen_dat_00005386[6];
        DAT_0000ce68_1._6_1_ = s_plautogen_dat_00005386[7];
        DAT_0000ce70 = s_plautogen_dat_00005386[8];
        DAT_0000ce70_1._0_1_ = s_plautogen_dat_00005386[9];
        DAT_0000ce70_1._1_1_ = s_plautogen_dat_00005386[10];
        DAT_0000ce70_1._2_1_ = s_plautogen_dat_00005386[0xb];
        DAT_0000ce74 = s_plautogen_dat_00005386[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4418;
        _memset(&DAT_0000ce75,0x20,0x207);
        DAT_0000d07c = s_bostkitm_dat_00005394[0];
        DAT_0000d07c_1._0_1_ = s_bostkitm_dat_00005394[1];
        DAT_0000d07c_1._1_1_ = s_bostkitm_dat_00005394[2];
        DAT_0000d07c_1._2_1_ = s_bostkitm_dat_00005394[3];
        DAT_0000d07c_1._3_1_ = s_bostkitm_dat_00005394[4];
        DAT_0000d07c_1._4_1_ = s_bostkitm_dat_00005394[5];
        DAT_0000d07c_1._5_1_ = s_bostkitm_dat_00005394[6];
        DAT_0000d07c_1._6_1_ = s_bostkitm_dat_00005394[7];
        DAT_0000d084 = s_bostkitm_dat_00005394[8];
        DAT_0000d084_1._0_1_ = s_bostkitm_dat_00005394[9];
        DAT_0000d084_1._1_1_ = s_bostkitm_dat_00005394[10];
        DAT_0000d084_1._2_1_ = s_bostkitm_dat_00005394[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4453;
        _memset(&DAT_0000d088,0x20,0x208);
        DAT_0000d290 = s_pay_dat_000053a1[0];
        DAT_0000d290_1._0_1_ = s_pay_dat_000053a1[1];
        DAT_0000d290_1._1_1_ = s_pay_dat_000053a1[2];
        DAT_0000d290_1._2_1_ = s_pay_dat_000053a1[3];
        DAT_0000d294 = s_pay_dat_000053a1[4];
        DAT_0000d294_1 = s_pay_dat_000053a1[5];
        DAT_0000d296 = s_pay_dat_000053a1[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x449a;
        _memset(&DAT_0000d297,0x20,0x20d);
        DAT_0000d4a4 = s_cheque_dat_000053a9[0];
        DAT_0000d4a4_1._0_1_ = s_cheque_dat_000053a9[1];
        DAT_0000d4a4_1._1_1_ = s_cheque_dat_000053a9[2];
        DAT_0000d4a4_1._2_1_ = s_cheque_dat_000053a9[3];
        DAT_0000d4a4_1._3_1_ = s_cheque_dat_000053a9[4];
        DAT_0000d4a4_1._4_1_ = s_cheque_dat_000053a9[5];
        DAT_0000d4a4_1._5_1_ = s_cheque_dat_000053a9[6];
        DAT_0000d4a4_1._6_1_ = s_cheque_dat_000053a9[7];
        DAT_0000d4ac = s_cheque_dat_000053a9[8];
        DAT_0000d4ac_1 = s_cheque_dat_000053a9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d7;
        _memset(&DAT_0000d4ae,0x20,0x20a);
        DAT_0000d6b8 = s_irsacnts_dat_000053b4[0];
        DAT_0000d6b8_1._0_1_ = s_irsacnts_dat_000053b4[1];
        DAT_0000d6b8_1._1_1_ = s_irsacnts_dat_000053b4[2];
        DAT_0000d6b8_1._2_1_ = s_irsacnts_dat_000053b4[3];
        DAT_0000d6b8_1._3_1_ = s_irsacnts_dat_000053b4[4];
        DAT_0000d6b8_1._4_1_ = s_irsacnts_dat_000053b4[5];
        DAT_0000d6b8_1._5_1_ = s_irsacnts_dat_000053b4[6];
        DAT_0000d6b8_1._6_1_ = s_irsacnts_dat_000053b4[7];
        DAT_0000d6c0 = s_irsacnts_dat_000053b4[8];
        DAT_0000d6c0_1._0_1_ = s_irsacnts_dat_000053b4[9];
        DAT_0000d6c0_1._1_1_ = s_irsacnts_dat_000053b4[10];
        DAT_0000d6c0_1._2_1_ = s_irsacnts_dat_000053b4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4512;
        _memset(&DAT_0000d6c4,0x20,0x208);
        DAT_0000d8cc = s_irsdflt_dat_000053c1[0];
        DAT_0000d8cc_1._0_1_ = s_irsdflt_dat_000053c1[1];
        DAT_0000d8cc_1._1_1_ = s_irsdflt_dat_000053c1[2];
        DAT_0000d8cc_1._2_1_ = s_irsdflt_dat_000053c1[3];
        DAT_0000d8cc_1._3_1_ = s_irsdflt_dat_000053c1[4];
        DAT_0000d8cc_1._4_1_ = s_irsdflt_dat_000053c1[5];
        DAT_0000d8cc_1._5_1_ = s_irsdflt_dat_000053c1[6];
        DAT_0000d8cc_1._6_1_ = s_irsdflt_dat_000053c1[7];
        DAT_0000d8d4 = s_irsdflt_dat_000053c1[8];
        DAT_0000d8d4_1 = s_irsdflt_dat_000053c1[9];
        DAT_0000d8d6 = s_irsdflt_dat_000053c1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x455b;
        _memset(&DAT_0000d8d7,0x20,0x209);
        DAT_0000dae0 = s_irspost_dat_000053cd[0];
        DAT_0000dae0_1._0_1_ = s_irspost_dat_000053cd[1];
        DAT_0000dae0_1._1_1_ = s_irspost_dat_000053cd[2];
        DAT_0000dae0_1._2_1_ = s_irspost_dat_000053cd[3];
        DAT_0000dae0_1._3_1_ = s_irspost_dat_000053cd[4];
        DAT_0000dae0_1._4_1_ = s_irspost_dat_000053cd[5];
        DAT_0000dae0_1._5_1_ = s_irspost_dat_000053cd[6];
        DAT_0000dae0_1._6_1_ = s_irspost_dat_000053cd[7];
        DAT_0000dae8 = s_irspost_dat_000053cd[8];
        DAT_0000dae8_1 = s_irspost_dat_000053cd[9];
        DAT_0000daea = s_irspost_dat_000053cd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a4;
        _memset(&DAT_0000daeb,0x20,0x209);
        DAT_0000dcf4 = s_irsfinal_dat_000053d9[0];
        DAT_0000dcf4_1._0_1_ = s_irsfinal_dat_000053d9[1];
        DAT_0000dcf4_1._1_1_ = s_irsfinal_dat_000053d9[2];
        DAT_0000dcf4_1._2_1_ = s_irsfinal_dat_000053d9[3];
        DAT_0000dcf4_1._3_1_ = s_irsfinal_dat_000053d9[4];
        DAT_0000dcf4_1._4_1_ = s_irsfinal_dat_000053d9[5];
        DAT_0000dcf4_1._5_1_ = s_irsfinal_dat_000053d9[6];
        DAT_0000dcf4_1._6_1_ = s_irsfinal_dat_000053d9[7];
        DAT_0000dcfc = s_irsfinal_dat_000053d9[8];
        DAT_0000dcfc_1._0_1_ = s_irsfinal_dat_000053d9[9];
        DAT_0000dcfc_1._1_1_ = s_irsfinal_dat_000053d9[10];
        DAT_0000dcfc_1._2_1_ = s_irsfinal_dat_000053d9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45df;
        _memset(&DAT_0000dd00,0x20,0x208);
        DAT_0000df08 = s_postsort_dat_000053e6[0];
        DAT_0000df08_1._0_1_ = s_postsort_dat_000053e6[1];
        DAT_0000df08_1._1_1_ = s_postsort_dat_000053e6[2];
        DAT_0000df08_1._2_1_ = s_postsort_dat_000053e6[3];
        DAT_0000df08_1._3_1_ = s_postsort_dat_000053e6[4];
        DAT_0000df08_1._4_1_ = s_postsort_dat_000053e6[5];
        DAT_0000df08_1._5_1_ = s_postsort_dat_000053e6[6];
        DAT_0000df08_1._6_1_ = s_postsort_dat_000053e6[7];
        DAT_0000df10 = s_postsort_dat_000053e6[8];
        DAT_0000df10_1._0_1_ = s_postsort_dat_000053e6[9];
        DAT_0000df10_1._1_1_ = s_postsort_dat_000053e6[10];
        DAT_0000df10_1._2_1_ = s_postsort_dat_000053e6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x461a;
        _memset(&DAT_0000df14,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x462d;
        _cob_move(&_c_42,&_slpostingLD__f_432);
        DAT_0000e11e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x464a;
        _memset(&_slpostingLD__b_434,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4664;
        _memset(&DAT_0000e138,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x467e;
        _memset(&DAT_0000e13b,0x20,0xd);
        _slpostingLD__b_442 = s_SY001_System_1_read_err___000053f3[0];
        _slpostingLD__b_442_1._0_1_ = s_SY001_System_1_read_err___000053f3[1];
        _slpostingLD__b_442_1._1_1_ = s_SY001_System_1_read_err___000053f3[2];
        _slpostingLD__b_442_1._2_1_ = s_SY001_System_1_read_err___000053f3[3];
        _slpostingLD__b_442_1._3_1_ = s_SY001_System_1_read_err___000053f3[4];
        _slpostingLD__b_442_1._4_1_ = s_SY001_System_1_read_err___000053f3[5];
        _slpostingLD__b_442_1._5_1_ = s_SY001_System_1_read_err___000053f3[6];
        _slpostingLD__b_442_1._6_1_ = s_SY001_System_1_read_err___000053f3[7];
        DAT_0000e158 = s_SY001_System_1_read_err___000053f3[8];
        DAT_0000e158_1._0_1_ = s_SY001_System_1_read_err___000053f3[9];
        DAT_0000e158_1._1_1_ = s_SY001_System_1_read_err___000053f3[10];
        DAT_0000e158_1._2_1_ = s_SY001_System_1_read_err___000053f3[0xb];
        DAT_0000e158_1._3_1_ = s_SY001_System_1_read_err___000053f3[0xc];
        DAT_0000e158_1._4_1_ = s_SY001_System_1_read_err___000053f3[0xd];
        DAT_0000e158_1._5_1_ = s_SY001_System_1_read_err___000053f3[0xe];
        DAT_0000e158_1._6_1_ = s_SY001_System_1_read_err___000053f3[0xf];
        DAT_0000e160 = s_SY001_System_1_read_err___000053f3[0x10];
        DAT_0000e160_1._0_1_ = s_SY001_System_1_read_err___000053f3[0x11];
        DAT_0000e160_1._1_1_ = s_SY001_System_1_read_err___000053f3[0x12];
        DAT_0000e160_1._2_1_ = s_SY001_System_1_read_err___000053f3[0x13];
        DAT_0000e160_1._3_1_ = s_SY001_System_1_read_err___000053f3[0x14];
        DAT_0000e160_1._4_1_ = s_SY001_System_1_read_err___000053f3[0x15];
        DAT_0000e160_1._5_1_ = s_SY001_System_1_read_err___000053f3[0x16];
        DAT_0000e160_1._6_1_ = s_SY001_System_1_read_err___000053f3[0x17];
        DAT_0000e168 = s_SY001_System_1_read_err___000053f3[0x18];
        DAT_0000e168_1 = s_SY001_System_1_read_err___000053f3[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46d2;
        _memcpy(&DAT_0000e16a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46ee;
        _memcpy(&DAT_0000e1a5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x470d;
        _memcpy(&DAT_0000e1e3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e206 = s_SY008_Note_message___Hit_return_000054ad[0];
        DAT_0000e206_1._0_1_ = s_SY008_Note_message___Hit_return_000054ad[1];
        DAT_0000e206_1._1_1_ = s_SY008_Note_message___Hit_return_000054ad[2];
        DAT_0000e206_1._2_1_ = s_SY008_Note_message___Hit_return_000054ad[3];
        DAT_0000e206_1._3_1_ = s_SY008_Note_message___Hit_return_000054ad[4];
        DAT_0000e206_1._4_1_ = s_SY008_Note_message___Hit_return_000054ad[5];
        DAT_0000e206_1._5_1_ = s_SY008_Note_message___Hit_return_000054ad[6];
        DAT_0000e206_1._6_1_ = s_SY008_Note_message___Hit_return_000054ad[7];
        DAT_0000e20e = s_SY008_Note_message___Hit_return_000054ad[8];
        DAT_0000e20e_1._0_1_ = s_SY008_Note_message___Hit_return_000054ad[9];
        DAT_0000e20e_1._1_1_ = s_SY008_Note_message___Hit_return_000054ad[10];
        DAT_0000e20e_1._2_1_ = s_SY008_Note_message___Hit_return_000054ad[0xb];
        DAT_0000e20e_1._3_1_ = s_SY008_Note_message___Hit_return_000054ad[0xc];
        DAT_0000e20e_1._4_1_ = s_SY008_Note_message___Hit_return_000054ad[0xd];
        DAT_0000e20e_1._5_1_ = s_SY008_Note_message___Hit_return_000054ad[0xe];
        DAT_0000e20e_1._6_1_ = s_SY008_Note_message___Hit_return_000054ad[0xf];
        DAT_0000e216 = s_SY008_Note_message___Hit_return_000054ad[0x10];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_000054ad[0x11];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_000054ad[0x12];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_000054ad[0x13];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_000054ad[0x14];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_000054ad[0x15];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_000054ad[0x16];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_000054ad[0x17];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_000054ad[0x18];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_000054ad[0x19];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_000054ad[0x1a];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_000054ad[0x1b];
        DAT_0000e222 = s_SY008_Note_message___Hit_return_000054ad[0x1c];
        DAT_0000e222_1 = s_SY008_Note_message___Hit_return_000054ad[0x1d];
        DAT_0000e224 = s_SY008_Note_message___Hit_return_000054ad[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x477c;
        _memcpy(&DAT_0000e225,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x479b;
        _memcpy(&DAT_0000e25a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e280 = s_IR010_Duplicate_key_s_found___0000552a[0];
        DAT_0000e280_1._0_1_ = s_IR010_Duplicate_key_s_found___0000552a[1];
        DAT_0000e280_1._1_1_ = s_IR010_Duplicate_key_s_found___0000552a[2];
        DAT_0000e280_1._2_1_ = s_IR010_Duplicate_key_s_found___0000552a[3];
        DAT_0000e280_1._3_1_ = s_IR010_Duplicate_key_s_found___0000552a[4];
        DAT_0000e280_1._4_1_ = s_IR010_Duplicate_key_s_found___0000552a[5];
        DAT_0000e280_1._5_1_ = s_IR010_Duplicate_key_s_found___0000552a[6];
        DAT_0000e280_1._6_1_ = s_IR010_Duplicate_key_s_found___0000552a[7];
        DAT_0000e288 = s_IR010_Duplicate_key_s_found___0000552a[8];
        DAT_0000e288_1._0_1_ = s_IR010_Duplicate_key_s_found___0000552a[9];
        DAT_0000e288_1._1_1_ = s_IR010_Duplicate_key_s_found___0000552a[10];
        DAT_0000e288_1._2_1_ = s_IR010_Duplicate_key_s_found___0000552a[0xb];
        DAT_0000e288_1._3_1_ = s_IR010_Duplicate_key_s_found___0000552a[0xc];
        DAT_0000e288_1._4_1_ = s_IR010_Duplicate_key_s_found___0000552a[0xd];
        DAT_0000e288_1._5_1_ = s_IR010_Duplicate_key_s_found___0000552a[0xe];
        DAT_0000e288_1._6_1_ = s_IR010_Duplicate_key_s_found___0000552a[0xf];
        DAT_0000e290 = s_IR010_Duplicate_key_s_found___0000552a[0x10];
        DAT_0000e290_1._0_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x11];
        DAT_0000e290_1._1_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x12];
        DAT_0000e290_1._2_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x13];
        DAT_0000e290_1._3_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x14];
        DAT_0000e290_1._4_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x15];
        DAT_0000e290_1._5_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x16];
        DAT_0000e290_1._6_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x17];
        DAT_0000e298 = s_IR010_Duplicate_key_s_found___0000552a[0x18];
        DAT_0000e298_1._0_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x19];
        DAT_0000e298_1._1_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x1a];
        DAT_0000e298_1._2_1_ = s_IR010_Duplicate_key_s_found___0000552a[0x1b];
        DAT_0000e29c = s_IR010_Duplicate_key_s_found___0000552a[0x1c];
        DAT_0000e29c_1 = s_IR010_Duplicate_key_s_found___0000552a[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47fe;
        _memcpy(&DAT_0000e29e,"IR011 Error on slpostingMT processing  ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x481d;
        _memcpy(&DAT_0000e2c5,"IR012 Error opening Posting File =  ",0x24);
        DAT_0000e2e9 = s_IR013_Error_on_reading_file___00005596[0];
        DAT_0000e2e9_1._0_1_ = s_IR013_Error_on_reading_file___00005596[1];
        DAT_0000e2e9_1._1_1_ = s_IR013_Error_on_reading_file___00005596[2];
        DAT_0000e2e9_1._2_1_ = s_IR013_Error_on_reading_file___00005596[3];
        DAT_0000e2e9_1._3_1_ = s_IR013_Error_on_reading_file___00005596[4];
        DAT_0000e2e9_1._4_1_ = s_IR013_Error_on_reading_file___00005596[5];
        DAT_0000e2e9_1._5_1_ = s_IR013_Error_on_reading_file___00005596[6];
        DAT_0000e2e9_1._6_1_ = s_IR013_Error_on_reading_file___00005596[7];
        DAT_0000e2f1 = s_IR013_Error_on_reading_file___00005596[8];
        DAT_0000e2f1_1._0_1_ = s_IR013_Error_on_reading_file___00005596[9];
        DAT_0000e2f1_1._1_1_ = s_IR013_Error_on_reading_file___00005596[10];
        DAT_0000e2f1_1._2_1_ = s_IR013_Error_on_reading_file___00005596[0xb];
        DAT_0000e2f1_1._3_1_ = s_IR013_Error_on_reading_file___00005596[0xc];
        DAT_0000e2f1_1._4_1_ = s_IR013_Error_on_reading_file___00005596[0xd];
        DAT_0000e2f1_1._5_1_ = s_IR013_Error_on_reading_file___00005596[0xe];
        DAT_0000e2f1_1._6_1_ = s_IR013_Error_on_reading_file___00005596[0xf];
        DAT_0000e2f9 = s_IR013_Error_on_reading_file___00005596[0x10];
        DAT_0000e2f9_1._0_1_ = s_IR013_Error_on_reading_file___00005596[0x11];
        DAT_0000e2f9_1._1_1_ = s_IR013_Error_on_reading_file___00005596[0x12];
        DAT_0000e2f9_1._2_1_ = s_IR013_Error_on_reading_file___00005596[0x13];
        DAT_0000e2f9_1._3_1_ = s_IR013_Error_on_reading_file___00005596[0x14];
        DAT_0000e2f9_1._4_1_ = s_IR013_Error_on_reading_file___00005596[0x15];
        DAT_0000e2f9_1._5_1_ = s_IR013_Error_on_reading_file___00005596[0x16];
        DAT_0000e2f9_1._6_1_ = s_IR013_Error_on_reading_file___00005596[0x17];
        DAT_0000e301 = s_IR013_Error_on_reading_file___00005596[0x18];
        DAT_0000e301_1._0_1_ = s_IR013_Error_on_reading_file___00005596[0x19];
        DAT_0000e301_1._1_1_ = s_IR013_Error_on_reading_file___00005596[0x1a];
        DAT_0000e301_1._2_1_ = s_IR013_Error_on_reading_file___00005596[0x1b];
        DAT_0000e305 = s_IR013_Error_on_reading_file___00005596[0x1c];
        DAT_0000e305_1 = s_IR013_Error_on_reading_file___00005596[0x1d];
        DAT_0000e307 = s_IR014_Error_on_writing_table___000055b5[0];
        DAT_0000e307_1._0_1_ = s_IR014_Error_on_writing_table___000055b5[1];
        DAT_0000e307_1._1_1_ = s_IR014_Error_on_writing_table___000055b5[2];
        DAT_0000e307_1._2_1_ = s_IR014_Error_on_writing_table___000055b5[3];
        DAT_0000e307_1._3_1_ = s_IR014_Error_on_writing_table___000055b5[4];
        DAT_0000e307_1._4_1_ = s_IR014_Error_on_writing_table___000055b5[5];
        DAT_0000e307_1._5_1_ = s_IR014_Error_on_writing_table___000055b5[6];
        DAT_0000e307_1._6_1_ = s_IR014_Error_on_writing_table___000055b5[7];
        DAT_0000e30f = s_IR014_Error_on_writing_table___000055b5[8];
        DAT_0000e30f_1._0_1_ = s_IR014_Error_on_writing_table___000055b5[9];
        DAT_0000e30f_1._1_1_ = s_IR014_Error_on_writing_table___000055b5[10];
        DAT_0000e30f_1._2_1_ = s_IR014_Error_on_writing_table___000055b5[0xb];
        DAT_0000e30f_1._3_1_ = s_IR014_Error_on_writing_table___000055b5[0xc];
        DAT_0000e30f_1._4_1_ = s_IR014_Error_on_writing_table___000055b5[0xd];
        DAT_0000e30f_1._5_1_ = s_IR014_Error_on_writing_table___000055b5[0xe];
        DAT_0000e30f_1._6_1_ = s_IR014_Error_on_writing_table___000055b5[0xf];
        DAT_0000e317 = s_IR014_Error_on_writing_table___000055b5[0x10];
        DAT_0000e317_1._0_1_ = s_IR014_Error_on_writing_table___000055b5[0x11];
        DAT_0000e317_1._1_1_ = s_IR014_Error_on_writing_table___000055b5[0x12];
        DAT_0000e317_1._2_1_ = s_IR014_Error_on_writing_table___000055b5[0x13];
        DAT_0000e317_1._3_1_ = s_IR014_Error_on_writing_table___000055b5[0x14];
        DAT_0000e317_1._4_1_ = s_IR014_Error_on_writing_table___000055b5[0x15];
        DAT_0000e317_1._5_1_ = s_IR014_Error_on_writing_table___000055b5[0x16];
        DAT_0000e317_1._6_1_ = s_IR014_Error_on_writing_table___000055b5[0x17];
        DAT_0000e31f = s_IR014_Error_on_writing_table___000055b5[0x18];
        DAT_0000e31f_1._0_1_ = s_IR014_Error_on_writing_table___000055b5[0x19];
        DAT_0000e31f_1._1_1_ = s_IR014_Error_on_writing_table___000055b5[0x1a];
        DAT_0000e31f_1._2_1_ = s_IR014_Error_on_writing_table___000055b5[0x1b];
        DAT_0000e323 = s_IR014_Error_on_writing_table___000055b5[0x1c];
        DAT_0000e323_1 = s_IR014_Error_on_writing_table___000055b5[0x1d];
        DAT_0000e325 = s_IR014_Error_on_writing_table___000055b5[0x1e];
        DAT_0000e326 = s_IR018_RDBMS_details___000055d5[0];
        DAT_0000e326_1._0_1_ = s_IR018_RDBMS_details___000055d5[1];
        DAT_0000e326_1._1_1_ = s_IR018_RDBMS_details___000055d5[2];
        DAT_0000e326_1._2_1_ = s_IR018_RDBMS_details___000055d5[3];
        DAT_0000e326_1._3_1_ = s_IR018_RDBMS_details___000055d5[4];
        DAT_0000e326_1._4_1_ = s_IR018_RDBMS_details___000055d5[5];
        DAT_0000e326_1._5_1_ = s_IR018_RDBMS_details___000055d5[6];
        DAT_0000e326_1._6_1_ = s_IR018_RDBMS_details___000055d5[7];
        DAT_0000e32e = s_IR018_RDBMS_details___000055d5[8];
        DAT_0000e32e_1._0_1_ = s_IR018_RDBMS_details___000055d5[9];
        DAT_0000e32e_1._1_1_ = s_IR018_RDBMS_details___000055d5[10];
        DAT_0000e32e_1._2_1_ = s_IR018_RDBMS_details___000055d5[0xb];
        DAT_0000e32e_1._3_1_ = s_IR018_RDBMS_details___000055d5[0xc];
        DAT_0000e32e_1._4_1_ = s_IR018_RDBMS_details___000055d5[0xd];
        DAT_0000e32e_1._5_1_ = s_IR018_RDBMS_details___000055d5[0xe];
        DAT_0000e32e_1._6_1_ = s_IR018_RDBMS_details___000055d5[0xf];
        DAT_0000e336 = s_IR018_RDBMS_details___000055d5[0x10];
        DAT_0000e336_1._0_1_ = s_IR018_RDBMS_details___000055d5[0x11];
        DAT_0000e336_1._1_1_ = s_IR018_RDBMS_details___000055d5[0x12];
        DAT_0000e336_1._2_1_ = s_IR018_RDBMS_details___000055d5[0x13];
        DAT_0000e33a = s_IR018_RDBMS_details___000055d5[0x14];
        DAT_0000e33a_1 = s_IR018_RDBMS_details___000055d5[0x15];
        DAT_0000e33c = s_IR097_No_SL_posting_file_present_000055ec[0];
        DAT_0000e33c_1._0_1_ = s_IR097_No_SL_posting_file_present_000055ec[1];
        DAT_0000e33c_1._1_1_ = s_IR097_No_SL_posting_file_present_000055ec[2];
        DAT_0000e33c_1._2_1_ = s_IR097_No_SL_posting_file_present_000055ec[3];
        DAT_0000e33c_1._3_1_ = s_IR097_No_SL_posting_file_present_000055ec[4];
        DAT_0000e33c_1._4_1_ = s_IR097_No_SL_posting_file_present_000055ec[5];
        DAT_0000e33c_1._5_1_ = s_IR097_No_SL_posting_file_present_000055ec[6];
        DAT_0000e33c_1._6_1_ = s_IR097_No_SL_posting_file_present_000055ec[7];
        DAT_0000e344 = s_IR097_No_SL_posting_file_present_000055ec[8];
        DAT_0000e344_1._0_1_ = s_IR097_No_SL_posting_file_present_000055ec[9];
        DAT_0000e344_1._1_1_ = s_IR097_No_SL_posting_file_present_000055ec[10];
        DAT_0000e344_1._2_1_ = s_IR097_No_SL_posting_file_present_000055ec[0xb];
        DAT_0000e344_1._3_1_ = s_IR097_No_SL_posting_file_present_000055ec[0xc];
        DAT_0000e344_1._4_1_ = s_IR097_No_SL_posting_file_present_000055ec[0xd];
        DAT_0000e344_1._5_1_ = s_IR097_No_SL_posting_file_present_000055ec[0xe];
        DAT_0000e344_1._6_1_ = s_IR097_No_SL_posting_file_present_000055ec[0xf];
        DAT_0000e34c = s_IR097_No_SL_posting_file_present_000055ec[0x10];
        DAT_0000e34c_1._0_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x11];
        DAT_0000e34c_1._1_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x12];
        DAT_0000e34c_1._2_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x13];
        DAT_0000e34c_1._3_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x14];
        DAT_0000e34c_1._4_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x15];
        DAT_0000e34c_1._5_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x16];
        DAT_0000e34c_1._6_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x17];
        DAT_0000e354 = s_IR097_No_SL_posting_file_present_000055ec[0x18];
        DAT_0000e354_1._0_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x19];
        DAT_0000e354_1._1_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x1a];
        DAT_0000e354_1._2_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x1b];
        DAT_0000e354_1._3_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x1c];
        DAT_0000e354_1._4_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x1d];
        DAT_0000e354_1._5_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x1e];
        DAT_0000e354_1._6_1_ = s_IR097_No_SL_posting_file_present_000055ec[0x1f];
        DAT_0000e35c = s_IR098_Rewriting_0000560d[0];
        DAT_0000e35c_1._0_1_ = s_IR098_Rewriting_0000560d[1];
        DAT_0000e35c_1._1_1_ = s_IR098_Rewriting_0000560d[2];
        DAT_0000e35c_1._2_1_ = s_IR098_Rewriting_0000560d[3];
        DAT_0000e35c_1._3_1_ = s_IR098_Rewriting_0000560d[4];
        DAT_0000e35c_1._4_1_ = s_IR098_Rewriting_0000560d[5];
        DAT_0000e35c_1._5_1_ = s_IR098_Rewriting_0000560d[6];
        DAT_0000e35c_1._6_1_ = s_IR098_Rewriting_0000560d[7];
        DAT_0000e364 = s_IR098_Rewriting_0000560d[8];
        DAT_0000e364_1._0_1_ = s_IR098_Rewriting_0000560d[9];
        DAT_0000e364_1._1_1_ = s_IR098_Rewriting_0000560d[10];
        DAT_0000e364_1._2_1_ = s_IR098_Rewriting_0000560d[0xb];
        DAT_0000e368 = s_IR098_Rewriting_0000560d[0xc];
        DAT_0000e368_1 = s_IR098_Rewriting_0000560d[0xd];
        DAT_0000e36a = s_IR098_Rewriting_0000560d[0xe];
        DAT_0000e36b = s_IR099_Ignoring__0000561d[0];
        DAT_0000e36b_1._0_1_ = s_IR099_Ignoring__0000561d[1];
        DAT_0000e36b_1._1_1_ = s_IR099_Ignoring__0000561d[2];
        DAT_0000e36b_1._2_1_ = s_IR099_Ignoring__0000561d[3];
        DAT_0000e36b_1._3_1_ = s_IR099_Ignoring__0000561d[4];
        DAT_0000e36b_1._4_1_ = s_IR099_Ignoring__0000561d[5];
        DAT_0000e36b_1._5_1_ = s_IR099_Ignoring__0000561d[6];
        DAT_0000e36b_1._6_1_ = s_IR099_Ignoring__0000561d[7];
        DAT_0000e373 = s_IR099_Ignoring__0000561d[8];
        DAT_0000e373_1._0_1_ = s_IR099_Ignoring__0000561d[9];
        DAT_0000e373_1._1_1_ = s_IR099_Ignoring__0000561d[10];
        DAT_0000e373_1._2_1_ = s_IR099_Ignoring__0000561d[0xb];
        DAT_0000e377 = s_IR099_Ignoring__0000561d[0xc];
        DAT_0000e377_1 = s_IR099_Ignoring__0000561d[0xd];
        DAT_0000e379 = s_IR099_Ignoring__0000561d[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x499d;
        _memset(&_slpostingLD__b_459,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49b7;
        _cob_file_malloc(&_slpostingLD__h_SYSTEM_FILE,&_slpostingLD__k_SYSTEM_FILE,1,0);
        *_slpostingLD__k_SYSTEM_FILE = &_slpostingLD__f_320;
        *(undefined4 *)((long)_slpostingLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_slpostingLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_slpostingLD__h_SYSTEM_FILE = "system-file";
        _slpostingLD__h_SYSTEM_FILE[1] = &_slpostingLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a1d;
        _memset(&_slpostingLD__h_SYSTEM_FILE_status,0x30,2);
        _slpostingLD__h_SYSTEM_FILE[2] = &_slpostingLD__f_393;
        _slpostingLD__h_SYSTEM_FILE[3] = &_slpostingLD__f_275;
        _slpostingLD__h_SYSTEM_FILE[4] = 0;
        _slpostingLD__h_SYSTEM_FILE[10] = 0x400;
        _slpostingLD__h_SYSTEM_FILE[0xb] = 0x400;
        _slpostingLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_slpostingLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_slpostingLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_slpostingLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_slpostingLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_slpostingLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_slpostingLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_slpostingLD__h_SYSTEM_FILE + 0xf) = 1;
        _slpostingLD__initialized = 1;
      }
      *(int *)(_slpostingLD__module + 0x60) = *(int *)(_slpostingLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002e76;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d23;
        _cob_get_environment(&_c_29,&_slpostingLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d36;
        _cob_get_environment(&_c_30,&_slpostingLD__f_279);
        if ((_slpostingLD__b_280 == ' ') || (_slpostingLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d79;
          _cob_display_field(&_slpostingLD__f_448,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2da1;
          _cob_display_field(&_slpostingLD__f_447,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2dc1;
          _cob_accept_field(&_slpostingLD__f_289,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004c0a;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2def;
          _cob_stop_run(_slpostingLD__b_2);
        }
        if ((_slpostingLD__b_280 == '\\') || (_slpostingLD__b_280 == '/')) {
          _slpostingLD__b_278 = _slpostingLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004bd3:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004c0a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004c0f;
  ___stack_chk_fail();
}


// ========================================
// Function: _slpostingLD_module_init
// Address:  00004c10
// ========================================

void _slpostingLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "slpostingLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:33";
  *(char **)(param_1 + 0x20) = "slpostingLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabd;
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
// Address:  00004d7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004d85
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004d8b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004d91
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004d97
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004d9d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004da3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004da3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004da9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004da9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004daf
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004daf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004db5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004db5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004dbb
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004dc1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004dc7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004dcd
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004dd3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004dd9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004ddf
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ddf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004de5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004de5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004deb
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004deb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004df1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004df1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004df7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004df7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004dfd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004e03
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004e09
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004e0f
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004e15
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004e1b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004e21
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004e27
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004e2d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004e33
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004e39
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004e3f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004e45
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004e4b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004e51
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004e57
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004e57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004e5d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004e5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004e63
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004e63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
