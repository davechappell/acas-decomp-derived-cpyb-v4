// Ghidra decompiled output for: common_nominalLD.dylib
// Decompiled at: Mon Apr 06 13:15:48 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("nominalLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _nominalLD
// Address:  00000710
// ========================================

void _nominalLD(void)

{
  _nominalLD_(0);
  return;
}


// ========================================
// Function: _nominalLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _nominalLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
  undefined8 local_1068;
  undefined *local_1060;
  undefined *local_1058;
  undefined8 local_1050;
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
  local_1050 = 0;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_nominalLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004e3c;
        }
        if ((_nominalLD__module != 0) && (*(int *)(_nominalLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e73;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4da1;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_nominalLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4dc8;
          _cob_close(_nominalLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ddb;
        _cob_file_free(&_nominalLD__h_SYSTEM_FILE,&_nominalLD__k_SYSTEM_FILE);
        __nominalLD__call_ACAS__Sysout = 0;
        __nominalLD__call_MySQL_commit = 0;
        __nominalLD__call_MySQL_rollback = 0;
        __nominalLD__call_acas005 = 0;
        __nominalLD__call_acas__get__params = 0;
        _nominalLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e28;
        _cob_module_free(&_nominalLD__module);
        _nominalLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_nominalLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_nominalLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000037fb;
      if (_nominalLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3828;
        _nominalLD_module_init(_nominalLD__module);
        *(undefined8 *)(_nominalLD__module + 0x38) = 0;
        *(undefined **)(_nominalLD__module + 0x40) = &_nominalLD__f_471;
        *(undefined8 *)(_nominalLD__module + 0x48) = 0;
        *(undefined8 *)(_nominalLD__module + 0x98) = 0;
        *(undefined8 *)(_nominalLD__module + 0xa0) = 0;
        *(undefined8 *)(_nominalLD__module + 0xa8) = 0;
        *(undefined8 *)(_nominalLD__module + 0xb0) = 0;
        *(undefined8 *)(_nominalLD__module + 0xc0) = 0;
        *(undefined8 *)(_nominalLD__module + 0xb8) = 0;
        *(undefined8 *)(_nominalLD__module + 200) = 0;
        *(undefined8 *)(_nominalLD__module + 0xd0) = 0;
        *(undefined8 *)(_nominalLD__module + 0xd8) = 0;
        *(undefined8 *)(_nominalLD__module + 0xe0) = 0;
        *(undefined8 *)(_nominalLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x392a;
        _cob_set_cancel(_nominalLD__module);
        _nominalLD__b_2 = 0;
        _nominalLD__b_276 = s_nominalLD__3_02_12__00005483[0];
        _nominalLD__b_276_1._0_1_ = s_nominalLD__3_02_12__00005483[1];
        _nominalLD__b_276_1._1_1_ = s_nominalLD__3_02_12__00005483[2];
        _nominalLD__b_276_1._2_1_ = s_nominalLD__3_02_12__00005483[3];
        _nominalLD__b_276_1._3_1_ = s_nominalLD__3_02_12__00005483[4];
        _nominalLD__b_276_1._4_1_ = s_nominalLD__3_02_12__00005483[5];
        _nominalLD__b_276_1._5_1_ = s_nominalLD__3_02_12__00005483[6];
        _nominalLD__b_276_1._6_1_ = s_nominalLD__3_02_12__00005483[7];
        DAT_00007ae8 = s_nominalLD__3_02_12__00005483[8];
        DAT_00007ae8_1._0_1_ = s_nominalLD__3_02_12__00005483[9];
        DAT_00007ae8_1._1_1_ = s_nominalLD__3_02_12__00005483[10];
        DAT_00007ae8_1._2_1_ = s_nominalLD__3_02_12__00005483[0xb];
        DAT_00007ae8_1._3_1_ = s_nominalLD__3_02_12__00005483[0xc];
        DAT_00007ae8_1._4_1_ = s_nominalLD__3_02_12__00005483[0xd];
        DAT_00007ae8_1._5_1_ = s_nominalLD__3_02_12__00005483[0xe];
        DAT_00007ae8_1._6_1_ = s_nominalLD__3_02_12__00005483[0xf];
        DAT_00007af0 = s_nominalLD__3_02_12__00005483[0x10];
        DAT_00007af0_1._0_1_ = s_nominalLD__3_02_12__00005483[0x11];
        DAT_00007af0_1._1_1_ = s_nominalLD__3_02_12__00005483[0x12];
        DAT_00007af0_1._2_1_ = s_nominalLD__3_02_12__00005483[0x13];
        DAT_00007af4 = s_nominalLD__3_02_12__00005483[0x14];
        DAT_00007af4_1 = s_nominalLD__3_02_12__00005483[0x15];
        _nominalLD__b_277 = 0;
        _nominalLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x398e;
        _memset(&_nominalLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a4;
        _memset(&_nominalLD__b_280,0x20,500);
        _nominalLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c1;
        _memset(&_nominalLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39d7;
        _memset(&_nominalLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ed;
        _memset(&_nominalLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a07;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a21;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a3e;
        _memset(&_nominalLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a54;
        _memset(&_nominalLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6a;
        _memset(&_nominalLD__b_292,0x20,0x144);
        _nominalLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a92;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa8;
        _memset(&_nominalLD__b_305,0x30,8);
        DAT_00008788 = 0x30;
        DAT_00008789 = 0x20;
        DAT_0000878a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad7;
        _memset(&DAT_0000878b,0x20,0x1d);
        local_1068 = 6;
        local_1060 = &DAT_000087a8;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b0e;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087ae;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b45;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087b4;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b7c;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087ba;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bb3;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087c0;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bea;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087c6;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c21;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3b;
        _memset(&DAT_000087cc,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c51;
        _memset(&_nominalLD__b_328,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c68;
        _memset(&DAT_00008803,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c82;
        _memset(&DAT_00008807,0x30,2);
        DAT_00008809 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca3;
        _memset(&DAT_0000880a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cbd;
        _memset(&DAT_00008812,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cda;
        _memset(&DAT_00008a1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf7;
        _memset(&DAT_00008c2c,0x20,0x16);
        DAT_00008c42 = 0x20;
        DAT_00008c43 = 0x30;
        DAT_00008c44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d29;
        _memset(&DAT_00008c45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d46;
        _memset(&DAT_00008c48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d63;
        _memset(&DAT_00008c4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d80;
        _memset(&DAT_00008e4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d9d;
        _memset(&DAT_00008e52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dba;
        _memset(&DAT_00008e92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dd7;
        _memset(&DAT_00008f79,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3df4;
        _memset(&DAT_00008f7b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e11;
        _memset(&DAT_00008f82,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e2e;
        _memset(&DAT_00008f8e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e4b;
        _memset(&DAT_00008f9a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e68;
        _memset(&DAT_00008fa6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e85;
        _memset(&DAT_00008fc6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea2;
        _memset(&DAT_00009006,0x20,5);
        DAT_0000900b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ec6;
        _memset(&DAT_0000900c,0x30,5);
        _nominalLD__b_399 = s_pretrans_tmp_0000549a[0];
        _nominalLD__b_399_1._0_1_ = s_pretrans_tmp_0000549a[1];
        _nominalLD__b_399_1._1_1_ = s_pretrans_tmp_0000549a[2];
        _nominalLD__b_399_1._2_1_ = s_pretrans_tmp_0000549a[3];
        _nominalLD__b_399_1._3_1_ = s_pretrans_tmp_0000549a[4];
        _nominalLD__b_399_1._4_1_ = s_pretrans_tmp_0000549a[5];
        _nominalLD__b_399_1._5_1_ = s_pretrans_tmp_0000549a[6];
        _nominalLD__b_399_1._6_1_ = s_pretrans_tmp_0000549a[7];
        DAT_00009028 = s_pretrans_tmp_0000549a[8];
        DAT_00009028_1._0_1_ = s_pretrans_tmp_0000549a[9];
        DAT_00009028_1._1_1_ = s_pretrans_tmp_0000549a[10];
        DAT_00009028_1._2_1_ = s_pretrans_tmp_0000549a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3efa;
        _memset(&DAT_0000902c,0x20,0x208);
        DAT_00009234 = s_postrans_tmp_000054a7[0];
        DAT_00009234_1._0_1_ = s_postrans_tmp_000054a7[1];
        DAT_00009234_1._1_1_ = s_postrans_tmp_000054a7[2];
        DAT_00009234_1._2_1_ = s_postrans_tmp_000054a7[3];
        DAT_00009234_1._3_1_ = s_postrans_tmp_000054a7[4];
        DAT_00009234_1._4_1_ = s_postrans_tmp_000054a7[5];
        DAT_00009234_1._5_1_ = s_postrans_tmp_000054a7[6];
        DAT_00009234_1._6_1_ = s_postrans_tmp_000054a7[7];
        DAT_0000923c = s_postrans_tmp_000054a7[8];
        DAT_0000923c_1._0_1_ = s_postrans_tmp_000054a7[9];
        DAT_0000923c_1._1_1_ = s_postrans_tmp_000054a7[10];
        DAT_0000923c_1._2_1_ = s_postrans_tmp_000054a7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f35;
        _memset(&DAT_00009240,0x20,0x208);
        DAT_00009448 = s_system_dat_000054b4[0];
        DAT_00009448_1._0_1_ = s_system_dat_000054b4[1];
        DAT_00009448_1._1_1_ = s_system_dat_000054b4[2];
        DAT_00009448_1._2_1_ = s_system_dat_000054b4[3];
        DAT_00009448_1._3_1_ = s_system_dat_000054b4[4];
        DAT_00009448_1._4_1_ = s_system_dat_000054b4[5];
        DAT_00009448_1._5_1_ = s_system_dat_000054b4[6];
        DAT_00009448_1._6_1_ = s_system_dat_000054b4[7];
        DAT_00009450 = s_system_dat_000054b4[8];
        DAT_00009450_1 = s_system_dat_000054b4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f72;
        _memset(&DAT_00009452,0x20,0x20a);
        DAT_0000965c = s_archive_dat_000054bf[0];
        DAT_0000965c_1._0_1_ = s_archive_dat_000054bf[1];
        DAT_0000965c_1._1_1_ = s_archive_dat_000054bf[2];
        DAT_0000965c_1._2_1_ = s_archive_dat_000054bf[3];
        DAT_0000965c_1._3_1_ = s_archive_dat_000054bf[4];
        DAT_0000965c_1._4_1_ = s_archive_dat_000054bf[5];
        DAT_0000965c_1._5_1_ = s_archive_dat_000054bf[6];
        DAT_0000965c_1._6_1_ = s_archive_dat_000054bf[7];
        DAT_00009664 = s_archive_dat_000054bf[8];
        DAT_00009664_1 = s_archive_dat_000054bf[9];
        DAT_00009666 = s_archive_dat_000054bf[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fbb;
        _memset(&DAT_00009667,0x20,0x209);
        DAT_00009870 = s_final_dat_000054cb[0];
        DAT_00009870_1._0_1_ = s_final_dat_000054cb[1];
        DAT_00009870_1._1_1_ = s_final_dat_000054cb[2];
        DAT_00009870_1._2_1_ = s_final_dat_000054cb[3];
        DAT_00009870_1._3_1_ = s_final_dat_000054cb[4];
        DAT_00009870_1._4_1_ = s_final_dat_000054cb[5];
        DAT_00009870_1._5_1_ = s_final_dat_000054cb[6];
        DAT_00009870_1._6_1_ = s_final_dat_000054cb[7];
        DAT_00009878 = s_final_dat_000054cb[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff6;
        _memset(&DAT_00009879,0x20,0x20b);
        DAT_00009a84 = s_slautogen_dat_000054d5[0];
        DAT_00009a84_1._0_1_ = s_slautogen_dat_000054d5[1];
        DAT_00009a84_1._1_1_ = s_slautogen_dat_000054d5[2];
        DAT_00009a84_1._2_1_ = s_slautogen_dat_000054d5[3];
        DAT_00009a84_1._3_1_ = s_slautogen_dat_000054d5[4];
        DAT_00009a84_1._4_1_ = s_slautogen_dat_000054d5[5];
        DAT_00009a84_1._5_1_ = s_slautogen_dat_000054d5[6];
        DAT_00009a84_1._6_1_ = s_slautogen_dat_000054d5[7];
        DAT_00009a8c = s_slautogen_dat_000054d5[8];
        DAT_00009a8c_1._0_1_ = s_slautogen_dat_000054d5[9];
        DAT_00009a8c_1._1_1_ = s_slautogen_dat_000054d5[10];
        DAT_00009a8c_1._2_1_ = s_slautogen_dat_000054d5[0xb];
        DAT_00009a90 = s_slautogen_dat_000054d5[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x403d;
        _memset(&DAT_00009a91,0x20,0x207);
        DAT_00009c98 = s_ledger_dat_000054e3[0];
        DAT_00009c98_1._0_1_ = s_ledger_dat_000054e3[1];
        DAT_00009c98_1._1_1_ = s_ledger_dat_000054e3[2];
        DAT_00009c98_1._2_1_ = s_ledger_dat_000054e3[3];
        DAT_00009c98_1._3_1_ = s_ledger_dat_000054e3[4];
        DAT_00009c98_1._4_1_ = s_ledger_dat_000054e3[5];
        DAT_00009c98_1._5_1_ = s_ledger_dat_000054e3[6];
        DAT_00009c98_1._6_1_ = s_ledger_dat_000054e3[7];
        DAT_00009ca0 = s_ledger_dat_000054e3[8];
        DAT_00009ca0_1 = s_ledger_dat_000054e3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x407a;
        _memset(&DAT_00009ca2,0x20,0x20a);
        DAT_00009eac = s_posting_dat_000054ee[0];
        DAT_00009eac_1._0_1_ = s_posting_dat_000054ee[1];
        DAT_00009eac_1._1_1_ = s_posting_dat_000054ee[2];
        DAT_00009eac_1._2_1_ = s_posting_dat_000054ee[3];
        DAT_00009eac_1._3_1_ = s_posting_dat_000054ee[4];
        DAT_00009eac_1._4_1_ = s_posting_dat_000054ee[5];
        DAT_00009eac_1._5_1_ = s_posting_dat_000054ee[6];
        DAT_00009eac_1._6_1_ = s_posting_dat_000054ee[7];
        DAT_00009eb4 = s_posting_dat_000054ee[8];
        DAT_00009eb4_1 = s_posting_dat_000054ee[9];
        DAT_00009eb6 = s_posting_dat_000054ee[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40c3;
        _memset(&DAT_00009eb7,0x20,0x209);
        DAT_0000a0c0 = s_batch_dat_000054fa[0];
        DAT_0000a0c0_1._0_1_ = s_batch_dat_000054fa[1];
        DAT_0000a0c0_1._1_1_ = s_batch_dat_000054fa[2];
        DAT_0000a0c0_1._2_1_ = s_batch_dat_000054fa[3];
        DAT_0000a0c0_1._3_1_ = s_batch_dat_000054fa[4];
        DAT_0000a0c0_1._4_1_ = s_batch_dat_000054fa[5];
        DAT_0000a0c0_1._5_1_ = s_batch_dat_000054fa[6];
        DAT_0000a0c0_1._6_1_ = s_batch_dat_000054fa[7];
        DAT_0000a0c8 = s_batch_dat_000054fa[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40fe;
        _memset(&DAT_0000a0c9,0x20,0x20b);
        DAT_0000a2d4 = s_postings2irs_dat_00005504[0];
        DAT_0000a2d4_1._0_1_ = s_postings2irs_dat_00005504[1];
        DAT_0000a2d4_1._1_1_ = s_postings2irs_dat_00005504[2];
        DAT_0000a2d4_1._2_1_ = s_postings2irs_dat_00005504[3];
        DAT_0000a2d4_1._3_1_ = s_postings2irs_dat_00005504[4];
        DAT_0000a2d4_1._4_1_ = s_postings2irs_dat_00005504[5];
        DAT_0000a2d4_1._5_1_ = s_postings2irs_dat_00005504[6];
        DAT_0000a2d4_1._6_1_ = s_postings2irs_dat_00005504[7];
        DAT_0000a2dc = s_postings2irs_dat_00005504[8];
        DAT_0000a2dc_1._0_1_ = s_postings2irs_dat_00005504[9];
        DAT_0000a2dc_1._1_1_ = s_postings2irs_dat_00005504[10];
        DAT_0000a2dc_1._2_1_ = s_postings2irs_dat_00005504[0xb];
        DAT_0000a2dc_1._3_1_ = s_postings2irs_dat_00005504[0xc];
        DAT_0000a2dc_1._4_1_ = s_postings2irs_dat_00005504[0xd];
        DAT_0000a2dc_1._5_1_ = s_postings2irs_dat_00005504[0xe];
        DAT_0000a2dc_1._6_1_ = s_postings2irs_dat_00005504[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x413b;
        _memset(&DAT_0000a2e4,0x20,0x204);
        DAT_0000a4e8 = s_tmp_stock_dat_00005515[0];
        DAT_0000a4e8_1._0_1_ = s_tmp_stock_dat_00005515[1];
        DAT_0000a4e8_1._1_1_ = s_tmp_stock_dat_00005515[2];
        DAT_0000a4e8_1._2_1_ = s_tmp_stock_dat_00005515[3];
        DAT_0000a4e8_1._3_1_ = s_tmp_stock_dat_00005515[4];
        DAT_0000a4e8_1._4_1_ = s_tmp_stock_dat_00005515[5];
        DAT_0000a4e8_1._5_1_ = s_tmp_stock_dat_00005515[6];
        DAT_0000a4e8_1._6_1_ = s_tmp_stock_dat_00005515[7];
        DAT_0000a4f0 = s_tmp_stock_dat_00005515[8];
        DAT_0000a4f0_1._0_1_ = s_tmp_stock_dat_00005515[9];
        DAT_0000a4f0_1._1_1_ = s_tmp_stock_dat_00005515[10];
        DAT_0000a4f0_1._2_1_ = s_tmp_stock_dat_00005515[0xb];
        DAT_0000a4f4 = s_tmp_stock_dat_00005515[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4182;
        _memset(&DAT_0000a4f5,0x20,0x207);
        DAT_0000a6fc = s_staudit_dat_00005523[0];
        DAT_0000a6fc_1._0_1_ = s_staudit_dat_00005523[1];
        DAT_0000a6fc_1._1_1_ = s_staudit_dat_00005523[2];
        DAT_0000a6fc_1._2_1_ = s_staudit_dat_00005523[3];
        DAT_0000a6fc_1._3_1_ = s_staudit_dat_00005523[4];
        DAT_0000a6fc_1._4_1_ = s_staudit_dat_00005523[5];
        DAT_0000a6fc_1._5_1_ = s_staudit_dat_00005523[6];
        DAT_0000a6fc_1._6_1_ = s_staudit_dat_00005523[7];
        DAT_0000a704 = s_staudit_dat_00005523[8];
        DAT_0000a704_1 = s_staudit_dat_00005523[9];
        DAT_0000a706 = s_staudit_dat_00005523[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41cb;
        _memset(&DAT_0000a707,0x20,0x209);
        DAT_0000a910 = s_stockctl_dat_0000552f[0];
        DAT_0000a910_1._0_1_ = s_stockctl_dat_0000552f[1];
        DAT_0000a910_1._1_1_ = s_stockctl_dat_0000552f[2];
        DAT_0000a910_1._2_1_ = s_stockctl_dat_0000552f[3];
        DAT_0000a910_1._3_1_ = s_stockctl_dat_0000552f[4];
        DAT_0000a910_1._4_1_ = s_stockctl_dat_0000552f[5];
        DAT_0000a910_1._5_1_ = s_stockctl_dat_0000552f[6];
        DAT_0000a910_1._6_1_ = s_stockctl_dat_0000552f[7];
        DAT_0000a918 = s_stockctl_dat_0000552f[8];
        DAT_0000a918_1._0_1_ = s_stockctl_dat_0000552f[9];
        DAT_0000a918_1._1_1_ = s_stockctl_dat_0000552f[10];
        DAT_0000a918_1._2_1_ = s_stockctl_dat_0000552f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4206;
        _memset(&DAT_0000a91c,0x20,0x208);
        DAT_0000ab24 = s_salesled_dat_0000553c[0];
        DAT_0000ab24_1._0_1_ = s_salesled_dat_0000553c[1];
        DAT_0000ab24_1._1_1_ = s_salesled_dat_0000553c[2];
        DAT_0000ab24_1._2_1_ = s_salesled_dat_0000553c[3];
        DAT_0000ab24_1._3_1_ = s_salesled_dat_0000553c[4];
        DAT_0000ab24_1._4_1_ = s_salesled_dat_0000553c[5];
        DAT_0000ab24_1._5_1_ = s_salesled_dat_0000553c[6];
        DAT_0000ab24_1._6_1_ = s_salesled_dat_0000553c[7];
        DAT_0000ab2c = s_salesled_dat_0000553c[8];
        DAT_0000ab2c_1._0_1_ = s_salesled_dat_0000553c[9];
        DAT_0000ab2c_1._1_1_ = s_salesled_dat_0000553c[10];
        DAT_0000ab2c_1._2_1_ = s_salesled_dat_0000553c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4241;
        _memset(&DAT_0000ab30,0x20,0x208);
        DAT_0000ad38 = s_value_dat_00005549[0];
        DAT_0000ad38_1._0_1_ = s_value_dat_00005549[1];
        DAT_0000ad38_1._1_1_ = s_value_dat_00005549[2];
        DAT_0000ad38_1._2_1_ = s_value_dat_00005549[3];
        DAT_0000ad38_1._3_1_ = s_value_dat_00005549[4];
        DAT_0000ad38_1._4_1_ = s_value_dat_00005549[5];
        DAT_0000ad38_1._5_1_ = s_value_dat_00005549[6];
        DAT_0000ad38_1._6_1_ = s_value_dat_00005549[7];
        DAT_0000ad40 = s_value_dat_00005549[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x427c;
        _memset(&DAT_0000ad41,0x20,0x20b);
        DAT_0000af4c = s_delivery_dat_00005553[0];
        DAT_0000af4c_1._0_1_ = s_delivery_dat_00005553[1];
        DAT_0000af4c_1._1_1_ = s_delivery_dat_00005553[2];
        DAT_0000af4c_1._2_1_ = s_delivery_dat_00005553[3];
        DAT_0000af4c_1._3_1_ = s_delivery_dat_00005553[4];
        DAT_0000af4c_1._4_1_ = s_delivery_dat_00005553[5];
        DAT_0000af4c_1._5_1_ = s_delivery_dat_00005553[6];
        DAT_0000af4c_1._6_1_ = s_delivery_dat_00005553[7];
        DAT_0000af54 = s_delivery_dat_00005553[8];
        DAT_0000af54_1._0_1_ = s_delivery_dat_00005553[9];
        DAT_0000af54_1._1_1_ = s_delivery_dat_00005553[10];
        DAT_0000af54_1._2_1_ = s_delivery_dat_00005553[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b7;
        _memset(&DAT_0000af58,0x20,0x208);
        DAT_0000b160 = s_analysis_dat_00005560[0];
        DAT_0000b160_1._0_1_ = s_analysis_dat_00005560[1];
        DAT_0000b160_1._1_1_ = s_analysis_dat_00005560[2];
        DAT_0000b160_1._2_1_ = s_analysis_dat_00005560[3];
        DAT_0000b160_1._3_1_ = s_analysis_dat_00005560[4];
        DAT_0000b160_1._4_1_ = s_analysis_dat_00005560[5];
        DAT_0000b160_1._5_1_ = s_analysis_dat_00005560[6];
        DAT_0000b160_1._6_1_ = s_analysis_dat_00005560[7];
        DAT_0000b168 = s_analysis_dat_00005560[8];
        DAT_0000b168_1._0_1_ = s_analysis_dat_00005560[9];
        DAT_0000b168_1._1_1_ = s_analysis_dat_00005560[10];
        DAT_0000b168_1._2_1_ = s_analysis_dat_00005560[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f2;
        _memset(&DAT_0000b16c,0x20,0x208);
        DAT_0000b374 = s_invoice_dat_0000556d[0];
        DAT_0000b374_1._0_1_ = s_invoice_dat_0000556d[1];
        DAT_0000b374_1._1_1_ = s_invoice_dat_0000556d[2];
        DAT_0000b374_1._2_1_ = s_invoice_dat_0000556d[3];
        DAT_0000b374_1._3_1_ = s_invoice_dat_0000556d[4];
        DAT_0000b374_1._4_1_ = s_invoice_dat_0000556d[5];
        DAT_0000b374_1._5_1_ = s_invoice_dat_0000556d[6];
        DAT_0000b374_1._6_1_ = s_invoice_dat_0000556d[7];
        DAT_0000b37c = s_invoice_dat_0000556d[8];
        DAT_0000b37c_1 = s_invoice_dat_0000556d[9];
        DAT_0000b37e = s_invoice_dat_0000556d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x433b;
        _memset(&DAT_0000b37f,0x20,0x209);
        DAT_0000b588 = s_delinvno_dat_00005579[0];
        DAT_0000b588_1._0_1_ = s_delinvno_dat_00005579[1];
        DAT_0000b588_1._1_1_ = s_delinvno_dat_00005579[2];
        DAT_0000b588_1._2_1_ = s_delinvno_dat_00005579[3];
        DAT_0000b588_1._3_1_ = s_delinvno_dat_00005579[4];
        DAT_0000b588_1._4_1_ = s_delinvno_dat_00005579[5];
        DAT_0000b588_1._5_1_ = s_delinvno_dat_00005579[6];
        DAT_0000b588_1._6_1_ = s_delinvno_dat_00005579[7];
        DAT_0000b590 = s_delinvno_dat_00005579[8];
        DAT_0000b590_1._0_1_ = s_delinvno_dat_00005579[9];
        DAT_0000b590_1._1_1_ = s_delinvno_dat_00005579[10];
        DAT_0000b590_1._2_1_ = s_delinvno_dat_00005579[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4376;
        _memset(&DAT_0000b594,0x20,0x208);
        DAT_0000b79c = s_openitm2_dat_00005586[0];
        DAT_0000b79c_1._0_1_ = s_openitm2_dat_00005586[1];
        DAT_0000b79c_1._1_1_ = s_openitm2_dat_00005586[2];
        DAT_0000b79c_1._2_1_ = s_openitm2_dat_00005586[3];
        DAT_0000b79c_1._3_1_ = s_openitm2_dat_00005586[4];
        DAT_0000b79c_1._4_1_ = s_openitm2_dat_00005586[5];
        DAT_0000b79c_1._5_1_ = s_openitm2_dat_00005586[6];
        DAT_0000b79c_1._6_1_ = s_openitm2_dat_00005586[7];
        DAT_0000b7a4 = s_openitm2_dat_00005586[8];
        DAT_0000b7a4_1._0_1_ = s_openitm2_dat_00005586[9];
        DAT_0000b7a4_1._1_1_ = s_openitm2_dat_00005586[10];
        DAT_0000b7a4_1._2_1_ = s_openitm2_dat_00005586[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43b1;
        _memset(&DAT_0000b7a8,0x20,0x208);
        DAT_0000b9b0 = s_openitm3_dat_00005593[0];
        DAT_0000b9b0_1._0_1_ = s_openitm3_dat_00005593[1];
        DAT_0000b9b0_1._1_1_ = s_openitm3_dat_00005593[2];
        DAT_0000b9b0_1._2_1_ = s_openitm3_dat_00005593[3];
        DAT_0000b9b0_1._3_1_ = s_openitm3_dat_00005593[4];
        DAT_0000b9b0_1._4_1_ = s_openitm3_dat_00005593[5];
        DAT_0000b9b0_1._5_1_ = s_openitm3_dat_00005593[6];
        DAT_0000b9b0_1._6_1_ = s_openitm3_dat_00005593[7];
        DAT_0000b9b8 = s_openitm3_dat_00005593[8];
        DAT_0000b9b8_1._0_1_ = s_openitm3_dat_00005593[9];
        DAT_0000b9b8_1._1_1_ = s_openitm3_dat_00005593[10];
        DAT_0000b9b8_1._2_1_ = s_openitm3_dat_00005593[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43ec;
        _memset(&DAT_0000b9bc,0x20,0x208);
        DAT_0000bbc4 = s_oisort_wrk_000055a0[0];
        DAT_0000bbc4_1._0_1_ = s_oisort_wrk_000055a0[1];
        DAT_0000bbc4_1._1_1_ = s_oisort_wrk_000055a0[2];
        DAT_0000bbc4_1._2_1_ = s_oisort_wrk_000055a0[3];
        DAT_0000bbc4_1._3_1_ = s_oisort_wrk_000055a0[4];
        DAT_0000bbc4_1._4_1_ = s_oisort_wrk_000055a0[5];
        DAT_0000bbc4_1._5_1_ = s_oisort_wrk_000055a0[6];
        DAT_0000bbc4_1._6_1_ = s_oisort_wrk_000055a0[7];
        DAT_0000bbcc = s_oisort_wrk_000055a0[8];
        DAT_0000bbcc_1 = s_oisort_wrk_000055a0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4429;
        _memset(&DAT_0000bbce,0x20,0x20a);
        DAT_0000bdd8 = s_work_tmp_000055ab[0];
        DAT_0000bdd8_1._0_1_ = s_work_tmp_000055ab[1];
        DAT_0000bdd8_1._1_1_ = s_work_tmp_000055ab[2];
        DAT_0000bdd8_1._2_1_ = s_work_tmp_000055ab[3];
        DAT_0000bdd8_1._3_1_ = s_work_tmp_000055ab[4];
        DAT_0000bdd8_1._4_1_ = s_work_tmp_000055ab[5];
        DAT_0000bdd8_1._5_1_ = s_work_tmp_000055ab[6];
        DAT_0000bdd8_1._6_1_ = s_work_tmp_000055ab[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4458;
        _memset(&DAT_0000bde0,0x20,0x20c);
        DAT_0000bfec = s_purchled_dat_000055b4[0];
        DAT_0000bfec_1._0_1_ = s_purchled_dat_000055b4[1];
        DAT_0000bfec_1._1_1_ = s_purchled_dat_000055b4[2];
        DAT_0000bfec_1._2_1_ = s_purchled_dat_000055b4[3];
        DAT_0000bfec_1._3_1_ = s_purchled_dat_000055b4[4];
        DAT_0000bfec_1._4_1_ = s_purchled_dat_000055b4[5];
        DAT_0000bfec_1._5_1_ = s_purchled_dat_000055b4[6];
        DAT_0000bfec_1._6_1_ = s_purchled_dat_000055b4[7];
        DAT_0000bff4 = s_purchled_dat_000055b4[8];
        DAT_0000bff4_1._0_1_ = s_purchled_dat_000055b4[9];
        DAT_0000bff4_1._1_1_ = s_purchled_dat_000055b4[10];
        DAT_0000bff4_1._2_1_ = s_purchled_dat_000055b4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4493;
        _memset(&DAT_0000bff8,0x20,0x208);
        DAT_0000c200 = s_delfolio_dat_000055c1[0];
        DAT_0000c200_1._0_1_ = s_delfolio_dat_000055c1[1];
        DAT_0000c200_1._1_1_ = s_delfolio_dat_000055c1[2];
        DAT_0000c200_1._2_1_ = s_delfolio_dat_000055c1[3];
        DAT_0000c200_1._3_1_ = s_delfolio_dat_000055c1[4];
        DAT_0000c200_1._4_1_ = s_delfolio_dat_000055c1[5];
        DAT_0000c200_1._5_1_ = s_delfolio_dat_000055c1[6];
        DAT_0000c200_1._6_1_ = s_delfolio_dat_000055c1[7];
        DAT_0000c208 = s_delfolio_dat_000055c1[8];
        DAT_0000c208_1._0_1_ = s_delfolio_dat_000055c1[9];
        DAT_0000c208_1._1_1_ = s_delfolio_dat_000055c1[10];
        DAT_0000c208_1._2_1_ = s_delfolio_dat_000055c1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ce;
        _memset(&DAT_0000c20c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44eb;
        _memset(&DAT_0000c414,0x20,0x214);
        DAT_0000c628 = s_pinvoice_dat_000055ce[0];
        DAT_0000c628_1._0_1_ = s_pinvoice_dat_000055ce[1];
        DAT_0000c628_1._1_1_ = s_pinvoice_dat_000055ce[2];
        DAT_0000c628_1._2_1_ = s_pinvoice_dat_000055ce[3];
        DAT_0000c628_1._3_1_ = s_pinvoice_dat_000055ce[4];
        DAT_0000c628_1._4_1_ = s_pinvoice_dat_000055ce[5];
        DAT_0000c628_1._5_1_ = s_pinvoice_dat_000055ce[6];
        DAT_0000c628_1._6_1_ = s_pinvoice_dat_000055ce[7];
        DAT_0000c630 = s_pinvoice_dat_000055ce[8];
        DAT_0000c630_1._0_1_ = s_pinvoice_dat_000055ce[9];
        DAT_0000c630_1._1_1_ = s_pinvoice_dat_000055ce[10];
        DAT_0000c630_1._2_1_ = s_pinvoice_dat_000055ce[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4526;
        _memset(&DAT_0000c634,0x20,0x208);
        DAT_0000c83c = s_poisort_wrk_000055db[0];
        DAT_0000c83c_1._0_1_ = s_poisort_wrk_000055db[1];
        DAT_0000c83c_1._1_1_ = s_poisort_wrk_000055db[2];
        DAT_0000c83c_1._2_1_ = s_poisort_wrk_000055db[3];
        DAT_0000c83c_1._3_1_ = s_poisort_wrk_000055db[4];
        DAT_0000c83c_1._4_1_ = s_poisort_wrk_000055db[5];
        DAT_0000c83c_1._5_1_ = s_poisort_wrk_000055db[6];
        DAT_0000c83c_1._6_1_ = s_poisort_wrk_000055db[7];
        DAT_0000c844 = s_poisort_wrk_000055db[8];
        DAT_0000c844_1 = s_poisort_wrk_000055db[9];
        DAT_0000c846 = s_poisort_wrk_000055db[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x456f;
        _memset(&DAT_0000c847,0x20,0x209);
        DAT_0000ca50 = s_openitm4_dat_000055e7[0];
        DAT_0000ca50_1._0_1_ = s_openitm4_dat_000055e7[1];
        DAT_0000ca50_1._1_1_ = s_openitm4_dat_000055e7[2];
        DAT_0000ca50_1._2_1_ = s_openitm4_dat_000055e7[3];
        DAT_0000ca50_1._3_1_ = s_openitm4_dat_000055e7[4];
        DAT_0000ca50_1._4_1_ = s_openitm4_dat_000055e7[5];
        DAT_0000ca50_1._5_1_ = s_openitm4_dat_000055e7[6];
        DAT_0000ca50_1._6_1_ = s_openitm4_dat_000055e7[7];
        DAT_0000ca58 = s_openitm4_dat_000055e7[8];
        DAT_0000ca58_1._0_1_ = s_openitm4_dat_000055e7[9];
        DAT_0000ca58_1._1_1_ = s_openitm4_dat_000055e7[10];
        DAT_0000ca58_1._2_1_ = s_openitm4_dat_000055e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45aa;
        _memset(&DAT_0000ca5c,0x20,0x208);
        DAT_0000cc64 = s_openitm5_dat_000055f4[0];
        DAT_0000cc64_1._0_1_ = s_openitm5_dat_000055f4[1];
        DAT_0000cc64_1._1_1_ = s_openitm5_dat_000055f4[2];
        DAT_0000cc64_1._2_1_ = s_openitm5_dat_000055f4[3];
        DAT_0000cc64_1._3_1_ = s_openitm5_dat_000055f4[4];
        DAT_0000cc64_1._4_1_ = s_openitm5_dat_000055f4[5];
        DAT_0000cc64_1._5_1_ = s_openitm5_dat_000055f4[6];
        DAT_0000cc64_1._6_1_ = s_openitm5_dat_000055f4[7];
        DAT_0000cc6c = s_openitm5_dat_000055f4[8];
        DAT_0000cc6c_1._0_1_ = s_openitm5_dat_000055f4[9];
        DAT_0000cc6c_1._1_1_ = s_openitm5_dat_000055f4[10];
        DAT_0000cc6c_1._2_1_ = s_openitm5_dat_000055f4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45e5;
        _memset(&DAT_0000cc70,0x20,0x208);
        DAT_0000ce78 = s_plautogen_dat_00005601[0];
        DAT_0000ce78_1._0_1_ = s_plautogen_dat_00005601[1];
        DAT_0000ce78_1._1_1_ = s_plautogen_dat_00005601[2];
        DAT_0000ce78_1._2_1_ = s_plautogen_dat_00005601[3];
        DAT_0000ce78_1._3_1_ = s_plautogen_dat_00005601[4];
        DAT_0000ce78_1._4_1_ = s_plautogen_dat_00005601[5];
        DAT_0000ce78_1._5_1_ = s_plautogen_dat_00005601[6];
        DAT_0000ce78_1._6_1_ = s_plautogen_dat_00005601[7];
        DAT_0000ce80 = s_plautogen_dat_00005601[8];
        DAT_0000ce80_1._0_1_ = s_plautogen_dat_00005601[9];
        DAT_0000ce80_1._1_1_ = s_plautogen_dat_00005601[10];
        DAT_0000ce80_1._2_1_ = s_plautogen_dat_00005601[0xb];
        DAT_0000ce84 = s_plautogen_dat_00005601[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x462c;
        _memset(&DAT_0000ce85,0x20,0x207);
        DAT_0000d08c = s_bostkitm_dat_0000560f[0];
        DAT_0000d08c_1._0_1_ = s_bostkitm_dat_0000560f[1];
        DAT_0000d08c_1._1_1_ = s_bostkitm_dat_0000560f[2];
        DAT_0000d08c_1._2_1_ = s_bostkitm_dat_0000560f[3];
        DAT_0000d08c_1._3_1_ = s_bostkitm_dat_0000560f[4];
        DAT_0000d08c_1._4_1_ = s_bostkitm_dat_0000560f[5];
        DAT_0000d08c_1._5_1_ = s_bostkitm_dat_0000560f[6];
        DAT_0000d08c_1._6_1_ = s_bostkitm_dat_0000560f[7];
        DAT_0000d094 = s_bostkitm_dat_0000560f[8];
        DAT_0000d094_1._0_1_ = s_bostkitm_dat_0000560f[9];
        DAT_0000d094_1._1_1_ = s_bostkitm_dat_0000560f[10];
        DAT_0000d094_1._2_1_ = s_bostkitm_dat_0000560f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4667;
        _memset(&DAT_0000d098,0x20,0x208);
        DAT_0000d2a0 = s_pay_dat_0000561c[0];
        DAT_0000d2a0_1._0_1_ = s_pay_dat_0000561c[1];
        DAT_0000d2a0_1._1_1_ = s_pay_dat_0000561c[2];
        DAT_0000d2a0_1._2_1_ = s_pay_dat_0000561c[3];
        DAT_0000d2a4 = s_pay_dat_0000561c[4];
        DAT_0000d2a4_1 = s_pay_dat_0000561c[5];
        DAT_0000d2a6 = s_pay_dat_0000561c[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46ae;
        _memset(&DAT_0000d2a7,0x20,0x20d);
        DAT_0000d4b4 = s_cheque_dat_00005624[0];
        DAT_0000d4b4_1._0_1_ = s_cheque_dat_00005624[1];
        DAT_0000d4b4_1._1_1_ = s_cheque_dat_00005624[2];
        DAT_0000d4b4_1._2_1_ = s_cheque_dat_00005624[3];
        DAT_0000d4b4_1._3_1_ = s_cheque_dat_00005624[4];
        DAT_0000d4b4_1._4_1_ = s_cheque_dat_00005624[5];
        DAT_0000d4b4_1._5_1_ = s_cheque_dat_00005624[6];
        DAT_0000d4b4_1._6_1_ = s_cheque_dat_00005624[7];
        DAT_0000d4bc = s_cheque_dat_00005624[8];
        DAT_0000d4bc_1 = s_cheque_dat_00005624[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46eb;
        _memset(&DAT_0000d4be,0x20,0x20a);
        DAT_0000d6c8 = s_irsacnts_dat_0000562f[0];
        DAT_0000d6c8_1._0_1_ = s_irsacnts_dat_0000562f[1];
        DAT_0000d6c8_1._1_1_ = s_irsacnts_dat_0000562f[2];
        DAT_0000d6c8_1._2_1_ = s_irsacnts_dat_0000562f[3];
        DAT_0000d6c8_1._3_1_ = s_irsacnts_dat_0000562f[4];
        DAT_0000d6c8_1._4_1_ = s_irsacnts_dat_0000562f[5];
        DAT_0000d6c8_1._5_1_ = s_irsacnts_dat_0000562f[6];
        DAT_0000d6c8_1._6_1_ = s_irsacnts_dat_0000562f[7];
        DAT_0000d6d0 = s_irsacnts_dat_0000562f[8];
        DAT_0000d6d0_1._0_1_ = s_irsacnts_dat_0000562f[9];
        DAT_0000d6d0_1._1_1_ = s_irsacnts_dat_0000562f[10];
        DAT_0000d6d0_1._2_1_ = s_irsacnts_dat_0000562f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4726;
        _memset(&DAT_0000d6d4,0x20,0x208);
        DAT_0000d8dc = s_irsdflt_dat_0000563c[0];
        DAT_0000d8dc_1._0_1_ = s_irsdflt_dat_0000563c[1];
        DAT_0000d8dc_1._1_1_ = s_irsdflt_dat_0000563c[2];
        DAT_0000d8dc_1._2_1_ = s_irsdflt_dat_0000563c[3];
        DAT_0000d8dc_1._3_1_ = s_irsdflt_dat_0000563c[4];
        DAT_0000d8dc_1._4_1_ = s_irsdflt_dat_0000563c[5];
        DAT_0000d8dc_1._5_1_ = s_irsdflt_dat_0000563c[6];
        DAT_0000d8dc_1._6_1_ = s_irsdflt_dat_0000563c[7];
        DAT_0000d8e4 = s_irsdflt_dat_0000563c[8];
        DAT_0000d8e4_1 = s_irsdflt_dat_0000563c[9];
        DAT_0000d8e6 = s_irsdflt_dat_0000563c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x476f;
        _memset(&DAT_0000d8e7,0x20,0x209);
        DAT_0000daf0 = s_irspost_dat_00005648[0];
        DAT_0000daf0_1._0_1_ = s_irspost_dat_00005648[1];
        DAT_0000daf0_1._1_1_ = s_irspost_dat_00005648[2];
        DAT_0000daf0_1._2_1_ = s_irspost_dat_00005648[3];
        DAT_0000daf0_1._3_1_ = s_irspost_dat_00005648[4];
        DAT_0000daf0_1._4_1_ = s_irspost_dat_00005648[5];
        DAT_0000daf0_1._5_1_ = s_irspost_dat_00005648[6];
        DAT_0000daf0_1._6_1_ = s_irspost_dat_00005648[7];
        DAT_0000daf8 = s_irspost_dat_00005648[8];
        DAT_0000daf8_1 = s_irspost_dat_00005648[9];
        DAT_0000dafa = s_irspost_dat_00005648[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47b8;
        _memset(&DAT_0000dafb,0x20,0x209);
        DAT_0000dd04 = s_irsfinal_dat_00005654[0];
        DAT_0000dd04_1._0_1_ = s_irsfinal_dat_00005654[1];
        DAT_0000dd04_1._1_1_ = s_irsfinal_dat_00005654[2];
        DAT_0000dd04_1._2_1_ = s_irsfinal_dat_00005654[3];
        DAT_0000dd04_1._3_1_ = s_irsfinal_dat_00005654[4];
        DAT_0000dd04_1._4_1_ = s_irsfinal_dat_00005654[5];
        DAT_0000dd04_1._5_1_ = s_irsfinal_dat_00005654[6];
        DAT_0000dd04_1._6_1_ = s_irsfinal_dat_00005654[7];
        DAT_0000dd0c = s_irsfinal_dat_00005654[8];
        DAT_0000dd0c_1._0_1_ = s_irsfinal_dat_00005654[9];
        DAT_0000dd0c_1._1_1_ = s_irsfinal_dat_00005654[10];
        DAT_0000dd0c_1._2_1_ = s_irsfinal_dat_00005654[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f3;
        _memset(&DAT_0000dd10,0x20,0x208);
        DAT_0000df18 = s_postsort_dat_00005661[0];
        DAT_0000df18_1._0_1_ = s_postsort_dat_00005661[1];
        DAT_0000df18_1._1_1_ = s_postsort_dat_00005661[2];
        DAT_0000df18_1._2_1_ = s_postsort_dat_00005661[3];
        DAT_0000df18_1._3_1_ = s_postsort_dat_00005661[4];
        DAT_0000df18_1._4_1_ = s_postsort_dat_00005661[5];
        DAT_0000df18_1._5_1_ = s_postsort_dat_00005661[6];
        DAT_0000df18_1._6_1_ = s_postsort_dat_00005661[7];
        DAT_0000df20 = s_postsort_dat_00005661[8];
        DAT_0000df20_1._0_1_ = s_postsort_dat_00005661[9];
        DAT_0000df20_1._1_1_ = s_postsort_dat_00005661[10];
        DAT_0000df20_1._2_1_ = s_postsort_dat_00005661[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x482e;
        _memset(&DAT_0000df24,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4841;
        _cob_move(&_c_41,&_nominalLD__f_442);
        DAT_0000e12e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x485e;
        _memset(&_nominalLD__b_444,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4878;
        _memset(&DAT_0000e148,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4892;
        _memset(&DAT_0000e14b,0x20,0xd);
        _nominalLD__b_452 = s_SY001_System_1_read_err___0000566e[0];
        _nominalLD__b_452_1._0_1_ = s_SY001_System_1_read_err___0000566e[1];
        _nominalLD__b_452_1._1_1_ = s_SY001_System_1_read_err___0000566e[2];
        _nominalLD__b_452_1._2_1_ = s_SY001_System_1_read_err___0000566e[3];
        _nominalLD__b_452_1._3_1_ = s_SY001_System_1_read_err___0000566e[4];
        _nominalLD__b_452_1._4_1_ = s_SY001_System_1_read_err___0000566e[5];
        _nominalLD__b_452_1._5_1_ = s_SY001_System_1_read_err___0000566e[6];
        _nominalLD__b_452_1._6_1_ = s_SY001_System_1_read_err___0000566e[7];
        DAT_0000e168 = s_SY001_System_1_read_err___0000566e[8];
        DAT_0000e168_1._0_1_ = s_SY001_System_1_read_err___0000566e[9];
        DAT_0000e168_1._1_1_ = s_SY001_System_1_read_err___0000566e[10];
        DAT_0000e168_1._2_1_ = s_SY001_System_1_read_err___0000566e[0xb];
        DAT_0000e168_1._3_1_ = s_SY001_System_1_read_err___0000566e[0xc];
        DAT_0000e168_1._4_1_ = s_SY001_System_1_read_err___0000566e[0xd];
        DAT_0000e168_1._5_1_ = s_SY001_System_1_read_err___0000566e[0xe];
        DAT_0000e168_1._6_1_ = s_SY001_System_1_read_err___0000566e[0xf];
        DAT_0000e170 = s_SY001_System_1_read_err___0000566e[0x10];
        DAT_0000e170_1._0_1_ = s_SY001_System_1_read_err___0000566e[0x11];
        DAT_0000e170_1._1_1_ = s_SY001_System_1_read_err___0000566e[0x12];
        DAT_0000e170_1._2_1_ = s_SY001_System_1_read_err___0000566e[0x13];
        DAT_0000e170_1._3_1_ = s_SY001_System_1_read_err___0000566e[0x14];
        DAT_0000e170_1._4_1_ = s_SY001_System_1_read_err___0000566e[0x15];
        DAT_0000e170_1._5_1_ = s_SY001_System_1_read_err___0000566e[0x16];
        DAT_0000e170_1._6_1_ = s_SY001_System_1_read_err___0000566e[0x17];
        DAT_0000e178 = s_SY001_System_1_read_err___0000566e[0x18];
        DAT_0000e178_1 = s_SY001_System_1_read_err___0000566e[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48e6;
        _memcpy(&DAT_0000e17a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4902;
        _memcpy(&DAT_0000e1b5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4921;
        _memcpy(&DAT_0000e1f3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e216 = s_SY008_Note_message___Hit_return_00005728[0];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_00005728[1];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_00005728[2];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_00005728[3];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_00005728[4];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_00005728[5];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_00005728[6];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_00005728[7];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_00005728[8];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_00005728[9];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_00005728[10];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_00005728[0xb];
        DAT_0000e21e_1._3_1_ = s_SY008_Note_message___Hit_return_00005728[0xc];
        DAT_0000e21e_1._4_1_ = s_SY008_Note_message___Hit_return_00005728[0xd];
        DAT_0000e21e_1._5_1_ = s_SY008_Note_message___Hit_return_00005728[0xe];
        DAT_0000e21e_1._6_1_ = s_SY008_Note_message___Hit_return_00005728[0xf];
        DAT_0000e226 = s_SY008_Note_message___Hit_return_00005728[0x10];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_00005728[0x11];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_00005728[0x12];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_00005728[0x13];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_00005728[0x14];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_00005728[0x15];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_00005728[0x16];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_00005728[0x17];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_00005728[0x18];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_00005728[0x19];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_00005728[0x1a];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_00005728[0x1b];
        DAT_0000e232 = s_SY008_Note_message___Hit_return_00005728[0x1c];
        DAT_0000e232_1 = s_SY008_Note_message___Hit_return_00005728[0x1d];
        DAT_0000e234 = s_SY008_Note_message___Hit_return_00005728[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4990;
        _memcpy(&DAT_0000e235,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49af;
        _memcpy(&DAT_0000e26a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e290 = s_GL010_Duplicate_key_s_found___000057a5[0];
        DAT_0000e290_1._0_1_ = s_GL010_Duplicate_key_s_found___000057a5[1];
        DAT_0000e290_1._1_1_ = s_GL010_Duplicate_key_s_found___000057a5[2];
        DAT_0000e290_1._2_1_ = s_GL010_Duplicate_key_s_found___000057a5[3];
        DAT_0000e290_1._3_1_ = s_GL010_Duplicate_key_s_found___000057a5[4];
        DAT_0000e290_1._4_1_ = s_GL010_Duplicate_key_s_found___000057a5[5];
        DAT_0000e290_1._5_1_ = s_GL010_Duplicate_key_s_found___000057a5[6];
        DAT_0000e290_1._6_1_ = s_GL010_Duplicate_key_s_found___000057a5[7];
        DAT_0000e298 = s_GL010_Duplicate_key_s_found___000057a5[8];
        DAT_0000e298_1._0_1_ = s_GL010_Duplicate_key_s_found___000057a5[9];
        DAT_0000e298_1._1_1_ = s_GL010_Duplicate_key_s_found___000057a5[10];
        DAT_0000e298_1._2_1_ = s_GL010_Duplicate_key_s_found___000057a5[0xb];
        DAT_0000e298_1._3_1_ = s_GL010_Duplicate_key_s_found___000057a5[0xc];
        DAT_0000e298_1._4_1_ = s_GL010_Duplicate_key_s_found___000057a5[0xd];
        DAT_0000e298_1._5_1_ = s_GL010_Duplicate_key_s_found___000057a5[0xe];
        DAT_0000e298_1._6_1_ = s_GL010_Duplicate_key_s_found___000057a5[0xf];
        DAT_0000e2a0 = s_GL010_Duplicate_key_s_found___000057a5[0x10];
        DAT_0000e2a0_1._0_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x11];
        DAT_0000e2a0_1._1_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x12];
        DAT_0000e2a0_1._2_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x13];
        DAT_0000e2a0_1._3_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x14];
        DAT_0000e2a0_1._4_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x15];
        DAT_0000e2a0_1._5_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x16];
        DAT_0000e2a0_1._6_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x17];
        DAT_0000e2a8 = s_GL010_Duplicate_key_s_found___000057a5[0x18];
        DAT_0000e2a8_1._0_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x19];
        DAT_0000e2a8_1._1_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x1a];
        DAT_0000e2a8_1._2_1_ = s_GL010_Duplicate_key_s_found___000057a5[0x1b];
        DAT_0000e2ac = s_GL010_Duplicate_key_s_found___000057a5[0x1c];
        DAT_0000e2ac_1 = s_GL010_Duplicate_key_s_found___000057a5[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a12;
        _memcpy(&DAT_0000e2ae,"GL011 Error on nominalMT processing    ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a31;
        _memcpy(&DAT_0000e2d5,"GL012 Error opening Nominal File =  ",0x24);
        DAT_0000e2f9 = s_GL013_Error_on_reading_file___00005811[0];
        DAT_0000e2f9_1._0_1_ = s_GL013_Error_on_reading_file___00005811[1];
        DAT_0000e2f9_1._1_1_ = s_GL013_Error_on_reading_file___00005811[2];
        DAT_0000e2f9_1._2_1_ = s_GL013_Error_on_reading_file___00005811[3];
        DAT_0000e2f9_1._3_1_ = s_GL013_Error_on_reading_file___00005811[4];
        DAT_0000e2f9_1._4_1_ = s_GL013_Error_on_reading_file___00005811[5];
        DAT_0000e2f9_1._5_1_ = s_GL013_Error_on_reading_file___00005811[6];
        DAT_0000e2f9_1._6_1_ = s_GL013_Error_on_reading_file___00005811[7];
        DAT_0000e301 = s_GL013_Error_on_reading_file___00005811[8];
        DAT_0000e301_1._0_1_ = s_GL013_Error_on_reading_file___00005811[9];
        DAT_0000e301_1._1_1_ = s_GL013_Error_on_reading_file___00005811[10];
        DAT_0000e301_1._2_1_ = s_GL013_Error_on_reading_file___00005811[0xb];
        DAT_0000e301_1._3_1_ = s_GL013_Error_on_reading_file___00005811[0xc];
        DAT_0000e301_1._4_1_ = s_GL013_Error_on_reading_file___00005811[0xd];
        DAT_0000e301_1._5_1_ = s_GL013_Error_on_reading_file___00005811[0xe];
        DAT_0000e301_1._6_1_ = s_GL013_Error_on_reading_file___00005811[0xf];
        DAT_0000e309 = s_GL013_Error_on_reading_file___00005811[0x10];
        DAT_0000e309_1._0_1_ = s_GL013_Error_on_reading_file___00005811[0x11];
        DAT_0000e309_1._1_1_ = s_GL013_Error_on_reading_file___00005811[0x12];
        DAT_0000e309_1._2_1_ = s_GL013_Error_on_reading_file___00005811[0x13];
        DAT_0000e309_1._3_1_ = s_GL013_Error_on_reading_file___00005811[0x14];
        DAT_0000e309_1._4_1_ = s_GL013_Error_on_reading_file___00005811[0x15];
        DAT_0000e309_1._5_1_ = s_GL013_Error_on_reading_file___00005811[0x16];
        DAT_0000e309_1._6_1_ = s_GL013_Error_on_reading_file___00005811[0x17];
        DAT_0000e311 = s_GL013_Error_on_reading_file___00005811[0x18];
        DAT_0000e311_1._0_1_ = s_GL013_Error_on_reading_file___00005811[0x19];
        DAT_0000e311_1._1_1_ = s_GL013_Error_on_reading_file___00005811[0x1a];
        DAT_0000e311_1._2_1_ = s_GL013_Error_on_reading_file___00005811[0x1b];
        DAT_0000e315 = s_GL013_Error_on_reading_file___00005811[0x1c];
        DAT_0000e315_1 = s_GL013_Error_on_reading_file___00005811[0x1d];
        DAT_0000e317 = s_GL014_Error_on_writing_table___00005830[0];
        DAT_0000e317_1._0_1_ = s_GL014_Error_on_writing_table___00005830[1];
        DAT_0000e317_1._1_1_ = s_GL014_Error_on_writing_table___00005830[2];
        DAT_0000e317_1._2_1_ = s_GL014_Error_on_writing_table___00005830[3];
        DAT_0000e317_1._3_1_ = s_GL014_Error_on_writing_table___00005830[4];
        DAT_0000e317_1._4_1_ = s_GL014_Error_on_writing_table___00005830[5];
        DAT_0000e317_1._5_1_ = s_GL014_Error_on_writing_table___00005830[6];
        DAT_0000e317_1._6_1_ = s_GL014_Error_on_writing_table___00005830[7];
        DAT_0000e31f = s_GL014_Error_on_writing_table___00005830[8];
        DAT_0000e31f_1._0_1_ = s_GL014_Error_on_writing_table___00005830[9];
        DAT_0000e31f_1._1_1_ = s_GL014_Error_on_writing_table___00005830[10];
        DAT_0000e31f_1._2_1_ = s_GL014_Error_on_writing_table___00005830[0xb];
        DAT_0000e31f_1._3_1_ = s_GL014_Error_on_writing_table___00005830[0xc];
        DAT_0000e31f_1._4_1_ = s_GL014_Error_on_writing_table___00005830[0xd];
        DAT_0000e31f_1._5_1_ = s_GL014_Error_on_writing_table___00005830[0xe];
        DAT_0000e31f_1._6_1_ = s_GL014_Error_on_writing_table___00005830[0xf];
        DAT_0000e327 = s_GL014_Error_on_writing_table___00005830[0x10];
        DAT_0000e327_1._0_1_ = s_GL014_Error_on_writing_table___00005830[0x11];
        DAT_0000e327_1._1_1_ = s_GL014_Error_on_writing_table___00005830[0x12];
        DAT_0000e327_1._2_1_ = s_GL014_Error_on_writing_table___00005830[0x13];
        DAT_0000e327_1._3_1_ = s_GL014_Error_on_writing_table___00005830[0x14];
        DAT_0000e327_1._4_1_ = s_GL014_Error_on_writing_table___00005830[0x15];
        DAT_0000e327_1._5_1_ = s_GL014_Error_on_writing_table___00005830[0x16];
        DAT_0000e327_1._6_1_ = s_GL014_Error_on_writing_table___00005830[0x17];
        DAT_0000e32f = s_GL014_Error_on_writing_table___00005830[0x18];
        DAT_0000e32f_1._0_1_ = s_GL014_Error_on_writing_table___00005830[0x19];
        DAT_0000e32f_1._1_1_ = s_GL014_Error_on_writing_table___00005830[0x1a];
        DAT_0000e32f_1._2_1_ = s_GL014_Error_on_writing_table___00005830[0x1b];
        DAT_0000e333 = s_GL014_Error_on_writing_table___00005830[0x1c];
        DAT_0000e333_1 = s_GL014_Error_on_writing_table___00005830[0x1d];
        DAT_0000e335 = s_GL014_Error_on_writing_table___00005830[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ae4;
        _memcpy(&DAT_0000e336,"GL015 Error opening Nominal Table = ",0x24);
        DAT_0000e35a = s_GL018_RDBMS_details___00005875[0];
        DAT_0000e35a_1._0_1_ = s_GL018_RDBMS_details___00005875[1];
        DAT_0000e35a_1._1_1_ = s_GL018_RDBMS_details___00005875[2];
        DAT_0000e35a_1._2_1_ = s_GL018_RDBMS_details___00005875[3];
        DAT_0000e35a_1._3_1_ = s_GL018_RDBMS_details___00005875[4];
        DAT_0000e35a_1._4_1_ = s_GL018_RDBMS_details___00005875[5];
        DAT_0000e35a_1._5_1_ = s_GL018_RDBMS_details___00005875[6];
        DAT_0000e35a_1._6_1_ = s_GL018_RDBMS_details___00005875[7];
        DAT_0000e362 = s_GL018_RDBMS_details___00005875[8];
        DAT_0000e362_1._0_1_ = s_GL018_RDBMS_details___00005875[9];
        DAT_0000e362_1._1_1_ = s_GL018_RDBMS_details___00005875[10];
        DAT_0000e362_1._2_1_ = s_GL018_RDBMS_details___00005875[0xb];
        DAT_0000e362_1._3_1_ = s_GL018_RDBMS_details___00005875[0xc];
        DAT_0000e362_1._4_1_ = s_GL018_RDBMS_details___00005875[0xd];
        DAT_0000e362_1._5_1_ = s_GL018_RDBMS_details___00005875[0xe];
        DAT_0000e362_1._6_1_ = s_GL018_RDBMS_details___00005875[0xf];
        DAT_0000e36a = s_GL018_RDBMS_details___00005875[0x10];
        DAT_0000e36a_1._0_1_ = s_GL018_RDBMS_details___00005875[0x11];
        DAT_0000e36a_1._1_1_ = s_GL018_RDBMS_details___00005875[0x12];
        DAT_0000e36a_1._2_1_ = s_GL018_RDBMS_details___00005875[0x13];
        DAT_0000e36e = s_GL018_RDBMS_details___00005875[0x14];
        DAT_0000e36e_1 = s_GL018_RDBMS_details___00005875[0x15];
        DAT_0000e370 = s_GL019_No_Data___aborting_0000588c[0];
        DAT_0000e370_1._0_1_ = s_GL019_No_Data___aborting_0000588c[1];
        DAT_0000e370_1._1_1_ = s_GL019_No_Data___aborting_0000588c[2];
        DAT_0000e370_1._2_1_ = s_GL019_No_Data___aborting_0000588c[3];
        DAT_0000e370_1._3_1_ = s_GL019_No_Data___aborting_0000588c[4];
        DAT_0000e370_1._4_1_ = s_GL019_No_Data___aborting_0000588c[5];
        DAT_0000e370_1._5_1_ = s_GL019_No_Data___aborting_0000588c[6];
        DAT_0000e370_1._6_1_ = s_GL019_No_Data___aborting_0000588c[7];
        DAT_0000e378 = s_GL019_No_Data___aborting_0000588c[8];
        DAT_0000e378_1._0_1_ = s_GL019_No_Data___aborting_0000588c[9];
        DAT_0000e378_1._1_1_ = s_GL019_No_Data___aborting_0000588c[10];
        DAT_0000e378_1._2_1_ = s_GL019_No_Data___aborting_0000588c[0xb];
        DAT_0000e378_1._3_1_ = s_GL019_No_Data___aborting_0000588c[0xc];
        DAT_0000e378_1._4_1_ = s_GL019_No_Data___aborting_0000588c[0xd];
        DAT_0000e378_1._5_1_ = s_GL019_No_Data___aborting_0000588c[0xe];
        DAT_0000e378_1._6_1_ = s_GL019_No_Data___aborting_0000588c[0xf];
        DAT_0000e380 = s_GL019_No_Data___aborting_0000588c[0x10];
        DAT_0000e380_1._0_1_ = s_GL019_No_Data___aborting_0000588c[0x11];
        DAT_0000e380_1._1_1_ = s_GL019_No_Data___aborting_0000588c[0x12];
        DAT_0000e380_1._2_1_ = s_GL019_No_Data___aborting_0000588c[0x13];
        DAT_0000e380_1._3_1_ = s_GL019_No_Data___aborting_0000588c[0x14];
        DAT_0000e380_1._4_1_ = s_GL019_No_Data___aborting_0000588c[0x15];
        DAT_0000e380_1._5_1_ = s_GL019_No_Data___aborting_0000588c[0x16];
        DAT_0000e380_1._6_1_ = s_GL019_No_Data___aborting_0000588c[0x17];
        DAT_0000e388 = s_GL097_No_Nominal_file_present_000058a5[0];
        DAT_0000e388_1._0_1_ = s_GL097_No_Nominal_file_present_000058a5[1];
        DAT_0000e388_1._1_1_ = s_GL097_No_Nominal_file_present_000058a5[2];
        DAT_0000e388_1._2_1_ = s_GL097_No_Nominal_file_present_000058a5[3];
        DAT_0000e388_1._3_1_ = s_GL097_No_Nominal_file_present_000058a5[4];
        DAT_0000e388_1._4_1_ = s_GL097_No_Nominal_file_present_000058a5[5];
        DAT_0000e388_1._5_1_ = s_GL097_No_Nominal_file_present_000058a5[6];
        DAT_0000e388_1._6_1_ = s_GL097_No_Nominal_file_present_000058a5[7];
        DAT_0000e390 = s_GL097_No_Nominal_file_present_000058a5[8];
        DAT_0000e390_1._0_1_ = s_GL097_No_Nominal_file_present_000058a5[9];
        DAT_0000e390_1._1_1_ = s_GL097_No_Nominal_file_present_000058a5[10];
        DAT_0000e390_1._2_1_ = s_GL097_No_Nominal_file_present_000058a5[0xb];
        DAT_0000e390_1._3_1_ = s_GL097_No_Nominal_file_present_000058a5[0xc];
        DAT_0000e390_1._4_1_ = s_GL097_No_Nominal_file_present_000058a5[0xd];
        DAT_0000e390_1._5_1_ = s_GL097_No_Nominal_file_present_000058a5[0xe];
        DAT_0000e390_1._6_1_ = s_GL097_No_Nominal_file_present_000058a5[0xf];
        DAT_0000e398 = s_GL097_No_Nominal_file_present_000058a5[0x10];
        DAT_0000e398_1._0_1_ = s_GL097_No_Nominal_file_present_000058a5[0x11];
        DAT_0000e398_1._1_1_ = s_GL097_No_Nominal_file_present_000058a5[0x12];
        DAT_0000e398_1._2_1_ = s_GL097_No_Nominal_file_present_000058a5[0x13];
        DAT_0000e398_1._3_1_ = s_GL097_No_Nominal_file_present_000058a5[0x14];
        DAT_0000e398_1._4_1_ = s_GL097_No_Nominal_file_present_000058a5[0x15];
        DAT_0000e398_1._5_1_ = s_GL097_No_Nominal_file_present_000058a5[0x16];
        DAT_0000e398_1._6_1_ = s_GL097_No_Nominal_file_present_000058a5[0x17];
        DAT_0000e3a0 = s_GL097_No_Nominal_file_present_000058a5[0x18];
        DAT_0000e3a0_1._0_1_ = s_GL097_No_Nominal_file_present_000058a5[0x19];
        DAT_0000e3a0_1._1_1_ = s_GL097_No_Nominal_file_present_000058a5[0x1a];
        DAT_0000e3a0_1._2_1_ = s_GL097_No_Nominal_file_present_000058a5[0x1b];
        DAT_0000e3a4 = s_GL097_No_Nominal_file_present_000058a5[0x1c];
        DAT_0000e3a4_1 = s_GL097_No_Nominal_file_present_000058a5[0x1d];
        DAT_0000e3a6 = s_GL098_Rewriting_000058c4[0];
        DAT_0000e3a6_1._0_1_ = s_GL098_Rewriting_000058c4[1];
        DAT_0000e3a6_1._1_1_ = s_GL098_Rewriting_000058c4[2];
        DAT_0000e3a6_1._2_1_ = s_GL098_Rewriting_000058c4[3];
        DAT_0000e3a6_1._3_1_ = s_GL098_Rewriting_000058c4[4];
        DAT_0000e3a6_1._4_1_ = s_GL098_Rewriting_000058c4[5];
        DAT_0000e3a6_1._5_1_ = s_GL098_Rewriting_000058c4[6];
        DAT_0000e3a6_1._6_1_ = s_GL098_Rewriting_000058c4[7];
        DAT_0000e3ae = s_GL098_Rewriting_000058c4[8];
        DAT_0000e3ae_1._0_1_ = s_GL098_Rewriting_000058c4[9];
        DAT_0000e3ae_1._1_1_ = s_GL098_Rewriting_000058c4[10];
        DAT_0000e3ae_1._2_1_ = s_GL098_Rewriting_000058c4[0xb];
        DAT_0000e3b2 = s_GL098_Rewriting_000058c4[0xc];
        DAT_0000e3b2_1 = s_GL098_Rewriting_000058c4[0xd];
        DAT_0000e3b4 = s_GL098_Rewriting_000058c4[0xe];
        DAT_0000e3b5 = s_GL099_Ignoring__000058d4[0];
        DAT_0000e3b5_1._0_1_ = s_GL099_Ignoring__000058d4[1];
        DAT_0000e3b5_1._1_1_ = s_GL099_Ignoring__000058d4[2];
        DAT_0000e3b5_1._2_1_ = s_GL099_Ignoring__000058d4[3];
        DAT_0000e3b5_1._3_1_ = s_GL099_Ignoring__000058d4[4];
        DAT_0000e3b5_1._4_1_ = s_GL099_Ignoring__000058d4[5];
        DAT_0000e3b5_1._5_1_ = s_GL099_Ignoring__000058d4[6];
        DAT_0000e3b5_1._6_1_ = s_GL099_Ignoring__000058d4[7];
        DAT_0000e3bd = s_GL099_Ignoring__000058d4[8];
        DAT_0000e3bd_1._0_1_ = s_GL099_Ignoring__000058d4[9];
        DAT_0000e3bd_1._1_1_ = s_GL099_Ignoring__000058d4[10];
        DAT_0000e3bd_1._2_1_ = s_GL099_Ignoring__000058d4[0xb];
        DAT_0000e3c1 = s_GL099_Ignoring__000058d4[0xc];
        DAT_0000e3c1_1 = s_GL099_Ignoring__000058d4[0xd];
        DAT_0000e3c3 = s_GL099_Ignoring__000058d4[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c06;
        _memset(&_nominalLD__b_471,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c20;
        _cob_file_malloc(&_nominalLD__h_SYSTEM_FILE,&_nominalLD__k_SYSTEM_FILE,1,0);
        *_nominalLD__k_SYSTEM_FILE = &_nominalLD__f_330;
        *(undefined4 *)((long)_nominalLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_nominalLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_nominalLD__h_SYSTEM_FILE = "system-file";
        _nominalLD__h_SYSTEM_FILE[1] = &_nominalLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c86;
        _memset(&_nominalLD__h_SYSTEM_FILE_status,0x30,2);
        _nominalLD__h_SYSTEM_FILE[2] = &_nominalLD__f_403;
        _nominalLD__h_SYSTEM_FILE[3] = &_nominalLD__f_275;
        _nominalLD__h_SYSTEM_FILE[4] = 0;
        _nominalLD__h_SYSTEM_FILE[10] = 0x400;
        _nominalLD__h_SYSTEM_FILE[0xb] = 0x400;
        _nominalLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_nominalLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_nominalLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_nominalLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_nominalLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_nominalLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_nominalLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_nominalLD__h_SYSTEM_FILE + 0xf) = 1;
        _nominalLD__initialized = 1;
      }
      *(int *)(_nominalLD__module + 0x60) = *(int *)(_nominalLD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_00002f93;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e40;
        _cob_get_environment(&_c_28,&_nominalLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e53;
        _cob_get_environment(&_c_29,&_nominalLD__f_279);
        if ((_nominalLD__b_280 == ' ') || (_nominalLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e96;
          _cob_display_field(&_nominalLD__f_458,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ebe;
          _cob_display_field(&_nominalLD__f_457,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ede;
          _cob_accept_field(&_nominalLD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e73;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f0c;
          _cob_stop_run(_nominalLD__b_2);
        }
        if ((_nominalLD__b_280 == '\\') || (_nominalLD__b_280 == '/')) {
          _nominalLD__b_278 = _nominalLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004e71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004e3c:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004e73:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004e78;
  ___stack_chk_fail();
}


// ========================================
// Function: _nominalLD_module_init
// Address:  00004e80
// ========================================

void _nominalLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "nominalLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:14";
  *(char **)(param_1 + 0x20) = "nominalLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daaa;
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
// Address:  00004fef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004ff5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004ffb
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005001
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00005007
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005007. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000500d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000500d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005013
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005013. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00005019
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000501f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000501f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00005025
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000502b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000502b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005031
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00005037
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000503d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000503d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005043
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005043. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00005049
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005049. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000504f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000504f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00005055
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005055. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000505b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000505b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00005061
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005061. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00005067
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005067. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000506d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00005073
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005073. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00005079
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005079. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000507f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000507f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00005085
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005085. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000508b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000508b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005091
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005091. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00005097
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005097. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000509d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000509d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000050a3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000050a9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  000050af
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  000050b5
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000050bb
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000050c1
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000050c7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000050c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000050cd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000050cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000050d3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000050d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
