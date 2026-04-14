// Ghidra decompiled output for: common_salesLD.dylib
// Decompiled at: Mon Apr 06 13:38:40 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("salesLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _salesLD
// Address:  00000710
// ========================================

void _salesLD(void)

{
  _salesLD_(0);
  return;
}


// ========================================
// Function: _salesLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _salesLD_(int param_1)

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
  local_10 = *(long *)PTR____stack_chk_guard_00006010;
  local_1050 = 0;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_salesLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00005119;
        }
        if ((_salesLD__module != 0) && (*(int *)(_salesLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006010 != local_10) goto LAB_00005150;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x507e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_salesLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x50a5;
          _cob_close(_salesLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50b8;
        _cob_file_free(&_salesLD__h_SYSTEM_FILE,&_salesLD__k_SYSTEM_FILE);
        __salesLD__call_ACAS__Sysout = 0;
        __salesLD__call_MySQL_commit = 0;
        __salesLD__call_MySQL_rollback = 0;
        __salesLD__call_acas012 = 0;
        __salesLD__call_acas__get__params = 0;
        _salesLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5105;
        _cob_module_free(&_salesLD__module);
        _salesLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_salesLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_salesLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003a85;
      if (_salesLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab2;
        _salesLD_module_init(_salesLD__module);
        *(undefined8 *)(_salesLD__module + 0x38) = 0;
        *(undefined **)(_salesLD__module + 0x40) = &_salesLD__f_500;
        *(undefined8 *)(_salesLD__module + 0x48) = 0;
        *(undefined8 *)(_salesLD__module + 0x98) = 0;
        *(undefined8 *)(_salesLD__module + 0xa0) = 0;
        *(undefined8 *)(_salesLD__module + 0xa8) = 0;
        *(undefined8 *)(_salesLD__module + 0xb0) = 0;
        *(undefined8 *)(_salesLD__module + 0xc0) = 0;
        *(undefined8 *)(_salesLD__module + 0xb8) = 0;
        *(undefined8 *)(_salesLD__module + 200) = 0;
        *(undefined8 *)(_salesLD__module + 0xd0) = 0;
        *(undefined8 *)(_salesLD__module + 0xd8) = 0;
        *(undefined8 *)(_salesLD__module + 0xe0) = 0;
        *(undefined8 *)(_salesLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bb4;
        _cob_set_cancel(_salesLD__module);
        _salesLD__b_2 = 0;
        _salesLD__b_276 = s_salesLD__3_02_11__00005771[0];
        _salesLD__b_276_1._0_1_ = s_salesLD__3_02_11__00005771[1];
        _salesLD__b_276_1._1_1_ = s_salesLD__3_02_11__00005771[2];
        _salesLD__b_276_1._2_1_ = s_salesLD__3_02_11__00005771[3];
        _salesLD__b_276_1._3_1_ = s_salesLD__3_02_11__00005771[4];
        _salesLD__b_276_1._4_1_ = s_salesLD__3_02_11__00005771[5];
        _salesLD__b_276_1._5_1_ = s_salesLD__3_02_11__00005771[6];
        _salesLD__b_276_1._6_1_ = s_salesLD__3_02_11__00005771[7];
        DAT_00007b28 = s_salesLD__3_02_11__00005771[8];
        DAT_00007b28_1._0_1_ = s_salesLD__3_02_11__00005771[9];
        DAT_00007b28_1._1_1_ = s_salesLD__3_02_11__00005771[10];
        DAT_00007b28_1._2_1_ = s_salesLD__3_02_11__00005771[0xb];
        DAT_00007b28_1._3_1_ = s_salesLD__3_02_11__00005771[0xc];
        DAT_00007b28_1._4_1_ = s_salesLD__3_02_11__00005771[0xd];
        DAT_00007b28_1._5_1_ = s_salesLD__3_02_11__00005771[0xe];
        DAT_00007b28_1._6_1_ = s_salesLD__3_02_11__00005771[0xf];
        DAT_00007b30 = s_salesLD__3_02_11__00005771[0x10];
        _salesLD__b_277 = 0;
        _salesLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c0a;
        _memset(&_salesLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c20;
        _memset(&_salesLD__b_280,0x20,500);
        _salesLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3d;
        _memset(&_salesLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c53;
        _memset(&_salesLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c69;
        _memset(&_salesLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c83;
        _memset(&DAT_000085a4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c9d;
        _memset(&DAT_000085a8,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cb7;
        _memset(&DAT_000085ae,0x30,6);
        DAT_000085b4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cd4;
        _memset(&_salesLD__b_291,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cea;
        _memset(&_salesLD__b_292,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d00;
        _memset(&_salesLD__b_293,0x20,0x144);
        _salesLD__b_300 = 0x31;
        DAT_000087c1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d28;
        _memset(&DAT_000087c2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d3e;
        _memset(&_salesLD__b_306,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d5b;
        _memset(&DAT_00008891,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d78;
        _memset(&DAT_00008899,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d95;
        _memset(&DAT_0000889c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3daf;
        _memset(&DAT_0000889e,0,0x2a);
        local_1068 = 6;
        local_1060 = &DAT_000088c8;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de8;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000088ce;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e21;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000088d4;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e5a;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000088da;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e93;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000088e0;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ecc;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000088e6;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f05;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000088ec;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3e;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f5b;
        _memset(&DAT_000088f2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f78;
        _memset(&DAT_000088f6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f8e;
        _memset(&_salesLD__b_359,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fa5;
        _memset(&DAT_00008903,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fbf;
        _memset(&DAT_00008907,0x30,2);
        DAT_00008909 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fe0;
        _memset(&DAT_0000890a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ffa;
        _memset(&DAT_00008912,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4017;
        _memset(&DAT_00008b1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4034;
        _memset(&DAT_00008d2c,0x20,0x16);
        DAT_00008d42 = 0x20;
        DAT_00008d43 = 0x30;
        DAT_00008d44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4066;
        _memset(&DAT_00008d45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4083;
        _memset(&DAT_00008d48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40a0;
        _memset(&DAT_00008d4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40bd;
        _memset(&DAT_00008f4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40da;
        _memset(&DAT_00008f52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40f7;
        _memset(&DAT_00008f92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4114;
        _memset(&DAT_00009079,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4131;
        _memset(&DAT_0000907b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x414e;
        _memset(&DAT_00009082,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x416b;
        _memset(&DAT_0000908e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4188;
        _memset(&DAT_0000909a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a5;
        _memset(&DAT_000090a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41c2;
        _memset(&DAT_000090c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41df;
        _memset(&DAT_00009106,0x20,5);
        DAT_0000910b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4203;
        _memset(&DAT_0000910c,0x30,5);
        _salesLD__b_430 = s_pretrans_tmp_00005783[0];
        _salesLD__b_430_1._0_1_ = s_pretrans_tmp_00005783[1];
        _salesLD__b_430_1._1_1_ = s_pretrans_tmp_00005783[2];
        _salesLD__b_430_1._2_1_ = s_pretrans_tmp_00005783[3];
        _salesLD__b_430_1._3_1_ = s_pretrans_tmp_00005783[4];
        _salesLD__b_430_1._4_1_ = s_pretrans_tmp_00005783[5];
        _salesLD__b_430_1._5_1_ = s_pretrans_tmp_00005783[6];
        _salesLD__b_430_1._6_1_ = s_pretrans_tmp_00005783[7];
        DAT_00009128 = s_pretrans_tmp_00005783[8];
        DAT_00009128_1._0_1_ = s_pretrans_tmp_00005783[9];
        DAT_00009128_1._1_1_ = s_pretrans_tmp_00005783[10];
        DAT_00009128_1._2_1_ = s_pretrans_tmp_00005783[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4237;
        _memset(&DAT_0000912c,0x20,0x208);
        DAT_00009334 = s_postrans_tmp_00005790[0];
        DAT_00009334_1._0_1_ = s_postrans_tmp_00005790[1];
        DAT_00009334_1._1_1_ = s_postrans_tmp_00005790[2];
        DAT_00009334_1._2_1_ = s_postrans_tmp_00005790[3];
        DAT_00009334_1._3_1_ = s_postrans_tmp_00005790[4];
        DAT_00009334_1._4_1_ = s_postrans_tmp_00005790[5];
        DAT_00009334_1._5_1_ = s_postrans_tmp_00005790[6];
        DAT_00009334_1._6_1_ = s_postrans_tmp_00005790[7];
        DAT_0000933c = s_postrans_tmp_00005790[8];
        DAT_0000933c_1._0_1_ = s_postrans_tmp_00005790[9];
        DAT_0000933c_1._1_1_ = s_postrans_tmp_00005790[10];
        DAT_0000933c_1._2_1_ = s_postrans_tmp_00005790[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4272;
        _memset(&DAT_00009340,0x20,0x208);
        DAT_00009548 = s_system_dat_0000579d[0];
        DAT_00009548_1._0_1_ = s_system_dat_0000579d[1];
        DAT_00009548_1._1_1_ = s_system_dat_0000579d[2];
        DAT_00009548_1._2_1_ = s_system_dat_0000579d[3];
        DAT_00009548_1._3_1_ = s_system_dat_0000579d[4];
        DAT_00009548_1._4_1_ = s_system_dat_0000579d[5];
        DAT_00009548_1._5_1_ = s_system_dat_0000579d[6];
        DAT_00009548_1._6_1_ = s_system_dat_0000579d[7];
        DAT_00009550 = s_system_dat_0000579d[8];
        DAT_00009550_1 = s_system_dat_0000579d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42af;
        _memset(&DAT_00009552,0x20,0x20a);
        DAT_0000975c = s_archive_dat_000057a8[0];
        DAT_0000975c_1._0_1_ = s_archive_dat_000057a8[1];
        DAT_0000975c_1._1_1_ = s_archive_dat_000057a8[2];
        DAT_0000975c_1._2_1_ = s_archive_dat_000057a8[3];
        DAT_0000975c_1._3_1_ = s_archive_dat_000057a8[4];
        DAT_0000975c_1._4_1_ = s_archive_dat_000057a8[5];
        DAT_0000975c_1._5_1_ = s_archive_dat_000057a8[6];
        DAT_0000975c_1._6_1_ = s_archive_dat_000057a8[7];
        DAT_00009764 = s_archive_dat_000057a8[8];
        DAT_00009764_1 = s_archive_dat_000057a8[9];
        DAT_00009766 = s_archive_dat_000057a8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f8;
        _memset(&DAT_00009767,0x20,0x209);
        DAT_00009970 = s_final_dat_000057b4[0];
        DAT_00009970_1._0_1_ = s_final_dat_000057b4[1];
        DAT_00009970_1._1_1_ = s_final_dat_000057b4[2];
        DAT_00009970_1._2_1_ = s_final_dat_000057b4[3];
        DAT_00009970_1._3_1_ = s_final_dat_000057b4[4];
        DAT_00009970_1._4_1_ = s_final_dat_000057b4[5];
        DAT_00009970_1._5_1_ = s_final_dat_000057b4[6];
        DAT_00009970_1._6_1_ = s_final_dat_000057b4[7];
        DAT_00009978 = s_final_dat_000057b4[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4333;
        _memset(&DAT_00009979,0x20,0x20b);
        DAT_00009b84 = s_slautogen_dat_000057be[0];
        DAT_00009b84_1._0_1_ = s_slautogen_dat_000057be[1];
        DAT_00009b84_1._1_1_ = s_slautogen_dat_000057be[2];
        DAT_00009b84_1._2_1_ = s_slautogen_dat_000057be[3];
        DAT_00009b84_1._3_1_ = s_slautogen_dat_000057be[4];
        DAT_00009b84_1._4_1_ = s_slautogen_dat_000057be[5];
        DAT_00009b84_1._5_1_ = s_slautogen_dat_000057be[6];
        DAT_00009b84_1._6_1_ = s_slautogen_dat_000057be[7];
        DAT_00009b8c = s_slautogen_dat_000057be[8];
        DAT_00009b8c_1._0_1_ = s_slautogen_dat_000057be[9];
        DAT_00009b8c_1._1_1_ = s_slautogen_dat_000057be[10];
        DAT_00009b8c_1._2_1_ = s_slautogen_dat_000057be[0xb];
        DAT_00009b90 = s_slautogen_dat_000057be[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x437a;
        _memset(&DAT_00009b91,0x20,0x207);
        DAT_00009d98 = s_ledger_dat_000057cc[0];
        DAT_00009d98_1._0_1_ = s_ledger_dat_000057cc[1];
        DAT_00009d98_1._1_1_ = s_ledger_dat_000057cc[2];
        DAT_00009d98_1._2_1_ = s_ledger_dat_000057cc[3];
        DAT_00009d98_1._3_1_ = s_ledger_dat_000057cc[4];
        DAT_00009d98_1._4_1_ = s_ledger_dat_000057cc[5];
        DAT_00009d98_1._5_1_ = s_ledger_dat_000057cc[6];
        DAT_00009d98_1._6_1_ = s_ledger_dat_000057cc[7];
        DAT_00009da0 = s_ledger_dat_000057cc[8];
        DAT_00009da0_1 = s_ledger_dat_000057cc[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43b7;
        _memset(&DAT_00009da2,0x20,0x20a);
        DAT_00009fac = s_posting_dat_000057d7[0];
        DAT_00009fac_1._0_1_ = s_posting_dat_000057d7[1];
        DAT_00009fac_1._1_1_ = s_posting_dat_000057d7[2];
        DAT_00009fac_1._2_1_ = s_posting_dat_000057d7[3];
        DAT_00009fac_1._3_1_ = s_posting_dat_000057d7[4];
        DAT_00009fac_1._4_1_ = s_posting_dat_000057d7[5];
        DAT_00009fac_1._5_1_ = s_posting_dat_000057d7[6];
        DAT_00009fac_1._6_1_ = s_posting_dat_000057d7[7];
        DAT_00009fb4 = s_posting_dat_000057d7[8];
        DAT_00009fb4_1 = s_posting_dat_000057d7[9];
        DAT_00009fb6 = s_posting_dat_000057d7[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4400;
        _memset(&DAT_00009fb7,0x20,0x209);
        DAT_0000a1c0 = s_batch_dat_000057e3[0];
        DAT_0000a1c0_1._0_1_ = s_batch_dat_000057e3[1];
        DAT_0000a1c0_1._1_1_ = s_batch_dat_000057e3[2];
        DAT_0000a1c0_1._2_1_ = s_batch_dat_000057e3[3];
        DAT_0000a1c0_1._3_1_ = s_batch_dat_000057e3[4];
        DAT_0000a1c0_1._4_1_ = s_batch_dat_000057e3[5];
        DAT_0000a1c0_1._5_1_ = s_batch_dat_000057e3[6];
        DAT_0000a1c0_1._6_1_ = s_batch_dat_000057e3[7];
        DAT_0000a1c8 = s_batch_dat_000057e3[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x443b;
        _memset(&DAT_0000a1c9,0x20,0x20b);
        DAT_0000a3d4 = s_postings2irs_dat_000057ed[0];
        DAT_0000a3d4_1._0_1_ = s_postings2irs_dat_000057ed[1];
        DAT_0000a3d4_1._1_1_ = s_postings2irs_dat_000057ed[2];
        DAT_0000a3d4_1._2_1_ = s_postings2irs_dat_000057ed[3];
        DAT_0000a3d4_1._3_1_ = s_postings2irs_dat_000057ed[4];
        DAT_0000a3d4_1._4_1_ = s_postings2irs_dat_000057ed[5];
        DAT_0000a3d4_1._5_1_ = s_postings2irs_dat_000057ed[6];
        DAT_0000a3d4_1._6_1_ = s_postings2irs_dat_000057ed[7];
        DAT_0000a3dc = s_postings2irs_dat_000057ed[8];
        DAT_0000a3dc_1._0_1_ = s_postings2irs_dat_000057ed[9];
        DAT_0000a3dc_1._1_1_ = s_postings2irs_dat_000057ed[10];
        DAT_0000a3dc_1._2_1_ = s_postings2irs_dat_000057ed[0xb];
        DAT_0000a3dc_1._3_1_ = s_postings2irs_dat_000057ed[0xc];
        DAT_0000a3dc_1._4_1_ = s_postings2irs_dat_000057ed[0xd];
        DAT_0000a3dc_1._5_1_ = s_postings2irs_dat_000057ed[0xe];
        DAT_0000a3dc_1._6_1_ = s_postings2irs_dat_000057ed[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4478;
        _memset(&DAT_0000a3e4,0x20,0x204);
        DAT_0000a5e8 = s_tmp_stock_dat_000057fe[0];
        DAT_0000a5e8_1._0_1_ = s_tmp_stock_dat_000057fe[1];
        DAT_0000a5e8_1._1_1_ = s_tmp_stock_dat_000057fe[2];
        DAT_0000a5e8_1._2_1_ = s_tmp_stock_dat_000057fe[3];
        DAT_0000a5e8_1._3_1_ = s_tmp_stock_dat_000057fe[4];
        DAT_0000a5e8_1._4_1_ = s_tmp_stock_dat_000057fe[5];
        DAT_0000a5e8_1._5_1_ = s_tmp_stock_dat_000057fe[6];
        DAT_0000a5e8_1._6_1_ = s_tmp_stock_dat_000057fe[7];
        DAT_0000a5f0 = s_tmp_stock_dat_000057fe[8];
        DAT_0000a5f0_1._0_1_ = s_tmp_stock_dat_000057fe[9];
        DAT_0000a5f0_1._1_1_ = s_tmp_stock_dat_000057fe[10];
        DAT_0000a5f0_1._2_1_ = s_tmp_stock_dat_000057fe[0xb];
        DAT_0000a5f4 = s_tmp_stock_dat_000057fe[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44bf;
        _memset(&DAT_0000a5f5,0x20,0x207);
        DAT_0000a7fc = s_staudit_dat_0000580c[0];
        DAT_0000a7fc_1._0_1_ = s_staudit_dat_0000580c[1];
        DAT_0000a7fc_1._1_1_ = s_staudit_dat_0000580c[2];
        DAT_0000a7fc_1._2_1_ = s_staudit_dat_0000580c[3];
        DAT_0000a7fc_1._3_1_ = s_staudit_dat_0000580c[4];
        DAT_0000a7fc_1._4_1_ = s_staudit_dat_0000580c[5];
        DAT_0000a7fc_1._5_1_ = s_staudit_dat_0000580c[6];
        DAT_0000a7fc_1._6_1_ = s_staudit_dat_0000580c[7];
        DAT_0000a804 = s_staudit_dat_0000580c[8];
        DAT_0000a804_1 = s_staudit_dat_0000580c[9];
        DAT_0000a806 = s_staudit_dat_0000580c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4508;
        _memset(&DAT_0000a807,0x20,0x209);
        DAT_0000aa10 = s_stockctl_dat_00005818[0];
        DAT_0000aa10_1._0_1_ = s_stockctl_dat_00005818[1];
        DAT_0000aa10_1._1_1_ = s_stockctl_dat_00005818[2];
        DAT_0000aa10_1._2_1_ = s_stockctl_dat_00005818[3];
        DAT_0000aa10_1._3_1_ = s_stockctl_dat_00005818[4];
        DAT_0000aa10_1._4_1_ = s_stockctl_dat_00005818[5];
        DAT_0000aa10_1._5_1_ = s_stockctl_dat_00005818[6];
        DAT_0000aa10_1._6_1_ = s_stockctl_dat_00005818[7];
        DAT_0000aa18 = s_stockctl_dat_00005818[8];
        DAT_0000aa18_1._0_1_ = s_stockctl_dat_00005818[9];
        DAT_0000aa18_1._1_1_ = s_stockctl_dat_00005818[10];
        DAT_0000aa18_1._2_1_ = s_stockctl_dat_00005818[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4543;
        _memset(&DAT_0000aa1c,0x20,0x208);
        DAT_0000ac24 = s_salesled_dat_00005825[0];
        DAT_0000ac24_1._0_1_ = s_salesled_dat_00005825[1];
        DAT_0000ac24_1._1_1_ = s_salesled_dat_00005825[2];
        DAT_0000ac24_1._2_1_ = s_salesled_dat_00005825[3];
        DAT_0000ac24_1._3_1_ = s_salesled_dat_00005825[4];
        DAT_0000ac24_1._4_1_ = s_salesled_dat_00005825[5];
        DAT_0000ac24_1._5_1_ = s_salesled_dat_00005825[6];
        DAT_0000ac24_1._6_1_ = s_salesled_dat_00005825[7];
        DAT_0000ac2c = s_salesled_dat_00005825[8];
        DAT_0000ac2c_1._0_1_ = s_salesled_dat_00005825[9];
        DAT_0000ac2c_1._1_1_ = s_salesled_dat_00005825[10];
        DAT_0000ac2c_1._2_1_ = s_salesled_dat_00005825[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x457e;
        _memset(&DAT_0000ac30,0x20,0x208);
        DAT_0000ae38 = s_value_dat_00005832[0];
        DAT_0000ae38_1._0_1_ = s_value_dat_00005832[1];
        DAT_0000ae38_1._1_1_ = s_value_dat_00005832[2];
        DAT_0000ae38_1._2_1_ = s_value_dat_00005832[3];
        DAT_0000ae38_1._3_1_ = s_value_dat_00005832[4];
        DAT_0000ae38_1._4_1_ = s_value_dat_00005832[5];
        DAT_0000ae38_1._5_1_ = s_value_dat_00005832[6];
        DAT_0000ae38_1._6_1_ = s_value_dat_00005832[7];
        DAT_0000ae40 = s_value_dat_00005832[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b9;
        _memset(&DAT_0000ae41,0x20,0x20b);
        DAT_0000b04c = s_delivery_dat_0000583c[0];
        DAT_0000b04c_1._0_1_ = s_delivery_dat_0000583c[1];
        DAT_0000b04c_1._1_1_ = s_delivery_dat_0000583c[2];
        DAT_0000b04c_1._2_1_ = s_delivery_dat_0000583c[3];
        DAT_0000b04c_1._3_1_ = s_delivery_dat_0000583c[4];
        DAT_0000b04c_1._4_1_ = s_delivery_dat_0000583c[5];
        DAT_0000b04c_1._5_1_ = s_delivery_dat_0000583c[6];
        DAT_0000b04c_1._6_1_ = s_delivery_dat_0000583c[7];
        DAT_0000b054 = s_delivery_dat_0000583c[8];
        DAT_0000b054_1._0_1_ = s_delivery_dat_0000583c[9];
        DAT_0000b054_1._1_1_ = s_delivery_dat_0000583c[10];
        DAT_0000b054_1._2_1_ = s_delivery_dat_0000583c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45f4;
        _memset(&DAT_0000b058,0x20,0x208);
        DAT_0000b260 = s_analysis_dat_00005849[0];
        DAT_0000b260_1._0_1_ = s_analysis_dat_00005849[1];
        DAT_0000b260_1._1_1_ = s_analysis_dat_00005849[2];
        DAT_0000b260_1._2_1_ = s_analysis_dat_00005849[3];
        DAT_0000b260_1._3_1_ = s_analysis_dat_00005849[4];
        DAT_0000b260_1._4_1_ = s_analysis_dat_00005849[5];
        DAT_0000b260_1._5_1_ = s_analysis_dat_00005849[6];
        DAT_0000b260_1._6_1_ = s_analysis_dat_00005849[7];
        DAT_0000b268 = s_analysis_dat_00005849[8];
        DAT_0000b268_1._0_1_ = s_analysis_dat_00005849[9];
        DAT_0000b268_1._1_1_ = s_analysis_dat_00005849[10];
        DAT_0000b268_1._2_1_ = s_analysis_dat_00005849[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x462f;
        _memset(&DAT_0000b26c,0x20,0x208);
        DAT_0000b474 = s_invoice_dat_00005856[0];
        DAT_0000b474_1._0_1_ = s_invoice_dat_00005856[1];
        DAT_0000b474_1._1_1_ = s_invoice_dat_00005856[2];
        DAT_0000b474_1._2_1_ = s_invoice_dat_00005856[3];
        DAT_0000b474_1._3_1_ = s_invoice_dat_00005856[4];
        DAT_0000b474_1._4_1_ = s_invoice_dat_00005856[5];
        DAT_0000b474_1._5_1_ = s_invoice_dat_00005856[6];
        DAT_0000b474_1._6_1_ = s_invoice_dat_00005856[7];
        DAT_0000b47c = s_invoice_dat_00005856[8];
        DAT_0000b47c_1 = s_invoice_dat_00005856[9];
        DAT_0000b47e = s_invoice_dat_00005856[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4678;
        _memset(&DAT_0000b47f,0x20,0x209);
        DAT_0000b688 = s_delinvno_dat_00005862[0];
        DAT_0000b688_1._0_1_ = s_delinvno_dat_00005862[1];
        DAT_0000b688_1._1_1_ = s_delinvno_dat_00005862[2];
        DAT_0000b688_1._2_1_ = s_delinvno_dat_00005862[3];
        DAT_0000b688_1._3_1_ = s_delinvno_dat_00005862[4];
        DAT_0000b688_1._4_1_ = s_delinvno_dat_00005862[5];
        DAT_0000b688_1._5_1_ = s_delinvno_dat_00005862[6];
        DAT_0000b688_1._6_1_ = s_delinvno_dat_00005862[7];
        DAT_0000b690 = s_delinvno_dat_00005862[8];
        DAT_0000b690_1._0_1_ = s_delinvno_dat_00005862[9];
        DAT_0000b690_1._1_1_ = s_delinvno_dat_00005862[10];
        DAT_0000b690_1._2_1_ = s_delinvno_dat_00005862[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46b3;
        _memset(&DAT_0000b694,0x20,0x208);
        DAT_0000b89c = s_openitm2_dat_0000586f[0];
        DAT_0000b89c_1._0_1_ = s_openitm2_dat_0000586f[1];
        DAT_0000b89c_1._1_1_ = s_openitm2_dat_0000586f[2];
        DAT_0000b89c_1._2_1_ = s_openitm2_dat_0000586f[3];
        DAT_0000b89c_1._3_1_ = s_openitm2_dat_0000586f[4];
        DAT_0000b89c_1._4_1_ = s_openitm2_dat_0000586f[5];
        DAT_0000b89c_1._5_1_ = s_openitm2_dat_0000586f[6];
        DAT_0000b89c_1._6_1_ = s_openitm2_dat_0000586f[7];
        DAT_0000b8a4 = s_openitm2_dat_0000586f[8];
        DAT_0000b8a4_1._0_1_ = s_openitm2_dat_0000586f[9];
        DAT_0000b8a4_1._1_1_ = s_openitm2_dat_0000586f[10];
        DAT_0000b8a4_1._2_1_ = s_openitm2_dat_0000586f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46ee;
        _memset(&DAT_0000b8a8,0x20,0x208);
        DAT_0000bab0 = s_openitm3_dat_0000587c[0];
        DAT_0000bab0_1._0_1_ = s_openitm3_dat_0000587c[1];
        DAT_0000bab0_1._1_1_ = s_openitm3_dat_0000587c[2];
        DAT_0000bab0_1._2_1_ = s_openitm3_dat_0000587c[3];
        DAT_0000bab0_1._3_1_ = s_openitm3_dat_0000587c[4];
        DAT_0000bab0_1._4_1_ = s_openitm3_dat_0000587c[5];
        DAT_0000bab0_1._5_1_ = s_openitm3_dat_0000587c[6];
        DAT_0000bab0_1._6_1_ = s_openitm3_dat_0000587c[7];
        DAT_0000bab8 = s_openitm3_dat_0000587c[8];
        DAT_0000bab8_1._0_1_ = s_openitm3_dat_0000587c[9];
        DAT_0000bab8_1._1_1_ = s_openitm3_dat_0000587c[10];
        DAT_0000bab8_1._2_1_ = s_openitm3_dat_0000587c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4729;
        _memset(&DAT_0000babc,0x20,0x208);
        DAT_0000bcc4 = s_oisort_wrk_00005889[0];
        DAT_0000bcc4_1._0_1_ = s_oisort_wrk_00005889[1];
        DAT_0000bcc4_1._1_1_ = s_oisort_wrk_00005889[2];
        DAT_0000bcc4_1._2_1_ = s_oisort_wrk_00005889[3];
        DAT_0000bcc4_1._3_1_ = s_oisort_wrk_00005889[4];
        DAT_0000bcc4_1._4_1_ = s_oisort_wrk_00005889[5];
        DAT_0000bcc4_1._5_1_ = s_oisort_wrk_00005889[6];
        DAT_0000bcc4_1._6_1_ = s_oisort_wrk_00005889[7];
        DAT_0000bccc = s_oisort_wrk_00005889[8];
        DAT_0000bccc_1 = s_oisort_wrk_00005889[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4766;
        _memset(&DAT_0000bcce,0x20,0x20a);
        DAT_0000bed8 = s_work_tmp_00005894[0];
        DAT_0000bed8_1._0_1_ = s_work_tmp_00005894[1];
        DAT_0000bed8_1._1_1_ = s_work_tmp_00005894[2];
        DAT_0000bed8_1._2_1_ = s_work_tmp_00005894[3];
        DAT_0000bed8_1._3_1_ = s_work_tmp_00005894[4];
        DAT_0000bed8_1._4_1_ = s_work_tmp_00005894[5];
        DAT_0000bed8_1._5_1_ = s_work_tmp_00005894[6];
        DAT_0000bed8_1._6_1_ = s_work_tmp_00005894[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4795;
        _memset(&DAT_0000bee0,0x20,0x20c);
        DAT_0000c0ec = s_purchled_dat_0000589d[0];
        DAT_0000c0ec_1._0_1_ = s_purchled_dat_0000589d[1];
        DAT_0000c0ec_1._1_1_ = s_purchled_dat_0000589d[2];
        DAT_0000c0ec_1._2_1_ = s_purchled_dat_0000589d[3];
        DAT_0000c0ec_1._3_1_ = s_purchled_dat_0000589d[4];
        DAT_0000c0ec_1._4_1_ = s_purchled_dat_0000589d[5];
        DAT_0000c0ec_1._5_1_ = s_purchled_dat_0000589d[6];
        DAT_0000c0ec_1._6_1_ = s_purchled_dat_0000589d[7];
        DAT_0000c0f4 = s_purchled_dat_0000589d[8];
        DAT_0000c0f4_1._0_1_ = s_purchled_dat_0000589d[9];
        DAT_0000c0f4_1._1_1_ = s_purchled_dat_0000589d[10];
        DAT_0000c0f4_1._2_1_ = s_purchled_dat_0000589d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d0;
        _memset(&DAT_0000c0f8,0x20,0x208);
        DAT_0000c300 = s_delfolio_dat_000058aa[0];
        DAT_0000c300_1._0_1_ = s_delfolio_dat_000058aa[1];
        DAT_0000c300_1._1_1_ = s_delfolio_dat_000058aa[2];
        DAT_0000c300_1._2_1_ = s_delfolio_dat_000058aa[3];
        DAT_0000c300_1._3_1_ = s_delfolio_dat_000058aa[4];
        DAT_0000c300_1._4_1_ = s_delfolio_dat_000058aa[5];
        DAT_0000c300_1._5_1_ = s_delfolio_dat_000058aa[6];
        DAT_0000c300_1._6_1_ = s_delfolio_dat_000058aa[7];
        DAT_0000c308 = s_delfolio_dat_000058aa[8];
        DAT_0000c308_1._0_1_ = s_delfolio_dat_000058aa[9];
        DAT_0000c308_1._1_1_ = s_delfolio_dat_000058aa[10];
        DAT_0000c308_1._2_1_ = s_delfolio_dat_000058aa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x480b;
        _memset(&DAT_0000c30c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4828;
        _memset(&DAT_0000c514,0x20,0x214);
        DAT_0000c728 = s_pinvoice_dat_000058b7[0];
        DAT_0000c728_1._0_1_ = s_pinvoice_dat_000058b7[1];
        DAT_0000c728_1._1_1_ = s_pinvoice_dat_000058b7[2];
        DAT_0000c728_1._2_1_ = s_pinvoice_dat_000058b7[3];
        DAT_0000c728_1._3_1_ = s_pinvoice_dat_000058b7[4];
        DAT_0000c728_1._4_1_ = s_pinvoice_dat_000058b7[5];
        DAT_0000c728_1._5_1_ = s_pinvoice_dat_000058b7[6];
        DAT_0000c728_1._6_1_ = s_pinvoice_dat_000058b7[7];
        DAT_0000c730 = s_pinvoice_dat_000058b7[8];
        DAT_0000c730_1._0_1_ = s_pinvoice_dat_000058b7[9];
        DAT_0000c730_1._1_1_ = s_pinvoice_dat_000058b7[10];
        DAT_0000c730_1._2_1_ = s_pinvoice_dat_000058b7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4863;
        _memset(&DAT_0000c734,0x20,0x208);
        DAT_0000c93c = s_poisort_wrk_000058c4[0];
        DAT_0000c93c_1._0_1_ = s_poisort_wrk_000058c4[1];
        DAT_0000c93c_1._1_1_ = s_poisort_wrk_000058c4[2];
        DAT_0000c93c_1._2_1_ = s_poisort_wrk_000058c4[3];
        DAT_0000c93c_1._3_1_ = s_poisort_wrk_000058c4[4];
        DAT_0000c93c_1._4_1_ = s_poisort_wrk_000058c4[5];
        DAT_0000c93c_1._5_1_ = s_poisort_wrk_000058c4[6];
        DAT_0000c93c_1._6_1_ = s_poisort_wrk_000058c4[7];
        DAT_0000c944 = s_poisort_wrk_000058c4[8];
        DAT_0000c944_1 = s_poisort_wrk_000058c4[9];
        DAT_0000c946 = s_poisort_wrk_000058c4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48ac;
        _memset(&DAT_0000c947,0x20,0x209);
        DAT_0000cb50 = s_openitm4_dat_000058d0[0];
        DAT_0000cb50_1._0_1_ = s_openitm4_dat_000058d0[1];
        DAT_0000cb50_1._1_1_ = s_openitm4_dat_000058d0[2];
        DAT_0000cb50_1._2_1_ = s_openitm4_dat_000058d0[3];
        DAT_0000cb50_1._3_1_ = s_openitm4_dat_000058d0[4];
        DAT_0000cb50_1._4_1_ = s_openitm4_dat_000058d0[5];
        DAT_0000cb50_1._5_1_ = s_openitm4_dat_000058d0[6];
        DAT_0000cb50_1._6_1_ = s_openitm4_dat_000058d0[7];
        DAT_0000cb58 = s_openitm4_dat_000058d0[8];
        DAT_0000cb58_1._0_1_ = s_openitm4_dat_000058d0[9];
        DAT_0000cb58_1._1_1_ = s_openitm4_dat_000058d0[10];
        DAT_0000cb58_1._2_1_ = s_openitm4_dat_000058d0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48e7;
        _memset(&DAT_0000cb5c,0x20,0x208);
        DAT_0000cd64 = s_openitm5_dat_000058dd[0];
        DAT_0000cd64_1._0_1_ = s_openitm5_dat_000058dd[1];
        DAT_0000cd64_1._1_1_ = s_openitm5_dat_000058dd[2];
        DAT_0000cd64_1._2_1_ = s_openitm5_dat_000058dd[3];
        DAT_0000cd64_1._3_1_ = s_openitm5_dat_000058dd[4];
        DAT_0000cd64_1._4_1_ = s_openitm5_dat_000058dd[5];
        DAT_0000cd64_1._5_1_ = s_openitm5_dat_000058dd[6];
        DAT_0000cd64_1._6_1_ = s_openitm5_dat_000058dd[7];
        DAT_0000cd6c = s_openitm5_dat_000058dd[8];
        DAT_0000cd6c_1._0_1_ = s_openitm5_dat_000058dd[9];
        DAT_0000cd6c_1._1_1_ = s_openitm5_dat_000058dd[10];
        DAT_0000cd6c_1._2_1_ = s_openitm5_dat_000058dd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4922;
        _memset(&DAT_0000cd70,0x20,0x208);
        DAT_0000cf78 = s_plautogen_dat_000058ea[0];
        DAT_0000cf78_1._0_1_ = s_plautogen_dat_000058ea[1];
        DAT_0000cf78_1._1_1_ = s_plautogen_dat_000058ea[2];
        DAT_0000cf78_1._2_1_ = s_plautogen_dat_000058ea[3];
        DAT_0000cf78_1._3_1_ = s_plautogen_dat_000058ea[4];
        DAT_0000cf78_1._4_1_ = s_plautogen_dat_000058ea[5];
        DAT_0000cf78_1._5_1_ = s_plautogen_dat_000058ea[6];
        DAT_0000cf78_1._6_1_ = s_plautogen_dat_000058ea[7];
        DAT_0000cf80 = s_plautogen_dat_000058ea[8];
        DAT_0000cf80_1._0_1_ = s_plautogen_dat_000058ea[9];
        DAT_0000cf80_1._1_1_ = s_plautogen_dat_000058ea[10];
        DAT_0000cf80_1._2_1_ = s_plautogen_dat_000058ea[0xb];
        DAT_0000cf84 = s_plautogen_dat_000058ea[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4969;
        _memset(&DAT_0000cf85,0x20,0x207);
        DAT_0000d18c = s_bostkitm_dat_000058f8[0];
        DAT_0000d18c_1._0_1_ = s_bostkitm_dat_000058f8[1];
        DAT_0000d18c_1._1_1_ = s_bostkitm_dat_000058f8[2];
        DAT_0000d18c_1._2_1_ = s_bostkitm_dat_000058f8[3];
        DAT_0000d18c_1._3_1_ = s_bostkitm_dat_000058f8[4];
        DAT_0000d18c_1._4_1_ = s_bostkitm_dat_000058f8[5];
        DAT_0000d18c_1._5_1_ = s_bostkitm_dat_000058f8[6];
        DAT_0000d18c_1._6_1_ = s_bostkitm_dat_000058f8[7];
        DAT_0000d194 = s_bostkitm_dat_000058f8[8];
        DAT_0000d194_1._0_1_ = s_bostkitm_dat_000058f8[9];
        DAT_0000d194_1._1_1_ = s_bostkitm_dat_000058f8[10];
        DAT_0000d194_1._2_1_ = s_bostkitm_dat_000058f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49a4;
        _memset(&DAT_0000d198,0x20,0x208);
        DAT_0000d3a0 = s_pay_dat_00005905[0];
        DAT_0000d3a0_1._0_1_ = s_pay_dat_00005905[1];
        DAT_0000d3a0_1._1_1_ = s_pay_dat_00005905[2];
        DAT_0000d3a0_1._2_1_ = s_pay_dat_00005905[3];
        DAT_0000d3a4 = s_pay_dat_00005905[4];
        DAT_0000d3a4_1 = s_pay_dat_00005905[5];
        DAT_0000d3a6 = s_pay_dat_00005905[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49eb;
        _memset(&DAT_0000d3a7,0x20,0x20d);
        DAT_0000d5b4 = s_cheque_dat_0000590d[0];
        DAT_0000d5b4_1._0_1_ = s_cheque_dat_0000590d[1];
        DAT_0000d5b4_1._1_1_ = s_cheque_dat_0000590d[2];
        DAT_0000d5b4_1._2_1_ = s_cheque_dat_0000590d[3];
        DAT_0000d5b4_1._3_1_ = s_cheque_dat_0000590d[4];
        DAT_0000d5b4_1._4_1_ = s_cheque_dat_0000590d[5];
        DAT_0000d5b4_1._5_1_ = s_cheque_dat_0000590d[6];
        DAT_0000d5b4_1._6_1_ = s_cheque_dat_0000590d[7];
        DAT_0000d5bc = s_cheque_dat_0000590d[8];
        DAT_0000d5bc_1 = s_cheque_dat_0000590d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a28;
        _memset(&DAT_0000d5be,0x20,0x20a);
        DAT_0000d7c8 = s_irsacnts_dat_00005918[0];
        DAT_0000d7c8_1._0_1_ = s_irsacnts_dat_00005918[1];
        DAT_0000d7c8_1._1_1_ = s_irsacnts_dat_00005918[2];
        DAT_0000d7c8_1._2_1_ = s_irsacnts_dat_00005918[3];
        DAT_0000d7c8_1._3_1_ = s_irsacnts_dat_00005918[4];
        DAT_0000d7c8_1._4_1_ = s_irsacnts_dat_00005918[5];
        DAT_0000d7c8_1._5_1_ = s_irsacnts_dat_00005918[6];
        DAT_0000d7c8_1._6_1_ = s_irsacnts_dat_00005918[7];
        DAT_0000d7d0 = s_irsacnts_dat_00005918[8];
        DAT_0000d7d0_1._0_1_ = s_irsacnts_dat_00005918[9];
        DAT_0000d7d0_1._1_1_ = s_irsacnts_dat_00005918[10];
        DAT_0000d7d0_1._2_1_ = s_irsacnts_dat_00005918[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a63;
        _memset(&DAT_0000d7d4,0x20,0x208);
        DAT_0000d9dc = s_irsdflt_dat_00005925[0];
        DAT_0000d9dc_1._0_1_ = s_irsdflt_dat_00005925[1];
        DAT_0000d9dc_1._1_1_ = s_irsdflt_dat_00005925[2];
        DAT_0000d9dc_1._2_1_ = s_irsdflt_dat_00005925[3];
        DAT_0000d9dc_1._3_1_ = s_irsdflt_dat_00005925[4];
        DAT_0000d9dc_1._4_1_ = s_irsdflt_dat_00005925[5];
        DAT_0000d9dc_1._5_1_ = s_irsdflt_dat_00005925[6];
        DAT_0000d9dc_1._6_1_ = s_irsdflt_dat_00005925[7];
        DAT_0000d9e4 = s_irsdflt_dat_00005925[8];
        DAT_0000d9e4_1 = s_irsdflt_dat_00005925[9];
        DAT_0000d9e6 = s_irsdflt_dat_00005925[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4aac;
        _memset(&DAT_0000d9e7,0x20,0x209);
        DAT_0000dbf0 = s_irspost_dat_00005931[0];
        DAT_0000dbf0_1._0_1_ = s_irspost_dat_00005931[1];
        DAT_0000dbf0_1._1_1_ = s_irspost_dat_00005931[2];
        DAT_0000dbf0_1._2_1_ = s_irspost_dat_00005931[3];
        DAT_0000dbf0_1._3_1_ = s_irspost_dat_00005931[4];
        DAT_0000dbf0_1._4_1_ = s_irspost_dat_00005931[5];
        DAT_0000dbf0_1._5_1_ = s_irspost_dat_00005931[6];
        DAT_0000dbf0_1._6_1_ = s_irspost_dat_00005931[7];
        DAT_0000dbf8 = s_irspost_dat_00005931[8];
        DAT_0000dbf8_1 = s_irspost_dat_00005931[9];
        DAT_0000dbfa = s_irspost_dat_00005931[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4af5;
        _memset(&DAT_0000dbfb,0x20,0x209);
        DAT_0000de04 = s_irsfinal_dat_0000593d[0];
        DAT_0000de04_1._0_1_ = s_irsfinal_dat_0000593d[1];
        DAT_0000de04_1._1_1_ = s_irsfinal_dat_0000593d[2];
        DAT_0000de04_1._2_1_ = s_irsfinal_dat_0000593d[3];
        DAT_0000de04_1._3_1_ = s_irsfinal_dat_0000593d[4];
        DAT_0000de04_1._4_1_ = s_irsfinal_dat_0000593d[5];
        DAT_0000de04_1._5_1_ = s_irsfinal_dat_0000593d[6];
        DAT_0000de04_1._6_1_ = s_irsfinal_dat_0000593d[7];
        DAT_0000de0c = s_irsfinal_dat_0000593d[8];
        DAT_0000de0c_1._0_1_ = s_irsfinal_dat_0000593d[9];
        DAT_0000de0c_1._1_1_ = s_irsfinal_dat_0000593d[10];
        DAT_0000de0c_1._2_1_ = s_irsfinal_dat_0000593d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b30;
        _memset(&DAT_0000de10,0x20,0x208);
        DAT_0000e018 = s_postsort_dat_0000594a[0];
        DAT_0000e018_1._0_1_ = s_postsort_dat_0000594a[1];
        DAT_0000e018_1._1_1_ = s_postsort_dat_0000594a[2];
        DAT_0000e018_1._2_1_ = s_postsort_dat_0000594a[3];
        DAT_0000e018_1._3_1_ = s_postsort_dat_0000594a[4];
        DAT_0000e018_1._4_1_ = s_postsort_dat_0000594a[5];
        DAT_0000e018_1._5_1_ = s_postsort_dat_0000594a[6];
        DAT_0000e018_1._6_1_ = s_postsort_dat_0000594a[7];
        DAT_0000e020 = s_postsort_dat_0000594a[8];
        DAT_0000e020_1._0_1_ = s_postsort_dat_0000594a[9];
        DAT_0000e020_1._1_1_ = s_postsort_dat_0000594a[10];
        DAT_0000e020_1._2_1_ = s_postsort_dat_0000594a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b6b;
        _memset(&DAT_0000e024,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b7e;
        _cob_move(&_c_44,&_salesLD__f_473);
        DAT_0000e22e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b9b;
        _memset(&_salesLD__b_475,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bb5;
        _memset(&DAT_0000e248,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bcf;
        _memset(&DAT_0000e24b,0x20,0xd);
        _salesLD__b_483 = s_SL001_System_1_read_err___00005957[0];
        _salesLD__b_483_1._0_1_ = s_SL001_System_1_read_err___00005957[1];
        _salesLD__b_483_1._1_1_ = s_SL001_System_1_read_err___00005957[2];
        _salesLD__b_483_1._2_1_ = s_SL001_System_1_read_err___00005957[3];
        _salesLD__b_483_1._3_1_ = s_SL001_System_1_read_err___00005957[4];
        _salesLD__b_483_1._4_1_ = s_SL001_System_1_read_err___00005957[5];
        _salesLD__b_483_1._5_1_ = s_SL001_System_1_read_err___00005957[6];
        _salesLD__b_483_1._6_1_ = s_SL001_System_1_read_err___00005957[7];
        DAT_0000e268 = s_SL001_System_1_read_err___00005957[8];
        DAT_0000e268_1._0_1_ = s_SL001_System_1_read_err___00005957[9];
        DAT_0000e268_1._1_1_ = s_SL001_System_1_read_err___00005957[10];
        DAT_0000e268_1._2_1_ = s_SL001_System_1_read_err___00005957[0xb];
        DAT_0000e268_1._3_1_ = s_SL001_System_1_read_err___00005957[0xc];
        DAT_0000e268_1._4_1_ = s_SL001_System_1_read_err___00005957[0xd];
        DAT_0000e268_1._5_1_ = s_SL001_System_1_read_err___00005957[0xe];
        DAT_0000e268_1._6_1_ = s_SL001_System_1_read_err___00005957[0xf];
        DAT_0000e270 = s_SL001_System_1_read_err___00005957[0x10];
        DAT_0000e270_1._0_1_ = s_SL001_System_1_read_err___00005957[0x11];
        DAT_0000e270_1._1_1_ = s_SL001_System_1_read_err___00005957[0x12];
        DAT_0000e270_1._2_1_ = s_SL001_System_1_read_err___00005957[0x13];
        DAT_0000e270_1._3_1_ = s_SL001_System_1_read_err___00005957[0x14];
        DAT_0000e270_1._4_1_ = s_SL001_System_1_read_err___00005957[0x15];
        DAT_0000e270_1._5_1_ = s_SL001_System_1_read_err___00005957[0x16];
        DAT_0000e270_1._6_1_ = s_SL001_System_1_read_err___00005957[0x17];
        DAT_0000e278 = s_SL001_System_1_read_err___00005957[0x18];
        DAT_0000e278_1 = s_SL001_System_1_read_err___00005957[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c23;
        _memcpy(&DAT_0000e27a,"SL004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c3f;
        _memcpy(&DAT_0000e2b5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c5e;
        _memcpy(&DAT_0000e2f3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e316 = s_SY008_Note_message___Hit_return_00005a11[0];
        DAT_0000e316_1._0_1_ = s_SY008_Note_message___Hit_return_00005a11[1];
        DAT_0000e316_1._1_1_ = s_SY008_Note_message___Hit_return_00005a11[2];
        DAT_0000e316_1._2_1_ = s_SY008_Note_message___Hit_return_00005a11[3];
        DAT_0000e316_1._3_1_ = s_SY008_Note_message___Hit_return_00005a11[4];
        DAT_0000e316_1._4_1_ = s_SY008_Note_message___Hit_return_00005a11[5];
        DAT_0000e316_1._5_1_ = s_SY008_Note_message___Hit_return_00005a11[6];
        DAT_0000e316_1._6_1_ = s_SY008_Note_message___Hit_return_00005a11[7];
        DAT_0000e31e = s_SY008_Note_message___Hit_return_00005a11[8];
        DAT_0000e31e_1._0_1_ = s_SY008_Note_message___Hit_return_00005a11[9];
        DAT_0000e31e_1._1_1_ = s_SY008_Note_message___Hit_return_00005a11[10];
        DAT_0000e31e_1._2_1_ = s_SY008_Note_message___Hit_return_00005a11[0xb];
        DAT_0000e31e_1._3_1_ = s_SY008_Note_message___Hit_return_00005a11[0xc];
        DAT_0000e31e_1._4_1_ = s_SY008_Note_message___Hit_return_00005a11[0xd];
        DAT_0000e31e_1._5_1_ = s_SY008_Note_message___Hit_return_00005a11[0xe];
        DAT_0000e31e_1._6_1_ = s_SY008_Note_message___Hit_return_00005a11[0xf];
        DAT_0000e326 = s_SY008_Note_message___Hit_return_00005a11[0x10];
        DAT_0000e326_1._0_1_ = s_SY008_Note_message___Hit_return_00005a11[0x11];
        DAT_0000e326_1._1_1_ = s_SY008_Note_message___Hit_return_00005a11[0x12];
        DAT_0000e326_1._2_1_ = s_SY008_Note_message___Hit_return_00005a11[0x13];
        DAT_0000e326_1._3_1_ = s_SY008_Note_message___Hit_return_00005a11[0x14];
        DAT_0000e326_1._4_1_ = s_SY008_Note_message___Hit_return_00005a11[0x15];
        DAT_0000e326_1._5_1_ = s_SY008_Note_message___Hit_return_00005a11[0x16];
        DAT_0000e326_1._6_1_ = s_SY008_Note_message___Hit_return_00005a11[0x17];
        DAT_0000e32e = s_SY008_Note_message___Hit_return_00005a11[0x18];
        DAT_0000e32e_1._0_1_ = s_SY008_Note_message___Hit_return_00005a11[0x19];
        DAT_0000e32e_1._1_1_ = s_SY008_Note_message___Hit_return_00005a11[0x1a];
        DAT_0000e32e_1._2_1_ = s_SY008_Note_message___Hit_return_00005a11[0x1b];
        DAT_0000e332 = s_SY008_Note_message___Hit_return_00005a11[0x1c];
        DAT_0000e332_1 = s_SY008_Note_message___Hit_return_00005a11[0x1d];
        DAT_0000e334 = s_SY008_Note_message___Hit_return_00005a11[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ccd;
        _memcpy(&DAT_0000e335,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cec;
        _memcpy(&DAT_0000e36a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e390 = s_SL010_Duplicate_key_s_found___00005a8e[0];
        DAT_0000e390_1._0_1_ = s_SL010_Duplicate_key_s_found___00005a8e[1];
        DAT_0000e390_1._1_1_ = s_SL010_Duplicate_key_s_found___00005a8e[2];
        DAT_0000e390_1._2_1_ = s_SL010_Duplicate_key_s_found___00005a8e[3];
        DAT_0000e390_1._3_1_ = s_SL010_Duplicate_key_s_found___00005a8e[4];
        DAT_0000e390_1._4_1_ = s_SL010_Duplicate_key_s_found___00005a8e[5];
        DAT_0000e390_1._5_1_ = s_SL010_Duplicate_key_s_found___00005a8e[6];
        DAT_0000e390_1._6_1_ = s_SL010_Duplicate_key_s_found___00005a8e[7];
        DAT_0000e398 = s_SL010_Duplicate_key_s_found___00005a8e[8];
        DAT_0000e398_1._0_1_ = s_SL010_Duplicate_key_s_found___00005a8e[9];
        DAT_0000e398_1._1_1_ = s_SL010_Duplicate_key_s_found___00005a8e[10];
        DAT_0000e398_1._2_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0xb];
        DAT_0000e398_1._3_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0xc];
        DAT_0000e398_1._4_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0xd];
        DAT_0000e398_1._5_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0xe];
        DAT_0000e398_1._6_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0xf];
        DAT_0000e3a0 = s_SL010_Duplicate_key_s_found___00005a8e[0x10];
        DAT_0000e3a0_1._0_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x11];
        DAT_0000e3a0_1._1_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x12];
        DAT_0000e3a0_1._2_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x13];
        DAT_0000e3a0_1._3_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x14];
        DAT_0000e3a0_1._4_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x15];
        DAT_0000e3a0_1._5_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x16];
        DAT_0000e3a0_1._6_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x17];
        DAT_0000e3a8 = s_SL010_Duplicate_key_s_found___00005a8e[0x18];
        DAT_0000e3a8_1._0_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x19];
        DAT_0000e3a8_1._1_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x1a];
        DAT_0000e3a8_1._2_1_ = s_SL010_Duplicate_key_s_found___00005a8e[0x1b];
        DAT_0000e3ac = s_SL010_Duplicate_key_s_found___00005a8e[0x1c];
        DAT_0000e3ac_1 = s_SL010_Duplicate_key_s_found___00005a8e[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d4f;
        _memcpy(&DAT_0000e3ae,"SL011 Error on salesMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d6e;
        _memcpy(&DAT_0000e3cf,"SL012 Error opening sales File = ",0x21);
        DAT_0000e3f0 = s_SL013_Error_on_reading_file___00005af1[0];
        DAT_0000e3f0_1._0_1_ = s_SL013_Error_on_reading_file___00005af1[1];
        DAT_0000e3f0_1._1_1_ = s_SL013_Error_on_reading_file___00005af1[2];
        DAT_0000e3f0_1._2_1_ = s_SL013_Error_on_reading_file___00005af1[3];
        DAT_0000e3f0_1._3_1_ = s_SL013_Error_on_reading_file___00005af1[4];
        DAT_0000e3f0_1._4_1_ = s_SL013_Error_on_reading_file___00005af1[5];
        DAT_0000e3f0_1._5_1_ = s_SL013_Error_on_reading_file___00005af1[6];
        DAT_0000e3f0_1._6_1_ = s_SL013_Error_on_reading_file___00005af1[7];
        DAT_0000e3f8 = s_SL013_Error_on_reading_file___00005af1[8];
        DAT_0000e3f8_1._0_1_ = s_SL013_Error_on_reading_file___00005af1[9];
        DAT_0000e3f8_1._1_1_ = s_SL013_Error_on_reading_file___00005af1[10];
        DAT_0000e3f8_1._2_1_ = s_SL013_Error_on_reading_file___00005af1[0xb];
        DAT_0000e3f8_1._3_1_ = s_SL013_Error_on_reading_file___00005af1[0xc];
        DAT_0000e3f8_1._4_1_ = s_SL013_Error_on_reading_file___00005af1[0xd];
        DAT_0000e3f8_1._5_1_ = s_SL013_Error_on_reading_file___00005af1[0xe];
        DAT_0000e3f8_1._6_1_ = s_SL013_Error_on_reading_file___00005af1[0xf];
        DAT_0000e400 = s_SL013_Error_on_reading_file___00005af1[0x10];
        DAT_0000e400_1._0_1_ = s_SL013_Error_on_reading_file___00005af1[0x11];
        DAT_0000e400_1._1_1_ = s_SL013_Error_on_reading_file___00005af1[0x12];
        DAT_0000e400_1._2_1_ = s_SL013_Error_on_reading_file___00005af1[0x13];
        DAT_0000e400_1._3_1_ = s_SL013_Error_on_reading_file___00005af1[0x14];
        DAT_0000e400_1._4_1_ = s_SL013_Error_on_reading_file___00005af1[0x15];
        DAT_0000e400_1._5_1_ = s_SL013_Error_on_reading_file___00005af1[0x16];
        DAT_0000e400_1._6_1_ = s_SL013_Error_on_reading_file___00005af1[0x17];
        DAT_0000e408 = s_SL013_Error_on_reading_file___00005af1[0x18];
        DAT_0000e408_1._0_1_ = s_SL013_Error_on_reading_file___00005af1[0x19];
        DAT_0000e408_1._1_1_ = s_SL013_Error_on_reading_file___00005af1[0x1a];
        DAT_0000e408_1._2_1_ = s_SL013_Error_on_reading_file___00005af1[0x1b];
        DAT_0000e40c = s_SL013_Error_on_reading_file___00005af1[0x1c];
        DAT_0000e40c_1 = s_SL013_Error_on_reading_file___00005af1[0x1d];
        DAT_0000e40e = s_SL014_Error_on_writing_table___00005b10[0];
        DAT_0000e40e_1._0_1_ = s_SL014_Error_on_writing_table___00005b10[1];
        DAT_0000e40e_1._1_1_ = s_SL014_Error_on_writing_table___00005b10[2];
        DAT_0000e40e_1._2_1_ = s_SL014_Error_on_writing_table___00005b10[3];
        DAT_0000e40e_1._3_1_ = s_SL014_Error_on_writing_table___00005b10[4];
        DAT_0000e40e_1._4_1_ = s_SL014_Error_on_writing_table___00005b10[5];
        DAT_0000e40e_1._5_1_ = s_SL014_Error_on_writing_table___00005b10[6];
        DAT_0000e40e_1._6_1_ = s_SL014_Error_on_writing_table___00005b10[7];
        DAT_0000e416 = s_SL014_Error_on_writing_table___00005b10[8];
        DAT_0000e416_1._0_1_ = s_SL014_Error_on_writing_table___00005b10[9];
        DAT_0000e416_1._1_1_ = s_SL014_Error_on_writing_table___00005b10[10];
        DAT_0000e416_1._2_1_ = s_SL014_Error_on_writing_table___00005b10[0xb];
        DAT_0000e416_1._3_1_ = s_SL014_Error_on_writing_table___00005b10[0xc];
        DAT_0000e416_1._4_1_ = s_SL014_Error_on_writing_table___00005b10[0xd];
        DAT_0000e416_1._5_1_ = s_SL014_Error_on_writing_table___00005b10[0xe];
        DAT_0000e416_1._6_1_ = s_SL014_Error_on_writing_table___00005b10[0xf];
        DAT_0000e41e = s_SL014_Error_on_writing_table___00005b10[0x10];
        DAT_0000e41e_1._0_1_ = s_SL014_Error_on_writing_table___00005b10[0x11];
        DAT_0000e41e_1._1_1_ = s_SL014_Error_on_writing_table___00005b10[0x12];
        DAT_0000e41e_1._2_1_ = s_SL014_Error_on_writing_table___00005b10[0x13];
        DAT_0000e41e_1._3_1_ = s_SL014_Error_on_writing_table___00005b10[0x14];
        DAT_0000e41e_1._4_1_ = s_SL014_Error_on_writing_table___00005b10[0x15];
        DAT_0000e41e_1._5_1_ = s_SL014_Error_on_writing_table___00005b10[0x16];
        DAT_0000e41e_1._6_1_ = s_SL014_Error_on_writing_table___00005b10[0x17];
        DAT_0000e426 = s_SL014_Error_on_writing_table___00005b10[0x18];
        DAT_0000e426_1._0_1_ = s_SL014_Error_on_writing_table___00005b10[0x19];
        DAT_0000e426_1._1_1_ = s_SL014_Error_on_writing_table___00005b10[0x1a];
        DAT_0000e426_1._2_1_ = s_SL014_Error_on_writing_table___00005b10[0x1b];
        DAT_0000e42a = s_SL014_Error_on_writing_table___00005b10[0x1c];
        DAT_0000e42a_1 = s_SL014_Error_on_writing_table___00005b10[0x1d];
        DAT_0000e42c = s_SL014_Error_on_writing_table___00005b10[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e21;
        _memcpy(&DAT_0000e42d,"SL015 Error opening sales Table = ",0x22);
        DAT_0000e44f = s_SL097_No_Sales_file_present_00005b53[0];
        DAT_0000e44f_1._0_1_ = s_SL097_No_Sales_file_present_00005b53[1];
        DAT_0000e44f_1._1_1_ = s_SL097_No_Sales_file_present_00005b53[2];
        DAT_0000e44f_1._2_1_ = s_SL097_No_Sales_file_present_00005b53[3];
        DAT_0000e44f_1._3_1_ = s_SL097_No_Sales_file_present_00005b53[4];
        DAT_0000e44f_1._4_1_ = s_SL097_No_Sales_file_present_00005b53[5];
        DAT_0000e44f_1._5_1_ = s_SL097_No_Sales_file_present_00005b53[6];
        DAT_0000e44f_1._6_1_ = s_SL097_No_Sales_file_present_00005b53[7];
        DAT_0000e457 = s_SL097_No_Sales_file_present_00005b53[8];
        DAT_0000e457_1._0_1_ = s_SL097_No_Sales_file_present_00005b53[9];
        DAT_0000e457_1._1_1_ = s_SL097_No_Sales_file_present_00005b53[10];
        DAT_0000e457_1._2_1_ = s_SL097_No_Sales_file_present_00005b53[0xb];
        DAT_0000e457_1._3_1_ = s_SL097_No_Sales_file_present_00005b53[0xc];
        DAT_0000e457_1._4_1_ = s_SL097_No_Sales_file_present_00005b53[0xd];
        DAT_0000e457_1._5_1_ = s_SL097_No_Sales_file_present_00005b53[0xe];
        DAT_0000e457_1._6_1_ = s_SL097_No_Sales_file_present_00005b53[0xf];
        DAT_0000e45f = s_SL097_No_Sales_file_present_00005b53[0x10];
        DAT_0000e45f_1._0_1_ = s_SL097_No_Sales_file_present_00005b53[0x11];
        DAT_0000e45f_1._1_1_ = s_SL097_No_Sales_file_present_00005b53[0x12];
        DAT_0000e45f_1._2_1_ = s_SL097_No_Sales_file_present_00005b53[0x13];
        DAT_0000e45f_1._3_1_ = s_SL097_No_Sales_file_present_00005b53[0x14];
        DAT_0000e45f_1._4_1_ = s_SL097_No_Sales_file_present_00005b53[0x15];
        DAT_0000e45f_1._5_1_ = s_SL097_No_Sales_file_present_00005b53[0x16];
        DAT_0000e45f_1._6_1_ = s_SL097_No_Sales_file_present_00005b53[0x17];
        DAT_0000e467 = s_SL097_No_Sales_file_present_00005b53[0x18];
        DAT_0000e467_1._0_1_ = s_SL097_No_Sales_file_present_00005b53[0x19];
        DAT_0000e467_1._1_1_ = s_SL097_No_Sales_file_present_00005b53[0x1a];
        DAT_0000e467_1._2_1_ = s_SL097_No_Sales_file_present_00005b53[0x1b];
        DAT_0000e46b = s_SL097_No_Sales_file_present_00005b53[0x1c];
        DAT_0000e46c = s_SL099_Ignoring__00005b71[0];
        DAT_0000e46c_1._0_1_ = s_SL099_Ignoring__00005b71[1];
        DAT_0000e46c_1._1_1_ = s_SL099_Ignoring__00005b71[2];
        DAT_0000e46c_1._2_1_ = s_SL099_Ignoring__00005b71[3];
        DAT_0000e46c_1._3_1_ = s_SL099_Ignoring__00005b71[4];
        DAT_0000e46c_1._4_1_ = s_SL099_Ignoring__00005b71[5];
        DAT_0000e46c_1._5_1_ = s_SL099_Ignoring__00005b71[6];
        DAT_0000e46c_1._6_1_ = s_SL099_Ignoring__00005b71[7];
        DAT_0000e474 = s_SL099_Ignoring__00005b71[8];
        DAT_0000e474_1._0_1_ = s_SL099_Ignoring__00005b71[9];
        DAT_0000e474_1._1_1_ = s_SL099_Ignoring__00005b71[10];
        DAT_0000e474_1._2_1_ = s_SL099_Ignoring__00005b71[0xb];
        DAT_0000e478 = s_SL099_Ignoring__00005b71[0xc];
        DAT_0000e478_1 = s_SL099_Ignoring__00005b71[0xd];
        DAT_0000e47a = s_SL099_Ignoring__00005b71[0xe];
        DAT_0000e47b = s_SL918_RDBMS_details___00005b81[0];
        DAT_0000e47b_1._0_1_ = s_SL918_RDBMS_details___00005b81[1];
        DAT_0000e47b_1._1_1_ = s_SL918_RDBMS_details___00005b81[2];
        DAT_0000e47b_1._2_1_ = s_SL918_RDBMS_details___00005b81[3];
        DAT_0000e47b_1._3_1_ = s_SL918_RDBMS_details___00005b81[4];
        DAT_0000e47b_1._4_1_ = s_SL918_RDBMS_details___00005b81[5];
        DAT_0000e47b_1._5_1_ = s_SL918_RDBMS_details___00005b81[6];
        DAT_0000e47b_1._6_1_ = s_SL918_RDBMS_details___00005b81[7];
        DAT_0000e483 = s_SL918_RDBMS_details___00005b81[8];
        DAT_0000e483_1._0_1_ = s_SL918_RDBMS_details___00005b81[9];
        DAT_0000e483_1._1_1_ = s_SL918_RDBMS_details___00005b81[10];
        DAT_0000e483_1._2_1_ = s_SL918_RDBMS_details___00005b81[0xb];
        DAT_0000e483_1._3_1_ = s_SL918_RDBMS_details___00005b81[0xc];
        DAT_0000e483_1._4_1_ = s_SL918_RDBMS_details___00005b81[0xd];
        DAT_0000e483_1._5_1_ = s_SL918_RDBMS_details___00005b81[0xe];
        DAT_0000e483_1._6_1_ = s_SL918_RDBMS_details___00005b81[0xf];
        DAT_0000e48b = s_SL918_RDBMS_details___00005b81[0x10];
        DAT_0000e48b_1._0_1_ = s_SL918_RDBMS_details___00005b81[0x11];
        DAT_0000e48b_1._1_1_ = s_SL918_RDBMS_details___00005b81[0x12];
        DAT_0000e48b_1._2_1_ = s_SL918_RDBMS_details___00005b81[0x13];
        DAT_0000e48f = s_SL918_RDBMS_details___00005b81[0x14];
        DAT_0000e48f_1 = s_SL918_RDBMS_details___00005b81[0x15];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ee3;
        _memset(&_salesLD__b_500,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4efd;
        _cob_file_malloc(&_salesLD__h_SYSTEM_FILE,&_salesLD__k_SYSTEM_FILE,1,0);
        *_salesLD__k_SYSTEM_FILE = &_salesLD__f_361;
        *(undefined4 *)((long)_salesLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_salesLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_salesLD__h_SYSTEM_FILE = "system-file";
        _salesLD__h_SYSTEM_FILE[1] = &_salesLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f63;
        _memset(&_salesLD__h_SYSTEM_FILE_status,0x30,2);
        _salesLD__h_SYSTEM_FILE[2] = &_salesLD__f_434;
        _salesLD__h_SYSTEM_FILE[3] = &_salesLD__f_275;
        _salesLD__h_SYSTEM_FILE[4] = 0;
        _salesLD__h_SYSTEM_FILE[10] = 0x400;
        _salesLD__h_SYSTEM_FILE[0xb] = 0x400;
        _salesLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_salesLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_salesLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_salesLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_salesLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_salesLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_salesLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_salesLD__h_SYSTEM_FILE + 0xf) = 1;
        _salesLD__initialized = 1;
      }
      *(int *)(_salesLD__module + 0x60) = *(int *)(_salesLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_0000321d;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30ca;
        _cob_get_environment(&_c_31,&_salesLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30dd;
        _cob_get_environment(&_c_32,&_salesLD__f_279);
        if ((_salesLD__b_280 == ' ') || (_salesLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3120;
          _cob_display_field(&_salesLD__f_489,&DAT_00001400,"p",&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3148;
          _cob_display_field(&_salesLD__f_488,0x1000,"pf",&_c_34,&_c_35);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3168;
          _cob_accept_field(&_salesLD__f_290,0,"p",&_c_36);
          if (*(long *)PTR____stack_chk_guard_00006010 != local_10) goto LAB_00005150;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3196;
          _cob_stop_run(_salesLD__b_2);
        }
        if ((_salesLD__b_280 == '\\') || (_salesLD__b_280 == '/')) {
          _salesLD__b_278 = _salesLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x0000514e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00005119:
  if (*(long *)PTR____stack_chk_guard_00006010 == local_10) {
    return (ulong)local_1038;
  }
LAB_00005150:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00005155;
  ___stack_chk_fail();
}


// ========================================
// Function: _salesLD_module_init
// Address:  00005160
// ========================================

void _salesLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "salesLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:26";
  *(char **)(param_1 + 0x20) = "salesLD.cbl";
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
// Address:  000052cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000052d5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  000052db
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  000052e1
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000052e7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  000052ed
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000052f3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000052f9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000052ff
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000052ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00005305
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005305. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000530b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000530b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00005311
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005317
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005317. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000531d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000531d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00005323
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005323. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005329
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000532f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000532f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00005335
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005335. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000533b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000533b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00005341
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00005347
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000534d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000534d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00005353
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005353. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00005359
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  0000535f
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000535f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00005365
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005365. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000536b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000536b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00005371
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005371. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005377
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005377. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000537d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000537d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00005383
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005383. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005389
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000538f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000538f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00005395
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000539b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000539b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000053a1
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000053a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000053a7
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000053a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000053ad
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000053ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000053b3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000053b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000053b9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000053b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
