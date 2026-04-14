// Ghidra decompiled output for: common_plautogenLD.dylib
// Decompiled at: Mon Apr 06 13:28:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("plautogenLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _plautogenLD
// Address:  00000710
// ========================================

void _plautogenLD(void)

{
  _plautogenLD_(0);
  return;
}


// ========================================
// Function: _plautogenLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _plautogenLD_(int param_1)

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
        if (_plautogenLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004cb1;
        }
        if ((_plautogenLD__module != 0) && (*(int *)(_plautogenLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ce8;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c16;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_plautogenLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c3d;
          _cob_close(_plautogenLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c50;
        _cob_file_free(&_plautogenLD__h_SYSTEM_FILE,&_plautogenLD__k_SYSTEM_FILE);
        __plautogenLD__call_ACAS__Sysout = 0;
        __plautogenLD__call_MySQL_commit = 0;
        __plautogenLD__call_MySQL_rollback = 0;
        __plautogenLD__call_acas030 = 0;
        __plautogenLD__call_acas__get__params = 0;
        _plautogenLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c9d;
        _cob_module_free(&_plautogenLD__module);
        _plautogenLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_plautogenLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_plautogenLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000037a3;
      if (_plautogenLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d0;
        _plautogenLD_module_init(_plautogenLD__module);
        *(undefined8 *)(_plautogenLD__module + 0x38) = 0;
        *(undefined **)(_plautogenLD__module + 0x40) = &_plautogenLD__f_508;
        *(undefined8 *)(_plautogenLD__module + 0x48) = 0;
        *(undefined8 *)(_plautogenLD__module + 0x98) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xa0) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xa8) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xb0) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xc0) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xb8) = 0;
        *(undefined8 *)(_plautogenLD__module + 200) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xd0) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xd8) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xe0) = 0;
        *(undefined8 *)(_plautogenLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38d2;
        _cob_set_cancel(_plautogenLD__module);
        _plautogenLD__b_2 = 0;
        _plautogenLD__b_276 = s_plautogenLD__3_02_02__000052e8[0];
        _plautogenLD__b_276_1._0_1_ = s_plautogenLD__3_02_02__000052e8[1];
        _plautogenLD__b_276_1._1_1_ = s_plautogenLD__3_02_02__000052e8[2];
        _plautogenLD__b_276_1._2_1_ = s_plautogenLD__3_02_02__000052e8[3];
        _plautogenLD__b_276_1._3_1_ = s_plautogenLD__3_02_02__000052e8[4];
        _plautogenLD__b_276_1._4_1_ = s_plautogenLD__3_02_02__000052e8[5];
        _plautogenLD__b_276_1._5_1_ = s_plautogenLD__3_02_02__000052e8[6];
        _plautogenLD__b_276_1._6_1_ = s_plautogenLD__3_02_02__000052e8[7];
        DAT_00007ae8 = s_plautogenLD__3_02_02__000052e8[8];
        DAT_00007ae8_1._0_1_ = s_plautogenLD__3_02_02__000052e8[9];
        DAT_00007ae8_1._1_1_ = s_plautogenLD__3_02_02__000052e8[10];
        DAT_00007ae8_1._2_1_ = s_plautogenLD__3_02_02__000052e8[0xb];
        DAT_00007ae8_1._3_1_ = s_plautogenLD__3_02_02__000052e8[0xc];
        DAT_00007ae8_1._4_1_ = s_plautogenLD__3_02_02__000052e8[0xd];
        DAT_00007ae8_1._5_1_ = s_plautogenLD__3_02_02__000052e8[0xe];
        DAT_00007ae8_1._6_1_ = s_plautogenLD__3_02_02__000052e8[0xf];
        DAT_00007af0 = s_plautogenLD__3_02_02__000052e8[0x10];
        DAT_00007af0_1._0_1_ = s_plautogenLD__3_02_02__000052e8[0x11];
        DAT_00007af0_1._1_1_ = s_plautogenLD__3_02_02__000052e8[0x12];
        DAT_00007af0_1._2_1_ = s_plautogenLD__3_02_02__000052e8[0x13];
        DAT_00007af4 = s_plautogenLD__3_02_02__000052e8[0x14];
        DAT_00007af4_1 = s_plautogenLD__3_02_02__000052e8[0x15];
        _plautogenLD__b_277 = 0;
        _plautogenLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3936;
        _memset(&_plautogenLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x394c;
        _memset(&_plautogenLD__b_280,0x20,500);
        _plautogenLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3969;
        _memset(&_plautogenLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x397f;
        _memset(&_plautogenLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3995;
        _memset(&_plautogenLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39af;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c9;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39e6;
        _memset(&_plautogenLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39fc;
        _memset(&_plautogenLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a12;
        _memset(&_plautogenLD__b_292,0x20,0x144);
        _plautogenLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a3a;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a50;
        _memset(&_plautogenLD__b_305,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6a;
        _memset(&DAT_0000878a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a81;
        _memset(&DAT_00008791,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9b;
        _memset(&DAT_00008795,0x20,10);
        DAT_0000879f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3abc;
        _memset(&DAT_000087a0,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad2;
        _memset(&_plautogenLD__b_365,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae9;
        _memset(&DAT_000087f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b03;
        _memset(&DAT_000087f7,0x30,2);
        DAT_000087f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b24;
        _memset(&DAT_000087fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b3e;
        _memset(&DAT_00008802,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5b;
        _memset(&DAT_00008a0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b78;
        _memset(&DAT_00008c1c,0x20,0x16);
        DAT_00008c32 = 0x20;
        DAT_00008c33 = 0x30;
        DAT_00008c34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3baa;
        _memset(&DAT_00008c35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc7;
        _memset(&DAT_00008c38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be4;
        _memset(&DAT_00008c3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c01;
        _memset(&DAT_00008e3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1e;
        _memset(&DAT_00008e42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3b;
        _memset(&DAT_00008e82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c58;
        _memset(&DAT_00008f69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c75;
        _memset(&DAT_00008f6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c92;
        _memset(&DAT_00008f72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3caf;
        _memset(&DAT_00008f7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ccc;
        _memset(&DAT_00008f8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce9;
        _memset(&DAT_00008f96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d06;
        _memset(&DAT_00008fb6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d23;
        _memset(&DAT_00008ff6,0x20,5);
        DAT_00008ffb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d47;
        _memset(&DAT_00008ffc,0x30,5);
        _plautogenLD__b_436 = s_pretrans_tmp_000052ff[0];
        _plautogenLD__b_436_1._0_1_ = s_pretrans_tmp_000052ff[1];
        _plautogenLD__b_436_1._1_1_ = s_pretrans_tmp_000052ff[2];
        _plautogenLD__b_436_1._2_1_ = s_pretrans_tmp_000052ff[3];
        _plautogenLD__b_436_1._3_1_ = s_pretrans_tmp_000052ff[4];
        _plautogenLD__b_436_1._4_1_ = s_pretrans_tmp_000052ff[5];
        _plautogenLD__b_436_1._5_1_ = s_pretrans_tmp_000052ff[6];
        _plautogenLD__b_436_1._6_1_ = s_pretrans_tmp_000052ff[7];
        DAT_00009018 = s_pretrans_tmp_000052ff[8];
        DAT_00009018_1._0_1_ = s_pretrans_tmp_000052ff[9];
        DAT_00009018_1._1_1_ = s_pretrans_tmp_000052ff[10];
        DAT_00009018_1._2_1_ = s_pretrans_tmp_000052ff[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d7b;
        _memset(&DAT_0000901c,0x20,0x208);
        DAT_00009224 = s_postrans_tmp_0000530c[0];
        DAT_00009224_1._0_1_ = s_postrans_tmp_0000530c[1];
        DAT_00009224_1._1_1_ = s_postrans_tmp_0000530c[2];
        DAT_00009224_1._2_1_ = s_postrans_tmp_0000530c[3];
        DAT_00009224_1._3_1_ = s_postrans_tmp_0000530c[4];
        DAT_00009224_1._4_1_ = s_postrans_tmp_0000530c[5];
        DAT_00009224_1._5_1_ = s_postrans_tmp_0000530c[6];
        DAT_00009224_1._6_1_ = s_postrans_tmp_0000530c[7];
        DAT_0000922c = s_postrans_tmp_0000530c[8];
        DAT_0000922c_1._0_1_ = s_postrans_tmp_0000530c[9];
        DAT_0000922c_1._1_1_ = s_postrans_tmp_0000530c[10];
        DAT_0000922c_1._2_1_ = s_postrans_tmp_0000530c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db6;
        _memset(&DAT_00009230,0x20,0x208);
        DAT_00009438 = s_system_dat_00005319[0];
        DAT_00009438_1._0_1_ = s_system_dat_00005319[1];
        DAT_00009438_1._1_1_ = s_system_dat_00005319[2];
        DAT_00009438_1._2_1_ = s_system_dat_00005319[3];
        DAT_00009438_1._3_1_ = s_system_dat_00005319[4];
        DAT_00009438_1._4_1_ = s_system_dat_00005319[5];
        DAT_00009438_1._5_1_ = s_system_dat_00005319[6];
        DAT_00009438_1._6_1_ = s_system_dat_00005319[7];
        DAT_00009440 = s_system_dat_00005319[8];
        DAT_00009440_1 = s_system_dat_00005319[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3df3;
        _memset(&DAT_00009442,0x20,0x20a);
        DAT_0000964c = s_archive_dat_00005324[0];
        DAT_0000964c_1._0_1_ = s_archive_dat_00005324[1];
        DAT_0000964c_1._1_1_ = s_archive_dat_00005324[2];
        DAT_0000964c_1._2_1_ = s_archive_dat_00005324[3];
        DAT_0000964c_1._3_1_ = s_archive_dat_00005324[4];
        DAT_0000964c_1._4_1_ = s_archive_dat_00005324[5];
        DAT_0000964c_1._5_1_ = s_archive_dat_00005324[6];
        DAT_0000964c_1._6_1_ = s_archive_dat_00005324[7];
        DAT_00009654 = s_archive_dat_00005324[8];
        DAT_00009654_1 = s_archive_dat_00005324[9];
        DAT_00009656 = s_archive_dat_00005324[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e3c;
        _memset(&DAT_00009657,0x20,0x209);
        DAT_00009860 = s_final_dat_00005330[0];
        DAT_00009860_1._0_1_ = s_final_dat_00005330[1];
        DAT_00009860_1._1_1_ = s_final_dat_00005330[2];
        DAT_00009860_1._2_1_ = s_final_dat_00005330[3];
        DAT_00009860_1._3_1_ = s_final_dat_00005330[4];
        DAT_00009860_1._4_1_ = s_final_dat_00005330[5];
        DAT_00009860_1._5_1_ = s_final_dat_00005330[6];
        DAT_00009860_1._6_1_ = s_final_dat_00005330[7];
        DAT_00009868 = s_final_dat_00005330[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e77;
        _memset(&DAT_00009869,0x20,0x20b);
        DAT_00009a74 = s_slautogen_dat_0000533a[0];
        DAT_00009a74_1._0_1_ = s_slautogen_dat_0000533a[1];
        DAT_00009a74_1._1_1_ = s_slautogen_dat_0000533a[2];
        DAT_00009a74_1._2_1_ = s_slautogen_dat_0000533a[3];
        DAT_00009a74_1._3_1_ = s_slautogen_dat_0000533a[4];
        DAT_00009a74_1._4_1_ = s_slautogen_dat_0000533a[5];
        DAT_00009a74_1._5_1_ = s_slautogen_dat_0000533a[6];
        DAT_00009a74_1._6_1_ = s_slautogen_dat_0000533a[7];
        DAT_00009a7c = s_slautogen_dat_0000533a[8];
        DAT_00009a7c_1._0_1_ = s_slautogen_dat_0000533a[9];
        DAT_00009a7c_1._1_1_ = s_slautogen_dat_0000533a[10];
        DAT_00009a7c_1._2_1_ = s_slautogen_dat_0000533a[0xb];
        DAT_00009a80 = s_slautogen_dat_0000533a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebe;
        _memset(&DAT_00009a81,0x20,0x207);
        DAT_00009c88 = s_ledger_dat_00005348[0];
        DAT_00009c88_1._0_1_ = s_ledger_dat_00005348[1];
        DAT_00009c88_1._1_1_ = s_ledger_dat_00005348[2];
        DAT_00009c88_1._2_1_ = s_ledger_dat_00005348[3];
        DAT_00009c88_1._3_1_ = s_ledger_dat_00005348[4];
        DAT_00009c88_1._4_1_ = s_ledger_dat_00005348[5];
        DAT_00009c88_1._5_1_ = s_ledger_dat_00005348[6];
        DAT_00009c88_1._6_1_ = s_ledger_dat_00005348[7];
        DAT_00009c90 = s_ledger_dat_00005348[8];
        DAT_00009c90_1 = s_ledger_dat_00005348[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3efb;
        _memset(&DAT_00009c92,0x20,0x20a);
        DAT_00009e9c = s_posting_dat_00005353[0];
        DAT_00009e9c_1._0_1_ = s_posting_dat_00005353[1];
        DAT_00009e9c_1._1_1_ = s_posting_dat_00005353[2];
        DAT_00009e9c_1._2_1_ = s_posting_dat_00005353[3];
        DAT_00009e9c_1._3_1_ = s_posting_dat_00005353[4];
        DAT_00009e9c_1._4_1_ = s_posting_dat_00005353[5];
        DAT_00009e9c_1._5_1_ = s_posting_dat_00005353[6];
        DAT_00009e9c_1._6_1_ = s_posting_dat_00005353[7];
        DAT_00009ea4 = s_posting_dat_00005353[8];
        DAT_00009ea4_1 = s_posting_dat_00005353[9];
        DAT_00009ea6 = s_posting_dat_00005353[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f44;
        _memset(&DAT_00009ea7,0x20,0x209);
        DAT_0000a0b0 = s_batch_dat_0000535f[0];
        DAT_0000a0b0_1._0_1_ = s_batch_dat_0000535f[1];
        DAT_0000a0b0_1._1_1_ = s_batch_dat_0000535f[2];
        DAT_0000a0b0_1._2_1_ = s_batch_dat_0000535f[3];
        DAT_0000a0b0_1._3_1_ = s_batch_dat_0000535f[4];
        DAT_0000a0b0_1._4_1_ = s_batch_dat_0000535f[5];
        DAT_0000a0b0_1._5_1_ = s_batch_dat_0000535f[6];
        DAT_0000a0b0_1._6_1_ = s_batch_dat_0000535f[7];
        DAT_0000a0b8 = s_batch_dat_0000535f[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f7f;
        _memset(&DAT_0000a0b9,0x20,0x20b);
        DAT_0000a2c4 = s_postings2irs_dat_00005369[0];
        DAT_0000a2c4_1._0_1_ = s_postings2irs_dat_00005369[1];
        DAT_0000a2c4_1._1_1_ = s_postings2irs_dat_00005369[2];
        DAT_0000a2c4_1._2_1_ = s_postings2irs_dat_00005369[3];
        DAT_0000a2c4_1._3_1_ = s_postings2irs_dat_00005369[4];
        DAT_0000a2c4_1._4_1_ = s_postings2irs_dat_00005369[5];
        DAT_0000a2c4_1._5_1_ = s_postings2irs_dat_00005369[6];
        DAT_0000a2c4_1._6_1_ = s_postings2irs_dat_00005369[7];
        DAT_0000a2cc = s_postings2irs_dat_00005369[8];
        DAT_0000a2cc_1._0_1_ = s_postings2irs_dat_00005369[9];
        DAT_0000a2cc_1._1_1_ = s_postings2irs_dat_00005369[10];
        DAT_0000a2cc_1._2_1_ = s_postings2irs_dat_00005369[0xb];
        DAT_0000a2cc_1._3_1_ = s_postings2irs_dat_00005369[0xc];
        DAT_0000a2cc_1._4_1_ = s_postings2irs_dat_00005369[0xd];
        DAT_0000a2cc_1._5_1_ = s_postings2irs_dat_00005369[0xe];
        DAT_0000a2cc_1._6_1_ = s_postings2irs_dat_00005369[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fbc;
        _memset(&DAT_0000a2d4,0x20,0x204);
        DAT_0000a4d8 = s_tmp_stock_dat_0000537a[0];
        DAT_0000a4d8_1._0_1_ = s_tmp_stock_dat_0000537a[1];
        DAT_0000a4d8_1._1_1_ = s_tmp_stock_dat_0000537a[2];
        DAT_0000a4d8_1._2_1_ = s_tmp_stock_dat_0000537a[3];
        DAT_0000a4d8_1._3_1_ = s_tmp_stock_dat_0000537a[4];
        DAT_0000a4d8_1._4_1_ = s_tmp_stock_dat_0000537a[5];
        DAT_0000a4d8_1._5_1_ = s_tmp_stock_dat_0000537a[6];
        DAT_0000a4d8_1._6_1_ = s_tmp_stock_dat_0000537a[7];
        DAT_0000a4e0 = s_tmp_stock_dat_0000537a[8];
        DAT_0000a4e0_1._0_1_ = s_tmp_stock_dat_0000537a[9];
        DAT_0000a4e0_1._1_1_ = s_tmp_stock_dat_0000537a[10];
        DAT_0000a4e0_1._2_1_ = s_tmp_stock_dat_0000537a[0xb];
        DAT_0000a4e4 = s_tmp_stock_dat_0000537a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4003;
        _memset(&DAT_0000a4e5,0x20,0x207);
        DAT_0000a6ec = s_staudit_dat_00005388[0];
        DAT_0000a6ec_1._0_1_ = s_staudit_dat_00005388[1];
        DAT_0000a6ec_1._1_1_ = s_staudit_dat_00005388[2];
        DAT_0000a6ec_1._2_1_ = s_staudit_dat_00005388[3];
        DAT_0000a6ec_1._3_1_ = s_staudit_dat_00005388[4];
        DAT_0000a6ec_1._4_1_ = s_staudit_dat_00005388[5];
        DAT_0000a6ec_1._5_1_ = s_staudit_dat_00005388[6];
        DAT_0000a6ec_1._6_1_ = s_staudit_dat_00005388[7];
        DAT_0000a6f4 = s_staudit_dat_00005388[8];
        DAT_0000a6f4_1 = s_staudit_dat_00005388[9];
        DAT_0000a6f6 = s_staudit_dat_00005388[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x404c;
        _memset(&DAT_0000a6f7,0x20,0x209);
        DAT_0000a900 = s_stockctl_dat_00005394[0];
        DAT_0000a900_1._0_1_ = s_stockctl_dat_00005394[1];
        DAT_0000a900_1._1_1_ = s_stockctl_dat_00005394[2];
        DAT_0000a900_1._2_1_ = s_stockctl_dat_00005394[3];
        DAT_0000a900_1._3_1_ = s_stockctl_dat_00005394[4];
        DAT_0000a900_1._4_1_ = s_stockctl_dat_00005394[5];
        DAT_0000a900_1._5_1_ = s_stockctl_dat_00005394[6];
        DAT_0000a900_1._6_1_ = s_stockctl_dat_00005394[7];
        DAT_0000a908 = s_stockctl_dat_00005394[8];
        DAT_0000a908_1._0_1_ = s_stockctl_dat_00005394[9];
        DAT_0000a908_1._1_1_ = s_stockctl_dat_00005394[10];
        DAT_0000a908_1._2_1_ = s_stockctl_dat_00005394[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4087;
        _memset(&DAT_0000a90c,0x20,0x208);
        DAT_0000ab14 = s_salesled_dat_000053a1[0];
        DAT_0000ab14_1._0_1_ = s_salesled_dat_000053a1[1];
        DAT_0000ab14_1._1_1_ = s_salesled_dat_000053a1[2];
        DAT_0000ab14_1._2_1_ = s_salesled_dat_000053a1[3];
        DAT_0000ab14_1._3_1_ = s_salesled_dat_000053a1[4];
        DAT_0000ab14_1._4_1_ = s_salesled_dat_000053a1[5];
        DAT_0000ab14_1._5_1_ = s_salesled_dat_000053a1[6];
        DAT_0000ab14_1._6_1_ = s_salesled_dat_000053a1[7];
        DAT_0000ab1c = s_salesled_dat_000053a1[8];
        DAT_0000ab1c_1._0_1_ = s_salesled_dat_000053a1[9];
        DAT_0000ab1c_1._1_1_ = s_salesled_dat_000053a1[10];
        DAT_0000ab1c_1._2_1_ = s_salesled_dat_000053a1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40c2;
        _memset(&DAT_0000ab20,0x20,0x208);
        DAT_0000ad28 = s_value_dat_000053ae[0];
        DAT_0000ad28_1._0_1_ = s_value_dat_000053ae[1];
        DAT_0000ad28_1._1_1_ = s_value_dat_000053ae[2];
        DAT_0000ad28_1._2_1_ = s_value_dat_000053ae[3];
        DAT_0000ad28_1._3_1_ = s_value_dat_000053ae[4];
        DAT_0000ad28_1._4_1_ = s_value_dat_000053ae[5];
        DAT_0000ad28_1._5_1_ = s_value_dat_000053ae[6];
        DAT_0000ad28_1._6_1_ = s_value_dat_000053ae[7];
        DAT_0000ad30 = s_value_dat_000053ae[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40fd;
        _memset(&DAT_0000ad31,0x20,0x20b);
        DAT_0000af3c = s_delivery_dat_000053b8[0];
        DAT_0000af3c_1._0_1_ = s_delivery_dat_000053b8[1];
        DAT_0000af3c_1._1_1_ = s_delivery_dat_000053b8[2];
        DAT_0000af3c_1._2_1_ = s_delivery_dat_000053b8[3];
        DAT_0000af3c_1._3_1_ = s_delivery_dat_000053b8[4];
        DAT_0000af3c_1._4_1_ = s_delivery_dat_000053b8[5];
        DAT_0000af3c_1._5_1_ = s_delivery_dat_000053b8[6];
        DAT_0000af3c_1._6_1_ = s_delivery_dat_000053b8[7];
        DAT_0000af44 = s_delivery_dat_000053b8[8];
        DAT_0000af44_1._0_1_ = s_delivery_dat_000053b8[9];
        DAT_0000af44_1._1_1_ = s_delivery_dat_000053b8[10];
        DAT_0000af44_1._2_1_ = s_delivery_dat_000053b8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4138;
        _memset(&DAT_0000af48,0x20,0x208);
        DAT_0000b150 = s_analysis_dat_000053c5[0];
        DAT_0000b150_1._0_1_ = s_analysis_dat_000053c5[1];
        DAT_0000b150_1._1_1_ = s_analysis_dat_000053c5[2];
        DAT_0000b150_1._2_1_ = s_analysis_dat_000053c5[3];
        DAT_0000b150_1._3_1_ = s_analysis_dat_000053c5[4];
        DAT_0000b150_1._4_1_ = s_analysis_dat_000053c5[5];
        DAT_0000b150_1._5_1_ = s_analysis_dat_000053c5[6];
        DAT_0000b150_1._6_1_ = s_analysis_dat_000053c5[7];
        DAT_0000b158 = s_analysis_dat_000053c5[8];
        DAT_0000b158_1._0_1_ = s_analysis_dat_000053c5[9];
        DAT_0000b158_1._1_1_ = s_analysis_dat_000053c5[10];
        DAT_0000b158_1._2_1_ = s_analysis_dat_000053c5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4173;
        _memset(&DAT_0000b15c,0x20,0x208);
        DAT_0000b364 = s_invoice_dat_000053d2[0];
        DAT_0000b364_1._0_1_ = s_invoice_dat_000053d2[1];
        DAT_0000b364_1._1_1_ = s_invoice_dat_000053d2[2];
        DAT_0000b364_1._2_1_ = s_invoice_dat_000053d2[3];
        DAT_0000b364_1._3_1_ = s_invoice_dat_000053d2[4];
        DAT_0000b364_1._4_1_ = s_invoice_dat_000053d2[5];
        DAT_0000b364_1._5_1_ = s_invoice_dat_000053d2[6];
        DAT_0000b364_1._6_1_ = s_invoice_dat_000053d2[7];
        DAT_0000b36c = s_invoice_dat_000053d2[8];
        DAT_0000b36c_1 = s_invoice_dat_000053d2[9];
        DAT_0000b36e = s_invoice_dat_000053d2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41bc;
        _memset(&DAT_0000b36f,0x20,0x209);
        DAT_0000b578 = s_delinvno_dat_000053de[0];
        DAT_0000b578_1._0_1_ = s_delinvno_dat_000053de[1];
        DAT_0000b578_1._1_1_ = s_delinvno_dat_000053de[2];
        DAT_0000b578_1._2_1_ = s_delinvno_dat_000053de[3];
        DAT_0000b578_1._3_1_ = s_delinvno_dat_000053de[4];
        DAT_0000b578_1._4_1_ = s_delinvno_dat_000053de[5];
        DAT_0000b578_1._5_1_ = s_delinvno_dat_000053de[6];
        DAT_0000b578_1._6_1_ = s_delinvno_dat_000053de[7];
        DAT_0000b580 = s_delinvno_dat_000053de[8];
        DAT_0000b580_1._0_1_ = s_delinvno_dat_000053de[9];
        DAT_0000b580_1._1_1_ = s_delinvno_dat_000053de[10];
        DAT_0000b580_1._2_1_ = s_delinvno_dat_000053de[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41f7;
        _memset(&DAT_0000b584,0x20,0x208);
        DAT_0000b78c = s_openitm2_dat_000053eb[0];
        DAT_0000b78c_1._0_1_ = s_openitm2_dat_000053eb[1];
        DAT_0000b78c_1._1_1_ = s_openitm2_dat_000053eb[2];
        DAT_0000b78c_1._2_1_ = s_openitm2_dat_000053eb[3];
        DAT_0000b78c_1._3_1_ = s_openitm2_dat_000053eb[4];
        DAT_0000b78c_1._4_1_ = s_openitm2_dat_000053eb[5];
        DAT_0000b78c_1._5_1_ = s_openitm2_dat_000053eb[6];
        DAT_0000b78c_1._6_1_ = s_openitm2_dat_000053eb[7];
        DAT_0000b794 = s_openitm2_dat_000053eb[8];
        DAT_0000b794_1._0_1_ = s_openitm2_dat_000053eb[9];
        DAT_0000b794_1._1_1_ = s_openitm2_dat_000053eb[10];
        DAT_0000b794_1._2_1_ = s_openitm2_dat_000053eb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4232;
        _memset(&DAT_0000b798,0x20,0x208);
        DAT_0000b9a0 = s_openitm3_dat_000053f8[0];
        DAT_0000b9a0_1._0_1_ = s_openitm3_dat_000053f8[1];
        DAT_0000b9a0_1._1_1_ = s_openitm3_dat_000053f8[2];
        DAT_0000b9a0_1._2_1_ = s_openitm3_dat_000053f8[3];
        DAT_0000b9a0_1._3_1_ = s_openitm3_dat_000053f8[4];
        DAT_0000b9a0_1._4_1_ = s_openitm3_dat_000053f8[5];
        DAT_0000b9a0_1._5_1_ = s_openitm3_dat_000053f8[6];
        DAT_0000b9a0_1._6_1_ = s_openitm3_dat_000053f8[7];
        DAT_0000b9a8 = s_openitm3_dat_000053f8[8];
        DAT_0000b9a8_1._0_1_ = s_openitm3_dat_000053f8[9];
        DAT_0000b9a8_1._1_1_ = s_openitm3_dat_000053f8[10];
        DAT_0000b9a8_1._2_1_ = s_openitm3_dat_000053f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x426d;
        _memset(&DAT_0000b9ac,0x20,0x208);
        DAT_0000bbb4 = s_oisort_wrk_00005405[0];
        DAT_0000bbb4_1._0_1_ = s_oisort_wrk_00005405[1];
        DAT_0000bbb4_1._1_1_ = s_oisort_wrk_00005405[2];
        DAT_0000bbb4_1._2_1_ = s_oisort_wrk_00005405[3];
        DAT_0000bbb4_1._3_1_ = s_oisort_wrk_00005405[4];
        DAT_0000bbb4_1._4_1_ = s_oisort_wrk_00005405[5];
        DAT_0000bbb4_1._5_1_ = s_oisort_wrk_00005405[6];
        DAT_0000bbb4_1._6_1_ = s_oisort_wrk_00005405[7];
        DAT_0000bbbc = s_oisort_wrk_00005405[8];
        DAT_0000bbbc_1 = s_oisort_wrk_00005405[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42aa;
        _memset(&DAT_0000bbbe,0x20,0x20a);
        DAT_0000bdc8 = s_work_tmp_00005410[0];
        DAT_0000bdc8_1._0_1_ = s_work_tmp_00005410[1];
        DAT_0000bdc8_1._1_1_ = s_work_tmp_00005410[2];
        DAT_0000bdc8_1._2_1_ = s_work_tmp_00005410[3];
        DAT_0000bdc8_1._3_1_ = s_work_tmp_00005410[4];
        DAT_0000bdc8_1._4_1_ = s_work_tmp_00005410[5];
        DAT_0000bdc8_1._5_1_ = s_work_tmp_00005410[6];
        DAT_0000bdc8_1._6_1_ = s_work_tmp_00005410[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d9;
        _memset(&DAT_0000bdd0,0x20,0x20c);
        DAT_0000bfdc = s_purchled_dat_00005419[0];
        DAT_0000bfdc_1._0_1_ = s_purchled_dat_00005419[1];
        DAT_0000bfdc_1._1_1_ = s_purchled_dat_00005419[2];
        DAT_0000bfdc_1._2_1_ = s_purchled_dat_00005419[3];
        DAT_0000bfdc_1._3_1_ = s_purchled_dat_00005419[4];
        DAT_0000bfdc_1._4_1_ = s_purchled_dat_00005419[5];
        DAT_0000bfdc_1._5_1_ = s_purchled_dat_00005419[6];
        DAT_0000bfdc_1._6_1_ = s_purchled_dat_00005419[7];
        DAT_0000bfe4 = s_purchled_dat_00005419[8];
        DAT_0000bfe4_1._0_1_ = s_purchled_dat_00005419[9];
        DAT_0000bfe4_1._1_1_ = s_purchled_dat_00005419[10];
        DAT_0000bfe4_1._2_1_ = s_purchled_dat_00005419[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4314;
        _memset(&DAT_0000bfe8,0x20,0x208);
        DAT_0000c1f0 = s_delfolio_dat_00005426[0];
        DAT_0000c1f0_1._0_1_ = s_delfolio_dat_00005426[1];
        DAT_0000c1f0_1._1_1_ = s_delfolio_dat_00005426[2];
        DAT_0000c1f0_1._2_1_ = s_delfolio_dat_00005426[3];
        DAT_0000c1f0_1._3_1_ = s_delfolio_dat_00005426[4];
        DAT_0000c1f0_1._4_1_ = s_delfolio_dat_00005426[5];
        DAT_0000c1f0_1._5_1_ = s_delfolio_dat_00005426[6];
        DAT_0000c1f0_1._6_1_ = s_delfolio_dat_00005426[7];
        DAT_0000c1f8 = s_delfolio_dat_00005426[8];
        DAT_0000c1f8_1._0_1_ = s_delfolio_dat_00005426[9];
        DAT_0000c1f8_1._1_1_ = s_delfolio_dat_00005426[10];
        DAT_0000c1f8_1._2_1_ = s_delfolio_dat_00005426[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x434f;
        _memset(&DAT_0000c1fc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x436c;
        _memset(&DAT_0000c404,0x20,0x214);
        DAT_0000c618 = s_pinvoice_dat_00005433[0];
        DAT_0000c618_1._0_1_ = s_pinvoice_dat_00005433[1];
        DAT_0000c618_1._1_1_ = s_pinvoice_dat_00005433[2];
        DAT_0000c618_1._2_1_ = s_pinvoice_dat_00005433[3];
        DAT_0000c618_1._3_1_ = s_pinvoice_dat_00005433[4];
        DAT_0000c618_1._4_1_ = s_pinvoice_dat_00005433[5];
        DAT_0000c618_1._5_1_ = s_pinvoice_dat_00005433[6];
        DAT_0000c618_1._6_1_ = s_pinvoice_dat_00005433[7];
        DAT_0000c620 = s_pinvoice_dat_00005433[8];
        DAT_0000c620_1._0_1_ = s_pinvoice_dat_00005433[9];
        DAT_0000c620_1._1_1_ = s_pinvoice_dat_00005433[10];
        DAT_0000c620_1._2_1_ = s_pinvoice_dat_00005433[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43a7;
        _memset(&DAT_0000c624,0x20,0x208);
        DAT_0000c82c = s_poisort_wrk_00005440[0];
        DAT_0000c82c_1._0_1_ = s_poisort_wrk_00005440[1];
        DAT_0000c82c_1._1_1_ = s_poisort_wrk_00005440[2];
        DAT_0000c82c_1._2_1_ = s_poisort_wrk_00005440[3];
        DAT_0000c82c_1._3_1_ = s_poisort_wrk_00005440[4];
        DAT_0000c82c_1._4_1_ = s_poisort_wrk_00005440[5];
        DAT_0000c82c_1._5_1_ = s_poisort_wrk_00005440[6];
        DAT_0000c82c_1._6_1_ = s_poisort_wrk_00005440[7];
        DAT_0000c834 = s_poisort_wrk_00005440[8];
        DAT_0000c834_1 = s_poisort_wrk_00005440[9];
        DAT_0000c836 = s_poisort_wrk_00005440[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43f0;
        _memset(&DAT_0000c837,0x20,0x209);
        DAT_0000ca40 = s_openitm4_dat_0000544c[0];
        DAT_0000ca40_1._0_1_ = s_openitm4_dat_0000544c[1];
        DAT_0000ca40_1._1_1_ = s_openitm4_dat_0000544c[2];
        DAT_0000ca40_1._2_1_ = s_openitm4_dat_0000544c[3];
        DAT_0000ca40_1._3_1_ = s_openitm4_dat_0000544c[4];
        DAT_0000ca40_1._4_1_ = s_openitm4_dat_0000544c[5];
        DAT_0000ca40_1._5_1_ = s_openitm4_dat_0000544c[6];
        DAT_0000ca40_1._6_1_ = s_openitm4_dat_0000544c[7];
        DAT_0000ca48 = s_openitm4_dat_0000544c[8];
        DAT_0000ca48_1._0_1_ = s_openitm4_dat_0000544c[9];
        DAT_0000ca48_1._1_1_ = s_openitm4_dat_0000544c[10];
        DAT_0000ca48_1._2_1_ = s_openitm4_dat_0000544c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x442b;
        _memset(&DAT_0000ca4c,0x20,0x208);
        DAT_0000cc54 = s_openitm5_dat_00005459[0];
        DAT_0000cc54_1._0_1_ = s_openitm5_dat_00005459[1];
        DAT_0000cc54_1._1_1_ = s_openitm5_dat_00005459[2];
        DAT_0000cc54_1._2_1_ = s_openitm5_dat_00005459[3];
        DAT_0000cc54_1._3_1_ = s_openitm5_dat_00005459[4];
        DAT_0000cc54_1._4_1_ = s_openitm5_dat_00005459[5];
        DAT_0000cc54_1._5_1_ = s_openitm5_dat_00005459[6];
        DAT_0000cc54_1._6_1_ = s_openitm5_dat_00005459[7];
        DAT_0000cc5c = s_openitm5_dat_00005459[8];
        DAT_0000cc5c_1._0_1_ = s_openitm5_dat_00005459[9];
        DAT_0000cc5c_1._1_1_ = s_openitm5_dat_00005459[10];
        DAT_0000cc5c_1._2_1_ = s_openitm5_dat_00005459[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4466;
        _memset(&DAT_0000cc60,0x20,0x208);
        DAT_0000ce68 = s_plautogen_dat_00005466[0];
        DAT_0000ce68_1._0_1_ = s_plautogen_dat_00005466[1];
        DAT_0000ce68_1._1_1_ = s_plautogen_dat_00005466[2];
        DAT_0000ce68_1._2_1_ = s_plautogen_dat_00005466[3];
        DAT_0000ce68_1._3_1_ = s_plautogen_dat_00005466[4];
        DAT_0000ce68_1._4_1_ = s_plautogen_dat_00005466[5];
        DAT_0000ce68_1._5_1_ = s_plautogen_dat_00005466[6];
        DAT_0000ce68_1._6_1_ = s_plautogen_dat_00005466[7];
        DAT_0000ce70 = s_plautogen_dat_00005466[8];
        DAT_0000ce70_1._0_1_ = s_plautogen_dat_00005466[9];
        DAT_0000ce70_1._1_1_ = s_plautogen_dat_00005466[10];
        DAT_0000ce70_1._2_1_ = s_plautogen_dat_00005466[0xb];
        DAT_0000ce74 = s_plautogen_dat_00005466[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ad;
        _memset(&DAT_0000ce75,0x20,0x207);
        DAT_0000d07c = s_bostkitm_dat_00005474[0];
        DAT_0000d07c_1._0_1_ = s_bostkitm_dat_00005474[1];
        DAT_0000d07c_1._1_1_ = s_bostkitm_dat_00005474[2];
        DAT_0000d07c_1._2_1_ = s_bostkitm_dat_00005474[3];
        DAT_0000d07c_1._3_1_ = s_bostkitm_dat_00005474[4];
        DAT_0000d07c_1._4_1_ = s_bostkitm_dat_00005474[5];
        DAT_0000d07c_1._5_1_ = s_bostkitm_dat_00005474[6];
        DAT_0000d07c_1._6_1_ = s_bostkitm_dat_00005474[7];
        DAT_0000d084 = s_bostkitm_dat_00005474[8];
        DAT_0000d084_1._0_1_ = s_bostkitm_dat_00005474[9];
        DAT_0000d084_1._1_1_ = s_bostkitm_dat_00005474[10];
        DAT_0000d084_1._2_1_ = s_bostkitm_dat_00005474[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e8;
        _memset(&DAT_0000d088,0x20,0x208);
        DAT_0000d290 = s_pay_dat_00005481[0];
        DAT_0000d290_1._0_1_ = s_pay_dat_00005481[1];
        DAT_0000d290_1._1_1_ = s_pay_dat_00005481[2];
        DAT_0000d290_1._2_1_ = s_pay_dat_00005481[3];
        DAT_0000d294 = s_pay_dat_00005481[4];
        DAT_0000d294_1 = s_pay_dat_00005481[5];
        DAT_0000d296 = s_pay_dat_00005481[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452f;
        _memset(&DAT_0000d297,0x20,0x20d);
        DAT_0000d4a4 = s_cheque_dat_00005489[0];
        DAT_0000d4a4_1._0_1_ = s_cheque_dat_00005489[1];
        DAT_0000d4a4_1._1_1_ = s_cheque_dat_00005489[2];
        DAT_0000d4a4_1._2_1_ = s_cheque_dat_00005489[3];
        DAT_0000d4a4_1._3_1_ = s_cheque_dat_00005489[4];
        DAT_0000d4a4_1._4_1_ = s_cheque_dat_00005489[5];
        DAT_0000d4a4_1._5_1_ = s_cheque_dat_00005489[6];
        DAT_0000d4a4_1._6_1_ = s_cheque_dat_00005489[7];
        DAT_0000d4ac = s_cheque_dat_00005489[8];
        DAT_0000d4ac_1 = s_cheque_dat_00005489[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x456c;
        _memset(&DAT_0000d4ae,0x20,0x20a);
        DAT_0000d6b8 = s_irsacnts_dat_00005494[0];
        DAT_0000d6b8_1._0_1_ = s_irsacnts_dat_00005494[1];
        DAT_0000d6b8_1._1_1_ = s_irsacnts_dat_00005494[2];
        DAT_0000d6b8_1._2_1_ = s_irsacnts_dat_00005494[3];
        DAT_0000d6b8_1._3_1_ = s_irsacnts_dat_00005494[4];
        DAT_0000d6b8_1._4_1_ = s_irsacnts_dat_00005494[5];
        DAT_0000d6b8_1._5_1_ = s_irsacnts_dat_00005494[6];
        DAT_0000d6b8_1._6_1_ = s_irsacnts_dat_00005494[7];
        DAT_0000d6c0 = s_irsacnts_dat_00005494[8];
        DAT_0000d6c0_1._0_1_ = s_irsacnts_dat_00005494[9];
        DAT_0000d6c0_1._1_1_ = s_irsacnts_dat_00005494[10];
        DAT_0000d6c0_1._2_1_ = s_irsacnts_dat_00005494[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a7;
        _memset(&DAT_0000d6c4,0x20,0x208);
        DAT_0000d8cc = s_irsdflt_dat_000054a1[0];
        DAT_0000d8cc_1._0_1_ = s_irsdflt_dat_000054a1[1];
        DAT_0000d8cc_1._1_1_ = s_irsdflt_dat_000054a1[2];
        DAT_0000d8cc_1._2_1_ = s_irsdflt_dat_000054a1[3];
        DAT_0000d8cc_1._3_1_ = s_irsdflt_dat_000054a1[4];
        DAT_0000d8cc_1._4_1_ = s_irsdflt_dat_000054a1[5];
        DAT_0000d8cc_1._5_1_ = s_irsdflt_dat_000054a1[6];
        DAT_0000d8cc_1._6_1_ = s_irsdflt_dat_000054a1[7];
        DAT_0000d8d4 = s_irsdflt_dat_000054a1[8];
        DAT_0000d8d4_1 = s_irsdflt_dat_000054a1[9];
        DAT_0000d8d6 = s_irsdflt_dat_000054a1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45f0;
        _memset(&DAT_0000d8d7,0x20,0x209);
        DAT_0000dae0 = s_irspost_dat_000054ad[0];
        DAT_0000dae0_1._0_1_ = s_irspost_dat_000054ad[1];
        DAT_0000dae0_1._1_1_ = s_irspost_dat_000054ad[2];
        DAT_0000dae0_1._2_1_ = s_irspost_dat_000054ad[3];
        DAT_0000dae0_1._3_1_ = s_irspost_dat_000054ad[4];
        DAT_0000dae0_1._4_1_ = s_irspost_dat_000054ad[5];
        DAT_0000dae0_1._5_1_ = s_irspost_dat_000054ad[6];
        DAT_0000dae0_1._6_1_ = s_irspost_dat_000054ad[7];
        DAT_0000dae8 = s_irspost_dat_000054ad[8];
        DAT_0000dae8_1 = s_irspost_dat_000054ad[9];
        DAT_0000daea = s_irspost_dat_000054ad[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4639;
        _memset(&DAT_0000daeb,0x20,0x209);
        DAT_0000dcf4 = s_irsfinal_dat_000054b9[0];
        DAT_0000dcf4_1._0_1_ = s_irsfinal_dat_000054b9[1];
        DAT_0000dcf4_1._1_1_ = s_irsfinal_dat_000054b9[2];
        DAT_0000dcf4_1._2_1_ = s_irsfinal_dat_000054b9[3];
        DAT_0000dcf4_1._3_1_ = s_irsfinal_dat_000054b9[4];
        DAT_0000dcf4_1._4_1_ = s_irsfinal_dat_000054b9[5];
        DAT_0000dcf4_1._5_1_ = s_irsfinal_dat_000054b9[6];
        DAT_0000dcf4_1._6_1_ = s_irsfinal_dat_000054b9[7];
        DAT_0000dcfc = s_irsfinal_dat_000054b9[8];
        DAT_0000dcfc_1._0_1_ = s_irsfinal_dat_000054b9[9];
        DAT_0000dcfc_1._1_1_ = s_irsfinal_dat_000054b9[10];
        DAT_0000dcfc_1._2_1_ = s_irsfinal_dat_000054b9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4674;
        _memset(&DAT_0000dd00,0x20,0x208);
        DAT_0000df08 = s_postsort_dat_000054c6[0];
        DAT_0000df08_1._0_1_ = s_postsort_dat_000054c6[1];
        DAT_0000df08_1._1_1_ = s_postsort_dat_000054c6[2];
        DAT_0000df08_1._2_1_ = s_postsort_dat_000054c6[3];
        DAT_0000df08_1._3_1_ = s_postsort_dat_000054c6[4];
        DAT_0000df08_1._4_1_ = s_postsort_dat_000054c6[5];
        DAT_0000df08_1._5_1_ = s_postsort_dat_000054c6[6];
        DAT_0000df08_1._6_1_ = s_postsort_dat_000054c6[7];
        DAT_0000df10 = s_postsort_dat_000054c6[8];
        DAT_0000df10_1._0_1_ = s_postsort_dat_000054c6[9];
        DAT_0000df10_1._1_1_ = s_postsort_dat_000054c6[10];
        DAT_0000df10_1._2_1_ = s_postsort_dat_000054c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46af;
        _memset(&DAT_0000df14,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46c2;
        _cob_move(&_c_42,&_plautogenLD__f_479);
        DAT_0000e11e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46df;
        _memset(&_plautogenLD__b_481,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46f9;
        _memset(&DAT_0000e138,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4713;
        _memset(&DAT_0000e13b,0x20,0xd);
        _plautogenLD__b_489 = s_SY001_System_1_read_err___000054d3[0];
        _plautogenLD__b_489_1._0_1_ = s_SY001_System_1_read_err___000054d3[1];
        _plautogenLD__b_489_1._1_1_ = s_SY001_System_1_read_err___000054d3[2];
        _plautogenLD__b_489_1._2_1_ = s_SY001_System_1_read_err___000054d3[3];
        _plautogenLD__b_489_1._3_1_ = s_SY001_System_1_read_err___000054d3[4];
        _plautogenLD__b_489_1._4_1_ = s_SY001_System_1_read_err___000054d3[5];
        _plautogenLD__b_489_1._5_1_ = s_SY001_System_1_read_err___000054d3[6];
        _plautogenLD__b_489_1._6_1_ = s_SY001_System_1_read_err___000054d3[7];
        DAT_0000e158 = s_SY001_System_1_read_err___000054d3[8];
        DAT_0000e158_1._0_1_ = s_SY001_System_1_read_err___000054d3[9];
        DAT_0000e158_1._1_1_ = s_SY001_System_1_read_err___000054d3[10];
        DAT_0000e158_1._2_1_ = s_SY001_System_1_read_err___000054d3[0xb];
        DAT_0000e158_1._3_1_ = s_SY001_System_1_read_err___000054d3[0xc];
        DAT_0000e158_1._4_1_ = s_SY001_System_1_read_err___000054d3[0xd];
        DAT_0000e158_1._5_1_ = s_SY001_System_1_read_err___000054d3[0xe];
        DAT_0000e158_1._6_1_ = s_SY001_System_1_read_err___000054d3[0xf];
        DAT_0000e160 = s_SY001_System_1_read_err___000054d3[0x10];
        DAT_0000e160_1._0_1_ = s_SY001_System_1_read_err___000054d3[0x11];
        DAT_0000e160_1._1_1_ = s_SY001_System_1_read_err___000054d3[0x12];
        DAT_0000e160_1._2_1_ = s_SY001_System_1_read_err___000054d3[0x13];
        DAT_0000e160_1._3_1_ = s_SY001_System_1_read_err___000054d3[0x14];
        DAT_0000e160_1._4_1_ = s_SY001_System_1_read_err___000054d3[0x15];
        DAT_0000e160_1._5_1_ = s_SY001_System_1_read_err___000054d3[0x16];
        DAT_0000e160_1._6_1_ = s_SY001_System_1_read_err___000054d3[0x17];
        DAT_0000e168 = s_SY001_System_1_read_err___000054d3[0x18];
        DAT_0000e168_1 = s_SY001_System_1_read_err___000054d3[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4767;
        _memcpy(&DAT_0000e16a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4783;
        _memcpy(&DAT_0000e1a5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47a2;
        _memcpy(&DAT_0000e1e3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e206 = s_SY008_Note_message___Hit_return_0000558d[0];
        DAT_0000e206_1._0_1_ = s_SY008_Note_message___Hit_return_0000558d[1];
        DAT_0000e206_1._1_1_ = s_SY008_Note_message___Hit_return_0000558d[2];
        DAT_0000e206_1._2_1_ = s_SY008_Note_message___Hit_return_0000558d[3];
        DAT_0000e206_1._3_1_ = s_SY008_Note_message___Hit_return_0000558d[4];
        DAT_0000e206_1._4_1_ = s_SY008_Note_message___Hit_return_0000558d[5];
        DAT_0000e206_1._5_1_ = s_SY008_Note_message___Hit_return_0000558d[6];
        DAT_0000e206_1._6_1_ = s_SY008_Note_message___Hit_return_0000558d[7];
        DAT_0000e20e = s_SY008_Note_message___Hit_return_0000558d[8];
        DAT_0000e20e_1._0_1_ = s_SY008_Note_message___Hit_return_0000558d[9];
        DAT_0000e20e_1._1_1_ = s_SY008_Note_message___Hit_return_0000558d[10];
        DAT_0000e20e_1._2_1_ = s_SY008_Note_message___Hit_return_0000558d[0xb];
        DAT_0000e20e_1._3_1_ = s_SY008_Note_message___Hit_return_0000558d[0xc];
        DAT_0000e20e_1._4_1_ = s_SY008_Note_message___Hit_return_0000558d[0xd];
        DAT_0000e20e_1._5_1_ = s_SY008_Note_message___Hit_return_0000558d[0xe];
        DAT_0000e20e_1._6_1_ = s_SY008_Note_message___Hit_return_0000558d[0xf];
        DAT_0000e216 = s_SY008_Note_message___Hit_return_0000558d[0x10];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_0000558d[0x11];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_0000558d[0x12];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_0000558d[0x13];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_0000558d[0x14];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_0000558d[0x15];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_0000558d[0x16];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_0000558d[0x17];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_0000558d[0x18];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_0000558d[0x19];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_0000558d[0x1a];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_0000558d[0x1b];
        DAT_0000e222 = s_SY008_Note_message___Hit_return_0000558d[0x1c];
        DAT_0000e222_1 = s_SY008_Note_message___Hit_return_0000558d[0x1d];
        DAT_0000e224 = s_SY008_Note_message___Hit_return_0000558d[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4811;
        _memcpy(&DAT_0000e225,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4830;
        _memcpy(&DAT_0000e25a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e280 = s_PL910_Duplicate_key_s_found___0000560a[0];
        DAT_0000e280_1._0_1_ = s_PL910_Duplicate_key_s_found___0000560a[1];
        DAT_0000e280_1._1_1_ = s_PL910_Duplicate_key_s_found___0000560a[2];
        DAT_0000e280_1._2_1_ = s_PL910_Duplicate_key_s_found___0000560a[3];
        DAT_0000e280_1._3_1_ = s_PL910_Duplicate_key_s_found___0000560a[4];
        DAT_0000e280_1._4_1_ = s_PL910_Duplicate_key_s_found___0000560a[5];
        DAT_0000e280_1._5_1_ = s_PL910_Duplicate_key_s_found___0000560a[6];
        DAT_0000e280_1._6_1_ = s_PL910_Duplicate_key_s_found___0000560a[7];
        DAT_0000e288 = s_PL910_Duplicate_key_s_found___0000560a[8];
        DAT_0000e288_1._0_1_ = s_PL910_Duplicate_key_s_found___0000560a[9];
        DAT_0000e288_1._1_1_ = s_PL910_Duplicate_key_s_found___0000560a[10];
        DAT_0000e288_1._2_1_ = s_PL910_Duplicate_key_s_found___0000560a[0xb];
        DAT_0000e288_1._3_1_ = s_PL910_Duplicate_key_s_found___0000560a[0xc];
        DAT_0000e288_1._4_1_ = s_PL910_Duplicate_key_s_found___0000560a[0xd];
        DAT_0000e288_1._5_1_ = s_PL910_Duplicate_key_s_found___0000560a[0xe];
        DAT_0000e288_1._6_1_ = s_PL910_Duplicate_key_s_found___0000560a[0xf];
        DAT_0000e290 = s_PL910_Duplicate_key_s_found___0000560a[0x10];
        DAT_0000e290_1._0_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x11];
        DAT_0000e290_1._1_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x12];
        DAT_0000e290_1._2_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x13];
        DAT_0000e290_1._3_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x14];
        DAT_0000e290_1._4_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x15];
        DAT_0000e290_1._5_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x16];
        DAT_0000e290_1._6_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x17];
        DAT_0000e298 = s_PL910_Duplicate_key_s_found___0000560a[0x18];
        DAT_0000e298_1._0_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x19];
        DAT_0000e298_1._1_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x1a];
        DAT_0000e298_1._2_1_ = s_PL910_Duplicate_key_s_found___0000560a[0x1b];
        DAT_0000e29c = s_PL910_Duplicate_key_s_found___0000560a[0x1c];
        DAT_0000e29c_1 = s_PL910_Duplicate_key_s_found___0000560a[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4893;
        _memcpy(&DAT_0000e29e,"PL911 Error on PLautogenMT processing    ",0x29);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48b2;
        _memcpy(&DAT_0000e2c7,"PL912 Error opening PLautogen File =  ",0x26);
        DAT_0000e2ed = s_PL913_Error_on_reading_file___0000567a[0];
        DAT_0000e2ed_1._0_1_ = s_PL913_Error_on_reading_file___0000567a[1];
        DAT_0000e2ed_1._1_1_ = s_PL913_Error_on_reading_file___0000567a[2];
        DAT_0000e2ed_1._2_1_ = s_PL913_Error_on_reading_file___0000567a[3];
        DAT_0000e2ed_1._3_1_ = s_PL913_Error_on_reading_file___0000567a[4];
        DAT_0000e2ed_1._4_1_ = s_PL913_Error_on_reading_file___0000567a[5];
        DAT_0000e2ed_1._5_1_ = s_PL913_Error_on_reading_file___0000567a[6];
        DAT_0000e2ed_1._6_1_ = s_PL913_Error_on_reading_file___0000567a[7];
        DAT_0000e2f5 = s_PL913_Error_on_reading_file___0000567a[8];
        DAT_0000e2f5_1._0_1_ = s_PL913_Error_on_reading_file___0000567a[9];
        DAT_0000e2f5_1._1_1_ = s_PL913_Error_on_reading_file___0000567a[10];
        DAT_0000e2f5_1._2_1_ = s_PL913_Error_on_reading_file___0000567a[0xb];
        DAT_0000e2f5_1._3_1_ = s_PL913_Error_on_reading_file___0000567a[0xc];
        DAT_0000e2f5_1._4_1_ = s_PL913_Error_on_reading_file___0000567a[0xd];
        DAT_0000e2f5_1._5_1_ = s_PL913_Error_on_reading_file___0000567a[0xe];
        DAT_0000e2f5_1._6_1_ = s_PL913_Error_on_reading_file___0000567a[0xf];
        DAT_0000e2fd = s_PL913_Error_on_reading_file___0000567a[0x10];
        DAT_0000e2fd_1._0_1_ = s_PL913_Error_on_reading_file___0000567a[0x11];
        DAT_0000e2fd_1._1_1_ = s_PL913_Error_on_reading_file___0000567a[0x12];
        DAT_0000e2fd_1._2_1_ = s_PL913_Error_on_reading_file___0000567a[0x13];
        DAT_0000e2fd_1._3_1_ = s_PL913_Error_on_reading_file___0000567a[0x14];
        DAT_0000e2fd_1._4_1_ = s_PL913_Error_on_reading_file___0000567a[0x15];
        DAT_0000e2fd_1._5_1_ = s_PL913_Error_on_reading_file___0000567a[0x16];
        DAT_0000e2fd_1._6_1_ = s_PL913_Error_on_reading_file___0000567a[0x17];
        DAT_0000e305 = s_PL913_Error_on_reading_file___0000567a[0x18];
        DAT_0000e305_1._0_1_ = s_PL913_Error_on_reading_file___0000567a[0x19];
        DAT_0000e305_1._1_1_ = s_PL913_Error_on_reading_file___0000567a[0x1a];
        DAT_0000e305_1._2_1_ = s_PL913_Error_on_reading_file___0000567a[0x1b];
        DAT_0000e309 = s_PL913_Error_on_reading_file___0000567a[0x1c];
        DAT_0000e309_1 = s_PL913_Error_on_reading_file___0000567a[0x1d];
        DAT_0000e30b = s_PL914_Error_on_writing_table___00005699[0];
        DAT_0000e30b_1._0_1_ = s_PL914_Error_on_writing_table___00005699[1];
        DAT_0000e30b_1._1_1_ = s_PL914_Error_on_writing_table___00005699[2];
        DAT_0000e30b_1._2_1_ = s_PL914_Error_on_writing_table___00005699[3];
        DAT_0000e30b_1._3_1_ = s_PL914_Error_on_writing_table___00005699[4];
        DAT_0000e30b_1._4_1_ = s_PL914_Error_on_writing_table___00005699[5];
        DAT_0000e30b_1._5_1_ = s_PL914_Error_on_writing_table___00005699[6];
        DAT_0000e30b_1._6_1_ = s_PL914_Error_on_writing_table___00005699[7];
        DAT_0000e313 = s_PL914_Error_on_writing_table___00005699[8];
        DAT_0000e313_1._0_1_ = s_PL914_Error_on_writing_table___00005699[9];
        DAT_0000e313_1._1_1_ = s_PL914_Error_on_writing_table___00005699[10];
        DAT_0000e313_1._2_1_ = s_PL914_Error_on_writing_table___00005699[0xb];
        DAT_0000e313_1._3_1_ = s_PL914_Error_on_writing_table___00005699[0xc];
        DAT_0000e313_1._4_1_ = s_PL914_Error_on_writing_table___00005699[0xd];
        DAT_0000e313_1._5_1_ = s_PL914_Error_on_writing_table___00005699[0xe];
        DAT_0000e313_1._6_1_ = s_PL914_Error_on_writing_table___00005699[0xf];
        DAT_0000e31b = s_PL914_Error_on_writing_table___00005699[0x10];
        DAT_0000e31b_1._0_1_ = s_PL914_Error_on_writing_table___00005699[0x11];
        DAT_0000e31b_1._1_1_ = s_PL914_Error_on_writing_table___00005699[0x12];
        DAT_0000e31b_1._2_1_ = s_PL914_Error_on_writing_table___00005699[0x13];
        DAT_0000e31b_1._3_1_ = s_PL914_Error_on_writing_table___00005699[0x14];
        DAT_0000e31b_1._4_1_ = s_PL914_Error_on_writing_table___00005699[0x15];
        DAT_0000e31b_1._5_1_ = s_PL914_Error_on_writing_table___00005699[0x16];
        DAT_0000e31b_1._6_1_ = s_PL914_Error_on_writing_table___00005699[0x17];
        DAT_0000e323 = s_PL914_Error_on_writing_table___00005699[0x18];
        DAT_0000e323_1._0_1_ = s_PL914_Error_on_writing_table___00005699[0x19];
        DAT_0000e323_1._1_1_ = s_PL914_Error_on_writing_table___00005699[0x1a];
        DAT_0000e323_1._2_1_ = s_PL914_Error_on_writing_table___00005699[0x1b];
        DAT_0000e327 = s_PL914_Error_on_writing_table___00005699[0x1c];
        DAT_0000e327_1 = s_PL914_Error_on_writing_table___00005699[0x1d];
        DAT_0000e329 = s_PL914_Error_on_writing_table___00005699[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4965;
        _memcpy(&DAT_0000e32a,"PL915 Error opening PLautogen Table = ",0x26);
        DAT_0000e350 = s_PL918_RDBMS_details___000056e0[0];
        DAT_0000e350_1._0_1_ = s_PL918_RDBMS_details___000056e0[1];
        DAT_0000e350_1._1_1_ = s_PL918_RDBMS_details___000056e0[2];
        DAT_0000e350_1._2_1_ = s_PL918_RDBMS_details___000056e0[3];
        DAT_0000e350_1._3_1_ = s_PL918_RDBMS_details___000056e0[4];
        DAT_0000e350_1._4_1_ = s_PL918_RDBMS_details___000056e0[5];
        DAT_0000e350_1._5_1_ = s_PL918_RDBMS_details___000056e0[6];
        DAT_0000e350_1._6_1_ = s_PL918_RDBMS_details___000056e0[7];
        DAT_0000e358 = s_PL918_RDBMS_details___000056e0[8];
        DAT_0000e358_1._0_1_ = s_PL918_RDBMS_details___000056e0[9];
        DAT_0000e358_1._1_1_ = s_PL918_RDBMS_details___000056e0[10];
        DAT_0000e358_1._2_1_ = s_PL918_RDBMS_details___000056e0[0xb];
        DAT_0000e358_1._3_1_ = s_PL918_RDBMS_details___000056e0[0xc];
        DAT_0000e358_1._4_1_ = s_PL918_RDBMS_details___000056e0[0xd];
        DAT_0000e358_1._5_1_ = s_PL918_RDBMS_details___000056e0[0xe];
        DAT_0000e358_1._6_1_ = s_PL918_RDBMS_details___000056e0[0xf];
        DAT_0000e360 = s_PL918_RDBMS_details___000056e0[0x10];
        DAT_0000e360_1._0_1_ = s_PL918_RDBMS_details___000056e0[0x11];
        DAT_0000e360_1._1_1_ = s_PL918_RDBMS_details___000056e0[0x12];
        DAT_0000e360_1._2_1_ = s_PL918_RDBMS_details___000056e0[0x13];
        DAT_0000e364 = s_PL918_RDBMS_details___000056e0[0x14];
        DAT_0000e364_1 = s_PL918_RDBMS_details___000056e0[0x15];
        DAT_0000e366 = s_PL919_No_Data___aborting_000056f7[0];
        DAT_0000e366_1._0_1_ = s_PL919_No_Data___aborting_000056f7[1];
        DAT_0000e366_1._1_1_ = s_PL919_No_Data___aborting_000056f7[2];
        DAT_0000e366_1._2_1_ = s_PL919_No_Data___aborting_000056f7[3];
        DAT_0000e366_1._3_1_ = s_PL919_No_Data___aborting_000056f7[4];
        DAT_0000e366_1._4_1_ = s_PL919_No_Data___aborting_000056f7[5];
        DAT_0000e366_1._5_1_ = s_PL919_No_Data___aborting_000056f7[6];
        DAT_0000e366_1._6_1_ = s_PL919_No_Data___aborting_000056f7[7];
        DAT_0000e36e = s_PL919_No_Data___aborting_000056f7[8];
        DAT_0000e36e_1._0_1_ = s_PL919_No_Data___aborting_000056f7[9];
        DAT_0000e36e_1._1_1_ = s_PL919_No_Data___aborting_000056f7[10];
        DAT_0000e36e_1._2_1_ = s_PL919_No_Data___aborting_000056f7[0xb];
        DAT_0000e36e_1._3_1_ = s_PL919_No_Data___aborting_000056f7[0xc];
        DAT_0000e36e_1._4_1_ = s_PL919_No_Data___aborting_000056f7[0xd];
        DAT_0000e36e_1._5_1_ = s_PL919_No_Data___aborting_000056f7[0xe];
        DAT_0000e36e_1._6_1_ = s_PL919_No_Data___aborting_000056f7[0xf];
        DAT_0000e376 = s_PL919_No_Data___aborting_000056f7[0x10];
        DAT_0000e376_1._0_1_ = s_PL919_No_Data___aborting_000056f7[0x11];
        DAT_0000e376_1._1_1_ = s_PL919_No_Data___aborting_000056f7[0x12];
        DAT_0000e376_1._2_1_ = s_PL919_No_Data___aborting_000056f7[0x13];
        DAT_0000e376_1._3_1_ = s_PL919_No_Data___aborting_000056f7[0x14];
        DAT_0000e376_1._4_1_ = s_PL919_No_Data___aborting_000056f7[0x15];
        DAT_0000e376_1._5_1_ = s_PL919_No_Data___aborting_000056f7[0x16];
        DAT_0000e376_1._6_1_ = s_PL919_No_Data___aborting_000056f7[0x17];
        DAT_0000e37e = s_PL997_No_PLautogen_file_present_00005710[0];
        DAT_0000e37e_1._0_1_ = s_PL997_No_PLautogen_file_present_00005710[1];
        DAT_0000e37e_1._1_1_ = s_PL997_No_PLautogen_file_present_00005710[2];
        DAT_0000e37e_1._2_1_ = s_PL997_No_PLautogen_file_present_00005710[3];
        DAT_0000e37e_1._3_1_ = s_PL997_No_PLautogen_file_present_00005710[4];
        DAT_0000e37e_1._4_1_ = s_PL997_No_PLautogen_file_present_00005710[5];
        DAT_0000e37e_1._5_1_ = s_PL997_No_PLautogen_file_present_00005710[6];
        DAT_0000e37e_1._6_1_ = s_PL997_No_PLautogen_file_present_00005710[7];
        DAT_0000e386 = s_PL997_No_PLautogen_file_present_00005710[8];
        DAT_0000e386_1._0_1_ = s_PL997_No_PLautogen_file_present_00005710[9];
        DAT_0000e386_1._1_1_ = s_PL997_No_PLautogen_file_present_00005710[10];
        DAT_0000e386_1._2_1_ = s_PL997_No_PLautogen_file_present_00005710[0xb];
        DAT_0000e386_1._3_1_ = s_PL997_No_PLautogen_file_present_00005710[0xc];
        DAT_0000e386_1._4_1_ = s_PL997_No_PLautogen_file_present_00005710[0xd];
        DAT_0000e386_1._5_1_ = s_PL997_No_PLautogen_file_present_00005710[0xe];
        DAT_0000e386_1._6_1_ = s_PL997_No_PLautogen_file_present_00005710[0xf];
        DAT_0000e38e = s_PL997_No_PLautogen_file_present_00005710[0x10];
        DAT_0000e38e_1._0_1_ = s_PL997_No_PLautogen_file_present_00005710[0x11];
        DAT_0000e38e_1._1_1_ = s_PL997_No_PLautogen_file_present_00005710[0x12];
        DAT_0000e38e_1._2_1_ = s_PL997_No_PLautogen_file_present_00005710[0x13];
        DAT_0000e38e_1._3_1_ = s_PL997_No_PLautogen_file_present_00005710[0x14];
        DAT_0000e38e_1._4_1_ = s_PL997_No_PLautogen_file_present_00005710[0x15];
        DAT_0000e38e_1._5_1_ = s_PL997_No_PLautogen_file_present_00005710[0x16];
        DAT_0000e38e_1._6_1_ = s_PL997_No_PLautogen_file_present_00005710[0x17];
        DAT_0000e396 = s_PL997_No_PLautogen_file_present_00005710[0x18];
        DAT_0000e396_1._0_1_ = s_PL997_No_PLautogen_file_present_00005710[0x19];
        DAT_0000e396_1._1_1_ = s_PL997_No_PLautogen_file_present_00005710[0x1a];
        DAT_0000e396_1._2_1_ = s_PL997_No_PLautogen_file_present_00005710[0x1b];
        DAT_0000e396_1._3_1_ = s_PL997_No_PLautogen_file_present_00005710[0x1c];
        DAT_0000e396_1._4_1_ = s_PL997_No_PLautogen_file_present_00005710[0x1d];
        DAT_0000e396_1._5_1_ = s_PL997_No_PLautogen_file_present_00005710[0x1e];
        DAT_0000e396_1._6_1_ = s_PL997_No_PLautogen_file_present_00005710[0x1f];
        DAT_0000e39e = s_PL998_Rewriting_00005731[0];
        DAT_0000e39e_1._0_1_ = s_PL998_Rewriting_00005731[1];
        DAT_0000e39e_1._1_1_ = s_PL998_Rewriting_00005731[2];
        DAT_0000e39e_1._2_1_ = s_PL998_Rewriting_00005731[3];
        DAT_0000e39e_1._3_1_ = s_PL998_Rewriting_00005731[4];
        DAT_0000e39e_1._4_1_ = s_PL998_Rewriting_00005731[5];
        DAT_0000e39e_1._5_1_ = s_PL998_Rewriting_00005731[6];
        DAT_0000e39e_1._6_1_ = s_PL998_Rewriting_00005731[7];
        DAT_0000e3a6 = s_PL998_Rewriting_00005731[8];
        DAT_0000e3a6_1._0_1_ = s_PL998_Rewriting_00005731[9];
        DAT_0000e3a6_1._1_1_ = s_PL998_Rewriting_00005731[10];
        DAT_0000e3a6_1._2_1_ = s_PL998_Rewriting_00005731[0xb];
        DAT_0000e3aa = s_PL998_Rewriting_00005731[0xc];
        DAT_0000e3aa_1 = s_PL998_Rewriting_00005731[0xd];
        DAT_0000e3ac = s_PL998_Rewriting_00005731[0xe];
        DAT_0000e3ad = s_PL999_Ignoring__00005741[0];
        DAT_0000e3ad_1._0_1_ = s_PL999_Ignoring__00005741[1];
        DAT_0000e3ad_1._1_1_ = s_PL999_Ignoring__00005741[2];
        DAT_0000e3ad_1._2_1_ = s_PL999_Ignoring__00005741[3];
        DAT_0000e3ad_1._3_1_ = s_PL999_Ignoring__00005741[4];
        DAT_0000e3ad_1._4_1_ = s_PL999_Ignoring__00005741[5];
        DAT_0000e3ad_1._5_1_ = s_PL999_Ignoring__00005741[6];
        DAT_0000e3ad_1._6_1_ = s_PL999_Ignoring__00005741[7];
        DAT_0000e3b5 = s_PL999_Ignoring__00005741[8];
        DAT_0000e3b5_1._0_1_ = s_PL999_Ignoring__00005741[9];
        DAT_0000e3b5_1._1_1_ = s_PL999_Ignoring__00005741[10];
        DAT_0000e3b5_1._2_1_ = s_PL999_Ignoring__00005741[0xb];
        DAT_0000e3b9 = s_PL999_Ignoring__00005741[0xc];
        DAT_0000e3b9_1 = s_PL999_Ignoring__00005741[0xd];
        DAT_0000e3bb = s_PL999_Ignoring__00005741[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a7b;
        _memset(&_plautogenLD__b_508,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a95;
        _cob_file_malloc(&_plautogenLD__h_SYSTEM_FILE,&_plautogenLD__k_SYSTEM_FILE,1,0);
        *_plautogenLD__k_SYSTEM_FILE = &_plautogenLD__f_367;
        *(undefined4 *)((long)_plautogenLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_plautogenLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_plautogenLD__h_SYSTEM_FILE = "system-file";
        _plautogenLD__h_SYSTEM_FILE[1] = &_plautogenLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4afb;
        _memset(&_plautogenLD__h_SYSTEM_FILE_status,0x30,2);
        _plautogenLD__h_SYSTEM_FILE[2] = &_plautogenLD__f_440;
        _plautogenLD__h_SYSTEM_FILE[3] = &_plautogenLD__f_275;
        _plautogenLD__h_SYSTEM_FILE[4] = 0;
        _plautogenLD__h_SYSTEM_FILE[10] = 0x400;
        _plautogenLD__h_SYSTEM_FILE[0xb] = 0x400;
        _plautogenLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_plautogenLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_plautogenLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_plautogenLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_plautogenLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_plautogenLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_plautogenLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_plautogenLD__h_SYSTEM_FILE + 0xf) = 1;
        _plautogenLD__initialized = 1;
      }
      *(int *)(_plautogenLD__module + 0x60) = *(int *)(_plautogenLD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_00002f3b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2de8;
        _cob_get_environment(&_c_29,&_plautogenLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dfb;
        _cob_get_environment(&_c_30,&_plautogenLD__f_279);
        if ((_plautogenLD__b_280 == ' ') || (_plautogenLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e3e;
          _cob_display_field(&_plautogenLD__f_495,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e66;
          _cob_display_field(&_plautogenLD__f_494,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e86;
          _cob_accept_field(&_plautogenLD__f_289,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ce8;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2eb4;
          _cob_stop_run(_plautogenLD__b_2);
        }
        if ((_plautogenLD__b_280 == '\\') || (_plautogenLD__b_280 == '/')) {
          _plautogenLD__b_278 = _plautogenLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004cb1:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004ce8:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004ced;
  ___stack_chk_fail();
}


// ========================================
// Function: _plautogenLD_module_init
// Address:  00004cf0
// ========================================

void _plautogenLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "plautogenLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:21";
  *(char **)(param_1 + 0x20) = "plautogenLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab1;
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
// Address:  00004e5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004e65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004e6b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004e71
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004e77
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004e7d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004e83
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004e89
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004e8f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004e95
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004e9b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004ea1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004ea7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004ead
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004eb3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004eb9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004ebf
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004ec5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004ecb
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004ed1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004ed7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004edd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004edd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004ee3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004ee9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004eef
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004ef5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004efb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004efb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004f01
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004f07
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004f0d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004f13
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004f19
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004f1f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004f25
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004f2b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004f31
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004f37
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004f3d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004f43
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
