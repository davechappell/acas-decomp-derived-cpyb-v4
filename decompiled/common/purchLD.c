// Ghidra decompiled output for: common_purchLD.dylib
// Decompiled at: Mon Apr 06 13:35:25 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("purchLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _purchLD
// Address:  00000710
// ========================================

void _purchLD(void)

{
  _purchLD_(0);
  return;
}


// ========================================
// Function: _purchLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _purchLD_(int param_1)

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
  local_10 = *(long *)PTR____stack_chk_guard_00007008;
  local_1050 = 0;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_purchLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_0000534d;
        }
        if ((_purchLD__module != 0) && (*(int *)(_purchLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00007008 != local_10) goto LAB_00005384;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x52b2;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_purchLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x52d9;
          _cob_close(_purchLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x52ec;
        _cob_file_free(&_purchLD__h_SYSTEM_FILE,&_purchLD__k_SYSTEM_FILE);
        __purchLD__call_ACAS__Sysout = 0;
        __purchLD__call_MySQL_commit = 0;
        __purchLD__call_MySQL_rollback = 0;
        __purchLD__call_acas022 = 0;
        __purchLD__call_acas__get__params = 0;
        _purchLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5339;
        _cob_module_free(&_purchLD__module);
        _purchLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_purchLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_purchLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003cf4;
      if (_purchLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d21;
        _purchLD_module_init(_purchLD__module);
        *(undefined8 *)(_purchLD__module + 0x38) = 0;
        *(undefined **)(_purchLD__module + 0x40) = &_purchLD__f_485;
        *(undefined8 *)(_purchLD__module + 0x48) = 0;
        *(undefined8 *)(_purchLD__module + 0x98) = 0;
        *(undefined8 *)(_purchLD__module + 0xa0) = 0;
        *(undefined8 *)(_purchLD__module + 0xa8) = 0;
        *(undefined8 *)(_purchLD__module + 0xb0) = 0;
        *(undefined8 *)(_purchLD__module + 0xc0) = 0;
        *(undefined8 *)(_purchLD__module + 0xb8) = 0;
        *(undefined8 *)(_purchLD__module + 200) = 0;
        *(undefined8 *)(_purchLD__module + 0xd0) = 0;
        *(undefined8 *)(_purchLD__module + 0xd8) = 0;
        *(undefined8 *)(_purchLD__module + 0xe0) = 0;
        *(undefined8 *)(_purchLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e23;
        _cob_set_cancel(_purchLD__module);
        _purchLD__b_2 = 0;
        _purchLD__b_276 = s_purchLD__3_02_12__000059a1[0];
        _purchLD__b_276_1._0_1_ = s_purchLD__3_02_12__000059a1[1];
        _purchLD__b_276_1._1_1_ = s_purchLD__3_02_12__000059a1[2];
        _purchLD__b_276_1._2_1_ = s_purchLD__3_02_12__000059a1[3];
        _purchLD__b_276_1._3_1_ = s_purchLD__3_02_12__000059a1[4];
        _purchLD__b_276_1._4_1_ = s_purchLD__3_02_12__000059a1[5];
        _purchLD__b_276_1._5_1_ = s_purchLD__3_02_12__000059a1[6];
        _purchLD__b_276_1._6_1_ = s_purchLD__3_02_12__000059a1[7];
        DAT_00008af8 = s_purchLD__3_02_12__000059a1[8];
        DAT_00008af8_1._0_1_ = s_purchLD__3_02_12__000059a1[9];
        DAT_00008af8_1._1_1_ = s_purchLD__3_02_12__000059a1[10];
        DAT_00008af8_1._2_1_ = s_purchLD__3_02_12__000059a1[0xb];
        DAT_00008af8_1._3_1_ = s_purchLD__3_02_12__000059a1[0xc];
        DAT_00008af8_1._4_1_ = s_purchLD__3_02_12__000059a1[0xd];
        DAT_00008af8_1._5_1_ = s_purchLD__3_02_12__000059a1[0xe];
        DAT_00008af8_1._6_1_ = s_purchLD__3_02_12__000059a1[0xf];
        DAT_00008b00 = s_purchLD__3_02_12__000059a1[0x10];
        _purchLD__b_277 = 0;
        _purchLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e79;
        _memset(&_purchLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e8f;
        _memset(&_purchLD__b_280,0x20,500);
        _purchLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eac;
        _memset(&_purchLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ec2;
        _memset(&_purchLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ed8;
        _memset(&_purchLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef2;
        _memset(&DAT_00009574,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f0c;
        _memset(&DAT_00009578,0x30,6);
        DAT_0000957e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f29;
        _memset(&_purchLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3f;
        _memset(&_purchLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f55;
        _memset(&_purchLD__b_292,0x20,0x144);
        _purchLD__b_299 = 0x31;
        DAT_00009781 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f7d;
        _memset(&DAT_00009782,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f93;
        _memset(&_purchLD__b_305,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fad;
        _memset(&DAT_00009797,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fc7;
        _memset(&DAT_00009799,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fe1;
        _memset(&DAT_00009853,0,0x2f);
        local_1068 = 6;
        local_1060 = &DAT_00009882;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x401a;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_00009888;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4053;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_0000988e;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x408c;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_00009894;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40c5;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_0000989a;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40fe;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000098a0;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4137;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000098a6;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4170;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x418d;
        _memset(&DAT_000098ac,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41aa;
        _memset(&DAT_000098b0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41c0;
        _memset(&_purchLD__b_344,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41d7;
        _memset(&DAT_000098c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41f1;
        _memset(&DAT_000098c7,0x30,2);
        DAT_000098c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4212;
        _memset(&DAT_000098ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x422c;
        _memset(&DAT_000098d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4249;
        _memset(&DAT_00009adf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4266;
        _memset(&DAT_00009cec,0x20,0x16);
        DAT_00009d02 = 0x20;
        DAT_00009d03 = 0x30;
        DAT_00009d04 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4298;
        _memset(&DAT_00009d05,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b5;
        _memset(&DAT_00009d08,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d2;
        _memset(&DAT_00009d0d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ef;
        _memset(&DAT_00009f0d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x430c;
        _memset(&DAT_00009f12,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4329;
        _memset(&DAT_00009f52,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4346;
        _memset(&DAT_0000a039,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4363;
        _memset(&DAT_0000a03b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4380;
        _memset(&DAT_0000a042,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x439d;
        _memset(&DAT_0000a04e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43ba;
        _memset(&DAT_0000a05a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d7;
        _memset(&DAT_0000a066,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43f4;
        _memset(&DAT_0000a086,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4411;
        _memset(&DAT_0000a0c6,0x20,5);
        DAT_0000a0cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4435;
        _memset(&DAT_0000a0cc,0x30,5);
        _purchLD__b_415 = s_pretrans_tmp_000059b3[0];
        _purchLD__b_415_1._0_1_ = s_pretrans_tmp_000059b3[1];
        _purchLD__b_415_1._1_1_ = s_pretrans_tmp_000059b3[2];
        _purchLD__b_415_1._2_1_ = s_pretrans_tmp_000059b3[3];
        _purchLD__b_415_1._3_1_ = s_pretrans_tmp_000059b3[4];
        _purchLD__b_415_1._4_1_ = s_pretrans_tmp_000059b3[5];
        _purchLD__b_415_1._5_1_ = s_pretrans_tmp_000059b3[6];
        _purchLD__b_415_1._6_1_ = s_pretrans_tmp_000059b3[7];
        DAT_0000a0e8 = s_pretrans_tmp_000059b3[8];
        DAT_0000a0e8_1._0_1_ = s_pretrans_tmp_000059b3[9];
        DAT_0000a0e8_1._1_1_ = s_pretrans_tmp_000059b3[10];
        DAT_0000a0e8_1._2_1_ = s_pretrans_tmp_000059b3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4469;
        _memset(&DAT_0000a0ec,0x20,0x208);
        DAT_0000a2f4 = s_postrans_tmp_000059c0[0];
        DAT_0000a2f4_1._0_1_ = s_postrans_tmp_000059c0[1];
        DAT_0000a2f4_1._1_1_ = s_postrans_tmp_000059c0[2];
        DAT_0000a2f4_1._2_1_ = s_postrans_tmp_000059c0[3];
        DAT_0000a2f4_1._3_1_ = s_postrans_tmp_000059c0[4];
        DAT_0000a2f4_1._4_1_ = s_postrans_tmp_000059c0[5];
        DAT_0000a2f4_1._5_1_ = s_postrans_tmp_000059c0[6];
        DAT_0000a2f4_1._6_1_ = s_postrans_tmp_000059c0[7];
        DAT_0000a2fc = s_postrans_tmp_000059c0[8];
        DAT_0000a2fc_1._0_1_ = s_postrans_tmp_000059c0[9];
        DAT_0000a2fc_1._1_1_ = s_postrans_tmp_000059c0[10];
        DAT_0000a2fc_1._2_1_ = s_postrans_tmp_000059c0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44a4;
        _memset(&DAT_0000a300,0x20,0x208);
        DAT_0000a508 = s_system_dat_000059cd[0];
        DAT_0000a508_1._0_1_ = s_system_dat_000059cd[1];
        DAT_0000a508_1._1_1_ = s_system_dat_000059cd[2];
        DAT_0000a508_1._2_1_ = s_system_dat_000059cd[3];
        DAT_0000a508_1._3_1_ = s_system_dat_000059cd[4];
        DAT_0000a508_1._4_1_ = s_system_dat_000059cd[5];
        DAT_0000a508_1._5_1_ = s_system_dat_000059cd[6];
        DAT_0000a508_1._6_1_ = s_system_dat_000059cd[7];
        DAT_0000a510 = s_system_dat_000059cd[8];
        DAT_0000a510_1 = s_system_dat_000059cd[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e1;
        _memset(&DAT_0000a512,0x20,0x20a);
        DAT_0000a71c = s_archive_dat_000059d8[0];
        DAT_0000a71c_1._0_1_ = s_archive_dat_000059d8[1];
        DAT_0000a71c_1._1_1_ = s_archive_dat_000059d8[2];
        DAT_0000a71c_1._2_1_ = s_archive_dat_000059d8[3];
        DAT_0000a71c_1._3_1_ = s_archive_dat_000059d8[4];
        DAT_0000a71c_1._4_1_ = s_archive_dat_000059d8[5];
        DAT_0000a71c_1._5_1_ = s_archive_dat_000059d8[6];
        DAT_0000a71c_1._6_1_ = s_archive_dat_000059d8[7];
        DAT_0000a724 = s_archive_dat_000059d8[8];
        DAT_0000a724_1 = s_archive_dat_000059d8[9];
        DAT_0000a726 = s_archive_dat_000059d8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452a;
        _memset(&DAT_0000a727,0x20,0x209);
        DAT_0000a930 = s_final_dat_000059e4[0];
        DAT_0000a930_1._0_1_ = s_final_dat_000059e4[1];
        DAT_0000a930_1._1_1_ = s_final_dat_000059e4[2];
        DAT_0000a930_1._2_1_ = s_final_dat_000059e4[3];
        DAT_0000a930_1._3_1_ = s_final_dat_000059e4[4];
        DAT_0000a930_1._4_1_ = s_final_dat_000059e4[5];
        DAT_0000a930_1._5_1_ = s_final_dat_000059e4[6];
        DAT_0000a930_1._6_1_ = s_final_dat_000059e4[7];
        DAT_0000a938 = s_final_dat_000059e4[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4565;
        _memset(&DAT_0000a939,0x20,0x20b);
        DAT_0000ab44 = s_slautogen_dat_000059ee[0];
        DAT_0000ab44_1._0_1_ = s_slautogen_dat_000059ee[1];
        DAT_0000ab44_1._1_1_ = s_slautogen_dat_000059ee[2];
        DAT_0000ab44_1._2_1_ = s_slautogen_dat_000059ee[3];
        DAT_0000ab44_1._3_1_ = s_slautogen_dat_000059ee[4];
        DAT_0000ab44_1._4_1_ = s_slautogen_dat_000059ee[5];
        DAT_0000ab44_1._5_1_ = s_slautogen_dat_000059ee[6];
        DAT_0000ab44_1._6_1_ = s_slautogen_dat_000059ee[7];
        DAT_0000ab4c = s_slautogen_dat_000059ee[8];
        DAT_0000ab4c_1._0_1_ = s_slautogen_dat_000059ee[9];
        DAT_0000ab4c_1._1_1_ = s_slautogen_dat_000059ee[10];
        DAT_0000ab4c_1._2_1_ = s_slautogen_dat_000059ee[0xb];
        DAT_0000ab50 = s_slautogen_dat_000059ee[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ac;
        _memset(&DAT_0000ab51,0x20,0x207);
        DAT_0000ad58 = s_ledger_dat_000059fc[0];
        DAT_0000ad58_1._0_1_ = s_ledger_dat_000059fc[1];
        DAT_0000ad58_1._1_1_ = s_ledger_dat_000059fc[2];
        DAT_0000ad58_1._2_1_ = s_ledger_dat_000059fc[3];
        DAT_0000ad58_1._3_1_ = s_ledger_dat_000059fc[4];
        DAT_0000ad58_1._4_1_ = s_ledger_dat_000059fc[5];
        DAT_0000ad58_1._5_1_ = s_ledger_dat_000059fc[6];
        DAT_0000ad58_1._6_1_ = s_ledger_dat_000059fc[7];
        DAT_0000ad60 = s_ledger_dat_000059fc[8];
        DAT_0000ad60_1 = s_ledger_dat_000059fc[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45e9;
        _memset(&DAT_0000ad62,0x20,0x20a);
        DAT_0000af6c = s_posting_dat_00005a07[0];
        DAT_0000af6c_1._0_1_ = s_posting_dat_00005a07[1];
        DAT_0000af6c_1._1_1_ = s_posting_dat_00005a07[2];
        DAT_0000af6c_1._2_1_ = s_posting_dat_00005a07[3];
        DAT_0000af6c_1._3_1_ = s_posting_dat_00005a07[4];
        DAT_0000af6c_1._4_1_ = s_posting_dat_00005a07[5];
        DAT_0000af6c_1._5_1_ = s_posting_dat_00005a07[6];
        DAT_0000af6c_1._6_1_ = s_posting_dat_00005a07[7];
        DAT_0000af74 = s_posting_dat_00005a07[8];
        DAT_0000af74_1 = s_posting_dat_00005a07[9];
        DAT_0000af76 = s_posting_dat_00005a07[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4632;
        _memset(&DAT_0000af77,0x20,0x209);
        DAT_0000b180 = s_batch_dat_00005a13[0];
        DAT_0000b180_1._0_1_ = s_batch_dat_00005a13[1];
        DAT_0000b180_1._1_1_ = s_batch_dat_00005a13[2];
        DAT_0000b180_1._2_1_ = s_batch_dat_00005a13[3];
        DAT_0000b180_1._3_1_ = s_batch_dat_00005a13[4];
        DAT_0000b180_1._4_1_ = s_batch_dat_00005a13[5];
        DAT_0000b180_1._5_1_ = s_batch_dat_00005a13[6];
        DAT_0000b180_1._6_1_ = s_batch_dat_00005a13[7];
        DAT_0000b188 = s_batch_dat_00005a13[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x466d;
        _memset(&DAT_0000b189,0x20,0x20b);
        DAT_0000b394 = s_postings2irs_dat_00005a1d[0];
        DAT_0000b394_1._0_1_ = s_postings2irs_dat_00005a1d[1];
        DAT_0000b394_1._1_1_ = s_postings2irs_dat_00005a1d[2];
        DAT_0000b394_1._2_1_ = s_postings2irs_dat_00005a1d[3];
        DAT_0000b394_1._3_1_ = s_postings2irs_dat_00005a1d[4];
        DAT_0000b394_1._4_1_ = s_postings2irs_dat_00005a1d[5];
        DAT_0000b394_1._5_1_ = s_postings2irs_dat_00005a1d[6];
        DAT_0000b394_1._6_1_ = s_postings2irs_dat_00005a1d[7];
        DAT_0000b39c = s_postings2irs_dat_00005a1d[8];
        DAT_0000b39c_1._0_1_ = s_postings2irs_dat_00005a1d[9];
        DAT_0000b39c_1._1_1_ = s_postings2irs_dat_00005a1d[10];
        DAT_0000b39c_1._2_1_ = s_postings2irs_dat_00005a1d[0xb];
        DAT_0000b39c_1._3_1_ = s_postings2irs_dat_00005a1d[0xc];
        DAT_0000b39c_1._4_1_ = s_postings2irs_dat_00005a1d[0xd];
        DAT_0000b39c_1._5_1_ = s_postings2irs_dat_00005a1d[0xe];
        DAT_0000b39c_1._6_1_ = s_postings2irs_dat_00005a1d[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46aa;
        _memset(&DAT_0000b3a4,0x20,0x204);
        DAT_0000b5a8 = s_tmp_stock_dat_00005a2e[0];
        DAT_0000b5a8_1._0_1_ = s_tmp_stock_dat_00005a2e[1];
        DAT_0000b5a8_1._1_1_ = s_tmp_stock_dat_00005a2e[2];
        DAT_0000b5a8_1._2_1_ = s_tmp_stock_dat_00005a2e[3];
        DAT_0000b5a8_1._3_1_ = s_tmp_stock_dat_00005a2e[4];
        DAT_0000b5a8_1._4_1_ = s_tmp_stock_dat_00005a2e[5];
        DAT_0000b5a8_1._5_1_ = s_tmp_stock_dat_00005a2e[6];
        DAT_0000b5a8_1._6_1_ = s_tmp_stock_dat_00005a2e[7];
        DAT_0000b5b0 = s_tmp_stock_dat_00005a2e[8];
        DAT_0000b5b0_1._0_1_ = s_tmp_stock_dat_00005a2e[9];
        DAT_0000b5b0_1._1_1_ = s_tmp_stock_dat_00005a2e[10];
        DAT_0000b5b0_1._2_1_ = s_tmp_stock_dat_00005a2e[0xb];
        DAT_0000b5b4 = s_tmp_stock_dat_00005a2e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46f1;
        _memset(&DAT_0000b5b5,0x20,0x207);
        DAT_0000b7bc = s_staudit_dat_00005a3c[0];
        DAT_0000b7bc_1._0_1_ = s_staudit_dat_00005a3c[1];
        DAT_0000b7bc_1._1_1_ = s_staudit_dat_00005a3c[2];
        DAT_0000b7bc_1._2_1_ = s_staudit_dat_00005a3c[3];
        DAT_0000b7bc_1._3_1_ = s_staudit_dat_00005a3c[4];
        DAT_0000b7bc_1._4_1_ = s_staudit_dat_00005a3c[5];
        DAT_0000b7bc_1._5_1_ = s_staudit_dat_00005a3c[6];
        DAT_0000b7bc_1._6_1_ = s_staudit_dat_00005a3c[7];
        DAT_0000b7c4 = s_staudit_dat_00005a3c[8];
        DAT_0000b7c4_1 = s_staudit_dat_00005a3c[9];
        DAT_0000b7c6 = s_staudit_dat_00005a3c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x473a;
        _memset(&DAT_0000b7c7,0x20,0x209);
        DAT_0000b9d0 = s_stockctl_dat_00005a48[0];
        DAT_0000b9d0_1._0_1_ = s_stockctl_dat_00005a48[1];
        DAT_0000b9d0_1._1_1_ = s_stockctl_dat_00005a48[2];
        DAT_0000b9d0_1._2_1_ = s_stockctl_dat_00005a48[3];
        DAT_0000b9d0_1._3_1_ = s_stockctl_dat_00005a48[4];
        DAT_0000b9d0_1._4_1_ = s_stockctl_dat_00005a48[5];
        DAT_0000b9d0_1._5_1_ = s_stockctl_dat_00005a48[6];
        DAT_0000b9d0_1._6_1_ = s_stockctl_dat_00005a48[7];
        DAT_0000b9d8 = s_stockctl_dat_00005a48[8];
        DAT_0000b9d8_1._0_1_ = s_stockctl_dat_00005a48[9];
        DAT_0000b9d8_1._1_1_ = s_stockctl_dat_00005a48[10];
        DAT_0000b9d8_1._2_1_ = s_stockctl_dat_00005a48[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4775;
        _memset(&DAT_0000b9dc,0x20,0x208);
        DAT_0000bbe4 = s_salesled_dat_00005a55[0];
        DAT_0000bbe4_1._0_1_ = s_salesled_dat_00005a55[1];
        DAT_0000bbe4_1._1_1_ = s_salesled_dat_00005a55[2];
        DAT_0000bbe4_1._2_1_ = s_salesled_dat_00005a55[3];
        DAT_0000bbe4_1._3_1_ = s_salesled_dat_00005a55[4];
        DAT_0000bbe4_1._4_1_ = s_salesled_dat_00005a55[5];
        DAT_0000bbe4_1._5_1_ = s_salesled_dat_00005a55[6];
        DAT_0000bbe4_1._6_1_ = s_salesled_dat_00005a55[7];
        DAT_0000bbec = s_salesled_dat_00005a55[8];
        DAT_0000bbec_1._0_1_ = s_salesled_dat_00005a55[9];
        DAT_0000bbec_1._1_1_ = s_salesled_dat_00005a55[10];
        DAT_0000bbec_1._2_1_ = s_salesled_dat_00005a55[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47b0;
        _memset(&DAT_0000bbf0,0x20,0x208);
        DAT_0000bdf8 = s_value_dat_00005a62[0];
        DAT_0000bdf8_1._0_1_ = s_value_dat_00005a62[1];
        DAT_0000bdf8_1._1_1_ = s_value_dat_00005a62[2];
        DAT_0000bdf8_1._2_1_ = s_value_dat_00005a62[3];
        DAT_0000bdf8_1._3_1_ = s_value_dat_00005a62[4];
        DAT_0000bdf8_1._4_1_ = s_value_dat_00005a62[5];
        DAT_0000bdf8_1._5_1_ = s_value_dat_00005a62[6];
        DAT_0000bdf8_1._6_1_ = s_value_dat_00005a62[7];
        DAT_0000be00 = s_value_dat_00005a62[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47eb;
        _memset(&DAT_0000be01,0x20,0x20b);
        DAT_0000c00c = s_delivery_dat_00005a6c[0];
        DAT_0000c00c_1._0_1_ = s_delivery_dat_00005a6c[1];
        DAT_0000c00c_1._1_1_ = s_delivery_dat_00005a6c[2];
        DAT_0000c00c_1._2_1_ = s_delivery_dat_00005a6c[3];
        DAT_0000c00c_1._3_1_ = s_delivery_dat_00005a6c[4];
        DAT_0000c00c_1._4_1_ = s_delivery_dat_00005a6c[5];
        DAT_0000c00c_1._5_1_ = s_delivery_dat_00005a6c[6];
        DAT_0000c00c_1._6_1_ = s_delivery_dat_00005a6c[7];
        DAT_0000c014 = s_delivery_dat_00005a6c[8];
        DAT_0000c014_1._0_1_ = s_delivery_dat_00005a6c[9];
        DAT_0000c014_1._1_1_ = s_delivery_dat_00005a6c[10];
        DAT_0000c014_1._2_1_ = s_delivery_dat_00005a6c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4826;
        _memset(&DAT_0000c018,0x20,0x208);
        DAT_0000c220 = s_analysis_dat_00005a79[0];
        DAT_0000c220_1._0_1_ = s_analysis_dat_00005a79[1];
        DAT_0000c220_1._1_1_ = s_analysis_dat_00005a79[2];
        DAT_0000c220_1._2_1_ = s_analysis_dat_00005a79[3];
        DAT_0000c220_1._3_1_ = s_analysis_dat_00005a79[4];
        DAT_0000c220_1._4_1_ = s_analysis_dat_00005a79[5];
        DAT_0000c220_1._5_1_ = s_analysis_dat_00005a79[6];
        DAT_0000c220_1._6_1_ = s_analysis_dat_00005a79[7];
        DAT_0000c228 = s_analysis_dat_00005a79[8];
        DAT_0000c228_1._0_1_ = s_analysis_dat_00005a79[9];
        DAT_0000c228_1._1_1_ = s_analysis_dat_00005a79[10];
        DAT_0000c228_1._2_1_ = s_analysis_dat_00005a79[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4861;
        _memset(&DAT_0000c22c,0x20,0x208);
        DAT_0000c434 = s_invoice_dat_00005a86[0];
        DAT_0000c434_1._0_1_ = s_invoice_dat_00005a86[1];
        DAT_0000c434_1._1_1_ = s_invoice_dat_00005a86[2];
        DAT_0000c434_1._2_1_ = s_invoice_dat_00005a86[3];
        DAT_0000c434_1._3_1_ = s_invoice_dat_00005a86[4];
        DAT_0000c434_1._4_1_ = s_invoice_dat_00005a86[5];
        DAT_0000c434_1._5_1_ = s_invoice_dat_00005a86[6];
        DAT_0000c434_1._6_1_ = s_invoice_dat_00005a86[7];
        DAT_0000c43c = s_invoice_dat_00005a86[8];
        DAT_0000c43c_1 = s_invoice_dat_00005a86[9];
        DAT_0000c43e = s_invoice_dat_00005a86[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48aa;
        _memset(&DAT_0000c43f,0x20,0x209);
        DAT_0000c648 = s_delinvno_dat_00005a92[0];
        DAT_0000c648_1._0_1_ = s_delinvno_dat_00005a92[1];
        DAT_0000c648_1._1_1_ = s_delinvno_dat_00005a92[2];
        DAT_0000c648_1._2_1_ = s_delinvno_dat_00005a92[3];
        DAT_0000c648_1._3_1_ = s_delinvno_dat_00005a92[4];
        DAT_0000c648_1._4_1_ = s_delinvno_dat_00005a92[5];
        DAT_0000c648_1._5_1_ = s_delinvno_dat_00005a92[6];
        DAT_0000c648_1._6_1_ = s_delinvno_dat_00005a92[7];
        DAT_0000c650 = s_delinvno_dat_00005a92[8];
        DAT_0000c650_1._0_1_ = s_delinvno_dat_00005a92[9];
        DAT_0000c650_1._1_1_ = s_delinvno_dat_00005a92[10];
        DAT_0000c650_1._2_1_ = s_delinvno_dat_00005a92[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48e5;
        _memset(&DAT_0000c654,0x20,0x208);
        DAT_0000c85c = s_openitm2_dat_00005a9f[0];
        DAT_0000c85c_1._0_1_ = s_openitm2_dat_00005a9f[1];
        DAT_0000c85c_1._1_1_ = s_openitm2_dat_00005a9f[2];
        DAT_0000c85c_1._2_1_ = s_openitm2_dat_00005a9f[3];
        DAT_0000c85c_1._3_1_ = s_openitm2_dat_00005a9f[4];
        DAT_0000c85c_1._4_1_ = s_openitm2_dat_00005a9f[5];
        DAT_0000c85c_1._5_1_ = s_openitm2_dat_00005a9f[6];
        DAT_0000c85c_1._6_1_ = s_openitm2_dat_00005a9f[7];
        DAT_0000c864 = s_openitm2_dat_00005a9f[8];
        DAT_0000c864_1._0_1_ = s_openitm2_dat_00005a9f[9];
        DAT_0000c864_1._1_1_ = s_openitm2_dat_00005a9f[10];
        DAT_0000c864_1._2_1_ = s_openitm2_dat_00005a9f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4920;
        _memset(&DAT_0000c868,0x20,0x208);
        DAT_0000ca70 = s_openitm3_dat_00005aac[0];
        DAT_0000ca70_1._0_1_ = s_openitm3_dat_00005aac[1];
        DAT_0000ca70_1._1_1_ = s_openitm3_dat_00005aac[2];
        DAT_0000ca70_1._2_1_ = s_openitm3_dat_00005aac[3];
        DAT_0000ca70_1._3_1_ = s_openitm3_dat_00005aac[4];
        DAT_0000ca70_1._4_1_ = s_openitm3_dat_00005aac[5];
        DAT_0000ca70_1._5_1_ = s_openitm3_dat_00005aac[6];
        DAT_0000ca70_1._6_1_ = s_openitm3_dat_00005aac[7];
        DAT_0000ca78 = s_openitm3_dat_00005aac[8];
        DAT_0000ca78_1._0_1_ = s_openitm3_dat_00005aac[9];
        DAT_0000ca78_1._1_1_ = s_openitm3_dat_00005aac[10];
        DAT_0000ca78_1._2_1_ = s_openitm3_dat_00005aac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x495b;
        _memset(&DAT_0000ca7c,0x20,0x208);
        DAT_0000cc84 = s_oisort_wrk_00005ab9[0];
        DAT_0000cc84_1._0_1_ = s_oisort_wrk_00005ab9[1];
        DAT_0000cc84_1._1_1_ = s_oisort_wrk_00005ab9[2];
        DAT_0000cc84_1._2_1_ = s_oisort_wrk_00005ab9[3];
        DAT_0000cc84_1._3_1_ = s_oisort_wrk_00005ab9[4];
        DAT_0000cc84_1._4_1_ = s_oisort_wrk_00005ab9[5];
        DAT_0000cc84_1._5_1_ = s_oisort_wrk_00005ab9[6];
        DAT_0000cc84_1._6_1_ = s_oisort_wrk_00005ab9[7];
        DAT_0000cc8c = s_oisort_wrk_00005ab9[8];
        DAT_0000cc8c_1 = s_oisort_wrk_00005ab9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4998;
        _memset(&DAT_0000cc8e,0x20,0x20a);
        DAT_0000ce98 = s_work_tmp_00005ac4[0];
        DAT_0000ce98_1._0_1_ = s_work_tmp_00005ac4[1];
        DAT_0000ce98_1._1_1_ = s_work_tmp_00005ac4[2];
        DAT_0000ce98_1._2_1_ = s_work_tmp_00005ac4[3];
        DAT_0000ce98_1._3_1_ = s_work_tmp_00005ac4[4];
        DAT_0000ce98_1._4_1_ = s_work_tmp_00005ac4[5];
        DAT_0000ce98_1._5_1_ = s_work_tmp_00005ac4[6];
        DAT_0000ce98_1._6_1_ = s_work_tmp_00005ac4[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49c7;
        _memset(&DAT_0000cea0,0x20,0x20c);
        DAT_0000d0ac = s_purchled_dat_00005acd[0];
        DAT_0000d0ac_1._0_1_ = s_purchled_dat_00005acd[1];
        DAT_0000d0ac_1._1_1_ = s_purchled_dat_00005acd[2];
        DAT_0000d0ac_1._2_1_ = s_purchled_dat_00005acd[3];
        DAT_0000d0ac_1._3_1_ = s_purchled_dat_00005acd[4];
        DAT_0000d0ac_1._4_1_ = s_purchled_dat_00005acd[5];
        DAT_0000d0ac_1._5_1_ = s_purchled_dat_00005acd[6];
        DAT_0000d0ac_1._6_1_ = s_purchled_dat_00005acd[7];
        DAT_0000d0b4 = s_purchled_dat_00005acd[8];
        DAT_0000d0b4_1._0_1_ = s_purchled_dat_00005acd[9];
        DAT_0000d0b4_1._1_1_ = s_purchled_dat_00005acd[10];
        DAT_0000d0b4_1._2_1_ = s_purchled_dat_00005acd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a02;
        _memset(&DAT_0000d0b8,0x20,0x208);
        DAT_0000d2c0 = s_delfolio_dat_00005ada[0];
        DAT_0000d2c0_1._0_1_ = s_delfolio_dat_00005ada[1];
        DAT_0000d2c0_1._1_1_ = s_delfolio_dat_00005ada[2];
        DAT_0000d2c0_1._2_1_ = s_delfolio_dat_00005ada[3];
        DAT_0000d2c0_1._3_1_ = s_delfolio_dat_00005ada[4];
        DAT_0000d2c0_1._4_1_ = s_delfolio_dat_00005ada[5];
        DAT_0000d2c0_1._5_1_ = s_delfolio_dat_00005ada[6];
        DAT_0000d2c0_1._6_1_ = s_delfolio_dat_00005ada[7];
        DAT_0000d2c8 = s_delfolio_dat_00005ada[8];
        DAT_0000d2c8_1._0_1_ = s_delfolio_dat_00005ada[9];
        DAT_0000d2c8_1._1_1_ = s_delfolio_dat_00005ada[10];
        DAT_0000d2c8_1._2_1_ = s_delfolio_dat_00005ada[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a3d;
        _memset(&DAT_0000d2cc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a5a;
        _memset(&DAT_0000d4d4,0x20,0x214);
        DAT_0000d6e8 = s_pinvoice_dat_00005ae7[0];
        DAT_0000d6e8_1._0_1_ = s_pinvoice_dat_00005ae7[1];
        DAT_0000d6e8_1._1_1_ = s_pinvoice_dat_00005ae7[2];
        DAT_0000d6e8_1._2_1_ = s_pinvoice_dat_00005ae7[3];
        DAT_0000d6e8_1._3_1_ = s_pinvoice_dat_00005ae7[4];
        DAT_0000d6e8_1._4_1_ = s_pinvoice_dat_00005ae7[5];
        DAT_0000d6e8_1._5_1_ = s_pinvoice_dat_00005ae7[6];
        DAT_0000d6e8_1._6_1_ = s_pinvoice_dat_00005ae7[7];
        DAT_0000d6f0 = s_pinvoice_dat_00005ae7[8];
        DAT_0000d6f0_1._0_1_ = s_pinvoice_dat_00005ae7[9];
        DAT_0000d6f0_1._1_1_ = s_pinvoice_dat_00005ae7[10];
        DAT_0000d6f0_1._2_1_ = s_pinvoice_dat_00005ae7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a95;
        _memset(&DAT_0000d6f4,0x20,0x208);
        DAT_0000d8fc = s_poisort_wrk_00005af4[0];
        DAT_0000d8fc_1._0_1_ = s_poisort_wrk_00005af4[1];
        DAT_0000d8fc_1._1_1_ = s_poisort_wrk_00005af4[2];
        DAT_0000d8fc_1._2_1_ = s_poisort_wrk_00005af4[3];
        DAT_0000d8fc_1._3_1_ = s_poisort_wrk_00005af4[4];
        DAT_0000d8fc_1._4_1_ = s_poisort_wrk_00005af4[5];
        DAT_0000d8fc_1._5_1_ = s_poisort_wrk_00005af4[6];
        DAT_0000d8fc_1._6_1_ = s_poisort_wrk_00005af4[7];
        DAT_0000d904 = s_poisort_wrk_00005af4[8];
        DAT_0000d904_1 = s_poisort_wrk_00005af4[9];
        DAT_0000d906 = s_poisort_wrk_00005af4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ade;
        _memset(&DAT_0000d907,0x20,0x209);
        DAT_0000db10 = s_openitm4_dat_00005b00[0];
        DAT_0000db10_1._0_1_ = s_openitm4_dat_00005b00[1];
        DAT_0000db10_1._1_1_ = s_openitm4_dat_00005b00[2];
        DAT_0000db10_1._2_1_ = s_openitm4_dat_00005b00[3];
        DAT_0000db10_1._3_1_ = s_openitm4_dat_00005b00[4];
        DAT_0000db10_1._4_1_ = s_openitm4_dat_00005b00[5];
        DAT_0000db10_1._5_1_ = s_openitm4_dat_00005b00[6];
        DAT_0000db10_1._6_1_ = s_openitm4_dat_00005b00[7];
        DAT_0000db18 = s_openitm4_dat_00005b00[8];
        DAT_0000db18_1._0_1_ = s_openitm4_dat_00005b00[9];
        DAT_0000db18_1._1_1_ = s_openitm4_dat_00005b00[10];
        DAT_0000db18_1._2_1_ = s_openitm4_dat_00005b00[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b19;
        _memset(&DAT_0000db1c,0x20,0x208);
        DAT_0000dd24 = s_openitm5_dat_00005b0d[0];
        DAT_0000dd24_1._0_1_ = s_openitm5_dat_00005b0d[1];
        DAT_0000dd24_1._1_1_ = s_openitm5_dat_00005b0d[2];
        DAT_0000dd24_1._2_1_ = s_openitm5_dat_00005b0d[3];
        DAT_0000dd24_1._3_1_ = s_openitm5_dat_00005b0d[4];
        DAT_0000dd24_1._4_1_ = s_openitm5_dat_00005b0d[5];
        DAT_0000dd24_1._5_1_ = s_openitm5_dat_00005b0d[6];
        DAT_0000dd24_1._6_1_ = s_openitm5_dat_00005b0d[7];
        DAT_0000dd2c = s_openitm5_dat_00005b0d[8];
        DAT_0000dd2c_1._0_1_ = s_openitm5_dat_00005b0d[9];
        DAT_0000dd2c_1._1_1_ = s_openitm5_dat_00005b0d[10];
        DAT_0000dd2c_1._2_1_ = s_openitm5_dat_00005b0d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b54;
        _memset(&DAT_0000dd30,0x20,0x208);
        DAT_0000df38 = s_plautogen_dat_00005b1a[0];
        DAT_0000df38_1._0_1_ = s_plautogen_dat_00005b1a[1];
        DAT_0000df38_1._1_1_ = s_plautogen_dat_00005b1a[2];
        DAT_0000df38_1._2_1_ = s_plautogen_dat_00005b1a[3];
        DAT_0000df38_1._3_1_ = s_plautogen_dat_00005b1a[4];
        DAT_0000df38_1._4_1_ = s_plautogen_dat_00005b1a[5];
        DAT_0000df38_1._5_1_ = s_plautogen_dat_00005b1a[6];
        DAT_0000df38_1._6_1_ = s_plautogen_dat_00005b1a[7];
        DAT_0000df40 = s_plautogen_dat_00005b1a[8];
        DAT_0000df40_1._0_1_ = s_plautogen_dat_00005b1a[9];
        DAT_0000df40_1._1_1_ = s_plautogen_dat_00005b1a[10];
        DAT_0000df40_1._2_1_ = s_plautogen_dat_00005b1a[0xb];
        DAT_0000df44 = s_plautogen_dat_00005b1a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b9b;
        _memset(&DAT_0000df45,0x20,0x207);
        DAT_0000e14c = s_bostkitm_dat_00005b28[0];
        DAT_0000e14c_1._0_1_ = s_bostkitm_dat_00005b28[1];
        DAT_0000e14c_1._1_1_ = s_bostkitm_dat_00005b28[2];
        DAT_0000e14c_1._2_1_ = s_bostkitm_dat_00005b28[3];
        DAT_0000e14c_1._3_1_ = s_bostkitm_dat_00005b28[4];
        DAT_0000e14c_1._4_1_ = s_bostkitm_dat_00005b28[5];
        DAT_0000e14c_1._5_1_ = s_bostkitm_dat_00005b28[6];
        DAT_0000e14c_1._6_1_ = s_bostkitm_dat_00005b28[7];
        DAT_0000e154 = s_bostkitm_dat_00005b28[8];
        DAT_0000e154_1._0_1_ = s_bostkitm_dat_00005b28[9];
        DAT_0000e154_1._1_1_ = s_bostkitm_dat_00005b28[10];
        DAT_0000e154_1._2_1_ = s_bostkitm_dat_00005b28[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bd6;
        _memset(&DAT_0000e158,0x20,0x208);
        DAT_0000e360 = s_pay_dat_00005b35[0];
        DAT_0000e360_1._0_1_ = s_pay_dat_00005b35[1];
        DAT_0000e360_1._1_1_ = s_pay_dat_00005b35[2];
        DAT_0000e360_1._2_1_ = s_pay_dat_00005b35[3];
        DAT_0000e364 = s_pay_dat_00005b35[4];
        DAT_0000e364_1 = s_pay_dat_00005b35[5];
        DAT_0000e366 = s_pay_dat_00005b35[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c1d;
        _memset(&DAT_0000e367,0x20,0x20d);
        DAT_0000e574 = s_cheque_dat_00005b3d[0];
        DAT_0000e574_1._0_1_ = s_cheque_dat_00005b3d[1];
        DAT_0000e574_1._1_1_ = s_cheque_dat_00005b3d[2];
        DAT_0000e574_1._2_1_ = s_cheque_dat_00005b3d[3];
        DAT_0000e574_1._3_1_ = s_cheque_dat_00005b3d[4];
        DAT_0000e574_1._4_1_ = s_cheque_dat_00005b3d[5];
        DAT_0000e574_1._5_1_ = s_cheque_dat_00005b3d[6];
        DAT_0000e574_1._6_1_ = s_cheque_dat_00005b3d[7];
        DAT_0000e57c = s_cheque_dat_00005b3d[8];
        DAT_0000e57c_1 = s_cheque_dat_00005b3d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c5a;
        _memset(&DAT_0000e57e,0x20,0x20a);
        DAT_0000e788 = s_irsacnts_dat_00005b48[0];
        DAT_0000e788_1._0_1_ = s_irsacnts_dat_00005b48[1];
        DAT_0000e788_1._1_1_ = s_irsacnts_dat_00005b48[2];
        DAT_0000e788_1._2_1_ = s_irsacnts_dat_00005b48[3];
        DAT_0000e788_1._3_1_ = s_irsacnts_dat_00005b48[4];
        DAT_0000e788_1._4_1_ = s_irsacnts_dat_00005b48[5];
        DAT_0000e788_1._5_1_ = s_irsacnts_dat_00005b48[6];
        DAT_0000e788_1._6_1_ = s_irsacnts_dat_00005b48[7];
        DAT_0000e790 = s_irsacnts_dat_00005b48[8];
        DAT_0000e790_1._0_1_ = s_irsacnts_dat_00005b48[9];
        DAT_0000e790_1._1_1_ = s_irsacnts_dat_00005b48[10];
        DAT_0000e790_1._2_1_ = s_irsacnts_dat_00005b48[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c95;
        _memset(&DAT_0000e794,0x20,0x208);
        DAT_0000e99c = s_irsdflt_dat_00005b55[0];
        DAT_0000e99c_1._0_1_ = s_irsdflt_dat_00005b55[1];
        DAT_0000e99c_1._1_1_ = s_irsdflt_dat_00005b55[2];
        DAT_0000e99c_1._2_1_ = s_irsdflt_dat_00005b55[3];
        DAT_0000e99c_1._3_1_ = s_irsdflt_dat_00005b55[4];
        DAT_0000e99c_1._4_1_ = s_irsdflt_dat_00005b55[5];
        DAT_0000e99c_1._5_1_ = s_irsdflt_dat_00005b55[6];
        DAT_0000e99c_1._6_1_ = s_irsdflt_dat_00005b55[7];
        DAT_0000e9a4 = s_irsdflt_dat_00005b55[8];
        DAT_0000e9a4_1 = s_irsdflt_dat_00005b55[9];
        DAT_0000e9a6 = s_irsdflt_dat_00005b55[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cde;
        _memset(&DAT_0000e9a7,0x20,0x209);
        DAT_0000ebb0 = s_irspost_dat_00005b61[0];
        DAT_0000ebb0_1._0_1_ = s_irspost_dat_00005b61[1];
        DAT_0000ebb0_1._1_1_ = s_irspost_dat_00005b61[2];
        DAT_0000ebb0_1._2_1_ = s_irspost_dat_00005b61[3];
        DAT_0000ebb0_1._3_1_ = s_irspost_dat_00005b61[4];
        DAT_0000ebb0_1._4_1_ = s_irspost_dat_00005b61[5];
        DAT_0000ebb0_1._5_1_ = s_irspost_dat_00005b61[6];
        DAT_0000ebb0_1._6_1_ = s_irspost_dat_00005b61[7];
        DAT_0000ebb8 = s_irspost_dat_00005b61[8];
        DAT_0000ebb8_1 = s_irspost_dat_00005b61[9];
        DAT_0000ebba = s_irspost_dat_00005b61[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d27;
        _memset(&DAT_0000ebbb,0x20,0x209);
        DAT_0000edc4 = s_irsfinal_dat_00005b6d[0];
        DAT_0000edc4_1._0_1_ = s_irsfinal_dat_00005b6d[1];
        DAT_0000edc4_1._1_1_ = s_irsfinal_dat_00005b6d[2];
        DAT_0000edc4_1._2_1_ = s_irsfinal_dat_00005b6d[3];
        DAT_0000edc4_1._3_1_ = s_irsfinal_dat_00005b6d[4];
        DAT_0000edc4_1._4_1_ = s_irsfinal_dat_00005b6d[5];
        DAT_0000edc4_1._5_1_ = s_irsfinal_dat_00005b6d[6];
        DAT_0000edc4_1._6_1_ = s_irsfinal_dat_00005b6d[7];
        DAT_0000edcc = s_irsfinal_dat_00005b6d[8];
        DAT_0000edcc_1._0_1_ = s_irsfinal_dat_00005b6d[9];
        DAT_0000edcc_1._1_1_ = s_irsfinal_dat_00005b6d[10];
        DAT_0000edcc_1._2_1_ = s_irsfinal_dat_00005b6d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d62;
        _memset(&DAT_0000edd0,0x20,0x208);
        DAT_0000efd8 = s_postsort_dat_00005b7a[0];
        DAT_0000efd8_1._0_1_ = s_postsort_dat_00005b7a[1];
        DAT_0000efd8_1._1_1_ = s_postsort_dat_00005b7a[2];
        DAT_0000efd8_1._2_1_ = s_postsort_dat_00005b7a[3];
        DAT_0000efd8_1._3_1_ = s_postsort_dat_00005b7a[4];
        DAT_0000efd8_1._4_1_ = s_postsort_dat_00005b7a[5];
        DAT_0000efd8_1._5_1_ = s_postsort_dat_00005b7a[6];
        DAT_0000efd8_1._6_1_ = s_postsort_dat_00005b7a[7];
        DAT_0000efe0 = s_postsort_dat_00005b7a[8];
        DAT_0000efe0_1._0_1_ = s_postsort_dat_00005b7a[9];
        DAT_0000efe0_1._1_1_ = s_postsort_dat_00005b7a[10];
        DAT_0000efe0_1._2_1_ = s_postsort_dat_00005b7a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d9d;
        _memset(&DAT_0000efe4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4db0;
        _cob_move(&_c_42,&_purchLD__f_458);
        DAT_0000f1ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4dcd;
        _memset(&_purchLD__b_460,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4de7;
        _memset(&DAT_0000f208,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e01;
        _memset(&DAT_0000f20b,0x20,0xd);
        _purchLD__b_468 = s_SY001_System_1_read_err___00005b87[0];
        _purchLD__b_468_1._0_1_ = s_SY001_System_1_read_err___00005b87[1];
        _purchLD__b_468_1._1_1_ = s_SY001_System_1_read_err___00005b87[2];
        _purchLD__b_468_1._2_1_ = s_SY001_System_1_read_err___00005b87[3];
        _purchLD__b_468_1._3_1_ = s_SY001_System_1_read_err___00005b87[4];
        _purchLD__b_468_1._4_1_ = s_SY001_System_1_read_err___00005b87[5];
        _purchLD__b_468_1._5_1_ = s_SY001_System_1_read_err___00005b87[6];
        _purchLD__b_468_1._6_1_ = s_SY001_System_1_read_err___00005b87[7];
        DAT_0000f228 = s_SY001_System_1_read_err___00005b87[8];
        DAT_0000f228_1._0_1_ = s_SY001_System_1_read_err___00005b87[9];
        DAT_0000f228_1._1_1_ = s_SY001_System_1_read_err___00005b87[10];
        DAT_0000f228_1._2_1_ = s_SY001_System_1_read_err___00005b87[0xb];
        DAT_0000f228_1._3_1_ = s_SY001_System_1_read_err___00005b87[0xc];
        DAT_0000f228_1._4_1_ = s_SY001_System_1_read_err___00005b87[0xd];
        DAT_0000f228_1._5_1_ = s_SY001_System_1_read_err___00005b87[0xe];
        DAT_0000f228_1._6_1_ = s_SY001_System_1_read_err___00005b87[0xf];
        DAT_0000f230 = s_SY001_System_1_read_err___00005b87[0x10];
        DAT_0000f230_1._0_1_ = s_SY001_System_1_read_err___00005b87[0x11];
        DAT_0000f230_1._1_1_ = s_SY001_System_1_read_err___00005b87[0x12];
        DAT_0000f230_1._2_1_ = s_SY001_System_1_read_err___00005b87[0x13];
        DAT_0000f230_1._3_1_ = s_SY001_System_1_read_err___00005b87[0x14];
        DAT_0000f230_1._4_1_ = s_SY001_System_1_read_err___00005b87[0x15];
        DAT_0000f230_1._5_1_ = s_SY001_System_1_read_err___00005b87[0x16];
        DAT_0000f230_1._6_1_ = s_SY001_System_1_read_err___00005b87[0x17];
        DAT_0000f238 = s_SY001_System_1_read_err___00005b87[0x18];
        DAT_0000f238_1 = s_SY001_System_1_read_err___00005b87[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e55;
        _memcpy(&DAT_0000f23a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e71;
        _memcpy(&DAT_0000f275,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e90;
        _memcpy(&DAT_0000f2b3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000f2d6 = s_SY008_Note_message___Hit_return_00005c41[0];
        DAT_0000f2d6_1._0_1_ = s_SY008_Note_message___Hit_return_00005c41[1];
        DAT_0000f2d6_1._1_1_ = s_SY008_Note_message___Hit_return_00005c41[2];
        DAT_0000f2d6_1._2_1_ = s_SY008_Note_message___Hit_return_00005c41[3];
        DAT_0000f2d6_1._3_1_ = s_SY008_Note_message___Hit_return_00005c41[4];
        DAT_0000f2d6_1._4_1_ = s_SY008_Note_message___Hit_return_00005c41[5];
        DAT_0000f2d6_1._5_1_ = s_SY008_Note_message___Hit_return_00005c41[6];
        DAT_0000f2d6_1._6_1_ = s_SY008_Note_message___Hit_return_00005c41[7];
        DAT_0000f2de = s_SY008_Note_message___Hit_return_00005c41[8];
        DAT_0000f2de_1._0_1_ = s_SY008_Note_message___Hit_return_00005c41[9];
        DAT_0000f2de_1._1_1_ = s_SY008_Note_message___Hit_return_00005c41[10];
        DAT_0000f2de_1._2_1_ = s_SY008_Note_message___Hit_return_00005c41[0xb];
        DAT_0000f2de_1._3_1_ = s_SY008_Note_message___Hit_return_00005c41[0xc];
        DAT_0000f2de_1._4_1_ = s_SY008_Note_message___Hit_return_00005c41[0xd];
        DAT_0000f2de_1._5_1_ = s_SY008_Note_message___Hit_return_00005c41[0xe];
        DAT_0000f2de_1._6_1_ = s_SY008_Note_message___Hit_return_00005c41[0xf];
        DAT_0000f2e6 = s_SY008_Note_message___Hit_return_00005c41[0x10];
        DAT_0000f2e6_1._0_1_ = s_SY008_Note_message___Hit_return_00005c41[0x11];
        DAT_0000f2e6_1._1_1_ = s_SY008_Note_message___Hit_return_00005c41[0x12];
        DAT_0000f2e6_1._2_1_ = s_SY008_Note_message___Hit_return_00005c41[0x13];
        DAT_0000f2e6_1._3_1_ = s_SY008_Note_message___Hit_return_00005c41[0x14];
        DAT_0000f2e6_1._4_1_ = s_SY008_Note_message___Hit_return_00005c41[0x15];
        DAT_0000f2e6_1._5_1_ = s_SY008_Note_message___Hit_return_00005c41[0x16];
        DAT_0000f2e6_1._6_1_ = s_SY008_Note_message___Hit_return_00005c41[0x17];
        DAT_0000f2ee = s_SY008_Note_message___Hit_return_00005c41[0x18];
        DAT_0000f2ee_1._0_1_ = s_SY008_Note_message___Hit_return_00005c41[0x19];
        DAT_0000f2ee_1._1_1_ = s_SY008_Note_message___Hit_return_00005c41[0x1a];
        DAT_0000f2ee_1._2_1_ = s_SY008_Note_message___Hit_return_00005c41[0x1b];
        DAT_0000f2f2 = s_SY008_Note_message___Hit_return_00005c41[0x1c];
        DAT_0000f2f2_1 = s_SY008_Note_message___Hit_return_00005c41[0x1d];
        DAT_0000f2f4 = s_SY008_Note_message___Hit_return_00005c41[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4eff;
        _memcpy(&DAT_0000f2f5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f1e;
        _memcpy(&DAT_0000f32a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000f350 = s_PL010_Duplicate_key_s_found___00005cbe[0];
        DAT_0000f350_1._0_1_ = s_PL010_Duplicate_key_s_found___00005cbe[1];
        DAT_0000f350_1._1_1_ = s_PL010_Duplicate_key_s_found___00005cbe[2];
        DAT_0000f350_1._2_1_ = s_PL010_Duplicate_key_s_found___00005cbe[3];
        DAT_0000f350_1._3_1_ = s_PL010_Duplicate_key_s_found___00005cbe[4];
        DAT_0000f350_1._4_1_ = s_PL010_Duplicate_key_s_found___00005cbe[5];
        DAT_0000f350_1._5_1_ = s_PL010_Duplicate_key_s_found___00005cbe[6];
        DAT_0000f350_1._6_1_ = s_PL010_Duplicate_key_s_found___00005cbe[7];
        DAT_0000f358 = s_PL010_Duplicate_key_s_found___00005cbe[8];
        DAT_0000f358_1._0_1_ = s_PL010_Duplicate_key_s_found___00005cbe[9];
        DAT_0000f358_1._1_1_ = s_PL010_Duplicate_key_s_found___00005cbe[10];
        DAT_0000f358_1._2_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0xb];
        DAT_0000f358_1._3_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0xc];
        DAT_0000f358_1._4_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0xd];
        DAT_0000f358_1._5_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0xe];
        DAT_0000f358_1._6_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0xf];
        DAT_0000f360 = s_PL010_Duplicate_key_s_found___00005cbe[0x10];
        DAT_0000f360_1._0_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x11];
        DAT_0000f360_1._1_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x12];
        DAT_0000f360_1._2_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x13];
        DAT_0000f360_1._3_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x14];
        DAT_0000f360_1._4_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x15];
        DAT_0000f360_1._5_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x16];
        DAT_0000f360_1._6_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x17];
        DAT_0000f368 = s_PL010_Duplicate_key_s_found___00005cbe[0x18];
        DAT_0000f368_1._0_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x19];
        DAT_0000f368_1._1_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x1a];
        DAT_0000f368_1._2_1_ = s_PL010_Duplicate_key_s_found___00005cbe[0x1b];
        DAT_0000f36c = s_PL010_Duplicate_key_s_found___00005cbe[0x1c];
        DAT_0000f36c_1 = s_PL010_Duplicate_key_s_found___00005cbe[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f81;
        _memcpy(&DAT_0000f36e,"PL011 Error on purchMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4fa0;
        _memcpy(&DAT_0000f38f,"PL012 Error opening Purch File = ",0x21);
        DAT_0000f3b0 = s_PL013_Error_on_reading_file___00005d21[0];
        DAT_0000f3b0_1._0_1_ = s_PL013_Error_on_reading_file___00005d21[1];
        DAT_0000f3b0_1._1_1_ = s_PL013_Error_on_reading_file___00005d21[2];
        DAT_0000f3b0_1._2_1_ = s_PL013_Error_on_reading_file___00005d21[3];
        DAT_0000f3b0_1._3_1_ = s_PL013_Error_on_reading_file___00005d21[4];
        DAT_0000f3b0_1._4_1_ = s_PL013_Error_on_reading_file___00005d21[5];
        DAT_0000f3b0_1._5_1_ = s_PL013_Error_on_reading_file___00005d21[6];
        DAT_0000f3b0_1._6_1_ = s_PL013_Error_on_reading_file___00005d21[7];
        DAT_0000f3b8 = s_PL013_Error_on_reading_file___00005d21[8];
        DAT_0000f3b8_1._0_1_ = s_PL013_Error_on_reading_file___00005d21[9];
        DAT_0000f3b8_1._1_1_ = s_PL013_Error_on_reading_file___00005d21[10];
        DAT_0000f3b8_1._2_1_ = s_PL013_Error_on_reading_file___00005d21[0xb];
        DAT_0000f3b8_1._3_1_ = s_PL013_Error_on_reading_file___00005d21[0xc];
        DAT_0000f3b8_1._4_1_ = s_PL013_Error_on_reading_file___00005d21[0xd];
        DAT_0000f3b8_1._5_1_ = s_PL013_Error_on_reading_file___00005d21[0xe];
        DAT_0000f3b8_1._6_1_ = s_PL013_Error_on_reading_file___00005d21[0xf];
        DAT_0000f3c0 = s_PL013_Error_on_reading_file___00005d21[0x10];
        DAT_0000f3c0_1._0_1_ = s_PL013_Error_on_reading_file___00005d21[0x11];
        DAT_0000f3c0_1._1_1_ = s_PL013_Error_on_reading_file___00005d21[0x12];
        DAT_0000f3c0_1._2_1_ = s_PL013_Error_on_reading_file___00005d21[0x13];
        DAT_0000f3c0_1._3_1_ = s_PL013_Error_on_reading_file___00005d21[0x14];
        DAT_0000f3c0_1._4_1_ = s_PL013_Error_on_reading_file___00005d21[0x15];
        DAT_0000f3c0_1._5_1_ = s_PL013_Error_on_reading_file___00005d21[0x16];
        DAT_0000f3c0_1._6_1_ = s_PL013_Error_on_reading_file___00005d21[0x17];
        DAT_0000f3c8 = s_PL013_Error_on_reading_file___00005d21[0x18];
        DAT_0000f3c8_1._0_1_ = s_PL013_Error_on_reading_file___00005d21[0x19];
        DAT_0000f3c8_1._1_1_ = s_PL013_Error_on_reading_file___00005d21[0x1a];
        DAT_0000f3c8_1._2_1_ = s_PL013_Error_on_reading_file___00005d21[0x1b];
        DAT_0000f3cc = s_PL013_Error_on_reading_file___00005d21[0x1c];
        DAT_0000f3cc_1 = s_PL013_Error_on_reading_file___00005d21[0x1d];
        DAT_0000f3ce = s_PL014_Error_on_writing_table___00005d40[0];
        DAT_0000f3ce_1._0_1_ = s_PL014_Error_on_writing_table___00005d40[1];
        DAT_0000f3ce_1._1_1_ = s_PL014_Error_on_writing_table___00005d40[2];
        DAT_0000f3ce_1._2_1_ = s_PL014_Error_on_writing_table___00005d40[3];
        DAT_0000f3ce_1._3_1_ = s_PL014_Error_on_writing_table___00005d40[4];
        DAT_0000f3ce_1._4_1_ = s_PL014_Error_on_writing_table___00005d40[5];
        DAT_0000f3ce_1._5_1_ = s_PL014_Error_on_writing_table___00005d40[6];
        DAT_0000f3ce_1._6_1_ = s_PL014_Error_on_writing_table___00005d40[7];
        DAT_0000f3d6 = s_PL014_Error_on_writing_table___00005d40[8];
        DAT_0000f3d6_1._0_1_ = s_PL014_Error_on_writing_table___00005d40[9];
        DAT_0000f3d6_1._1_1_ = s_PL014_Error_on_writing_table___00005d40[10];
        DAT_0000f3d6_1._2_1_ = s_PL014_Error_on_writing_table___00005d40[0xb];
        DAT_0000f3d6_1._3_1_ = s_PL014_Error_on_writing_table___00005d40[0xc];
        DAT_0000f3d6_1._4_1_ = s_PL014_Error_on_writing_table___00005d40[0xd];
        DAT_0000f3d6_1._5_1_ = s_PL014_Error_on_writing_table___00005d40[0xe];
        DAT_0000f3d6_1._6_1_ = s_PL014_Error_on_writing_table___00005d40[0xf];
        DAT_0000f3de = s_PL014_Error_on_writing_table___00005d40[0x10];
        DAT_0000f3de_1._0_1_ = s_PL014_Error_on_writing_table___00005d40[0x11];
        DAT_0000f3de_1._1_1_ = s_PL014_Error_on_writing_table___00005d40[0x12];
        DAT_0000f3de_1._2_1_ = s_PL014_Error_on_writing_table___00005d40[0x13];
        DAT_0000f3de_1._3_1_ = s_PL014_Error_on_writing_table___00005d40[0x14];
        DAT_0000f3de_1._4_1_ = s_PL014_Error_on_writing_table___00005d40[0x15];
        DAT_0000f3de_1._5_1_ = s_PL014_Error_on_writing_table___00005d40[0x16];
        DAT_0000f3de_1._6_1_ = s_PL014_Error_on_writing_table___00005d40[0x17];
        DAT_0000f3e6 = s_PL014_Error_on_writing_table___00005d40[0x18];
        DAT_0000f3e6_1._0_1_ = s_PL014_Error_on_writing_table___00005d40[0x19];
        DAT_0000f3e6_1._1_1_ = s_PL014_Error_on_writing_table___00005d40[0x1a];
        DAT_0000f3e6_1._2_1_ = s_PL014_Error_on_writing_table___00005d40[0x1b];
        DAT_0000f3ea = s_PL014_Error_on_writing_table___00005d40[0x1c];
        DAT_0000f3ea_1 = s_PL014_Error_on_writing_table___00005d40[0x1d];
        DAT_0000f3ec = s_PL014_Error_on_writing_table___00005d40[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5053;
        _memcpy(&DAT_0000f3ed,"PL015 Error opening Purch Table = ",0x22);
        DAT_0000f40f = s_PL018_RDBMS_details___00005d83[0];
        DAT_0000f40f_1._0_1_ = s_PL018_RDBMS_details___00005d83[1];
        DAT_0000f40f_1._1_1_ = s_PL018_RDBMS_details___00005d83[2];
        DAT_0000f40f_1._2_1_ = s_PL018_RDBMS_details___00005d83[3];
        DAT_0000f40f_1._3_1_ = s_PL018_RDBMS_details___00005d83[4];
        DAT_0000f40f_1._4_1_ = s_PL018_RDBMS_details___00005d83[5];
        DAT_0000f40f_1._5_1_ = s_PL018_RDBMS_details___00005d83[6];
        DAT_0000f40f_1._6_1_ = s_PL018_RDBMS_details___00005d83[7];
        DAT_0000f417 = s_PL018_RDBMS_details___00005d83[8];
        DAT_0000f417_1._0_1_ = s_PL018_RDBMS_details___00005d83[9];
        DAT_0000f417_1._1_1_ = s_PL018_RDBMS_details___00005d83[10];
        DAT_0000f417_1._2_1_ = s_PL018_RDBMS_details___00005d83[0xb];
        DAT_0000f417_1._3_1_ = s_PL018_RDBMS_details___00005d83[0xc];
        DAT_0000f417_1._4_1_ = s_PL018_RDBMS_details___00005d83[0xd];
        DAT_0000f417_1._5_1_ = s_PL018_RDBMS_details___00005d83[0xe];
        DAT_0000f417_1._6_1_ = s_PL018_RDBMS_details___00005d83[0xf];
        DAT_0000f41f = s_PL018_RDBMS_details___00005d83[0x10];
        DAT_0000f41f_1._0_1_ = s_PL018_RDBMS_details___00005d83[0x11];
        DAT_0000f41f_1._1_1_ = s_PL018_RDBMS_details___00005d83[0x12];
        DAT_0000f41f_1._2_1_ = s_PL018_RDBMS_details___00005d83[0x13];
        DAT_0000f423 = s_PL018_RDBMS_details___00005d83[0x14];
        DAT_0000f423_1 = s_PL018_RDBMS_details___00005d83[0x15];
        DAT_0000f425 = s_PL097_No_purchase_file_present_00005d9a[0];
        DAT_0000f425_1._0_1_ = s_PL097_No_purchase_file_present_00005d9a[1];
        DAT_0000f425_1._1_1_ = s_PL097_No_purchase_file_present_00005d9a[2];
        DAT_0000f425_1._2_1_ = s_PL097_No_purchase_file_present_00005d9a[3];
        DAT_0000f425_1._3_1_ = s_PL097_No_purchase_file_present_00005d9a[4];
        DAT_0000f425_1._4_1_ = s_PL097_No_purchase_file_present_00005d9a[5];
        DAT_0000f425_1._5_1_ = s_PL097_No_purchase_file_present_00005d9a[6];
        DAT_0000f425_1._6_1_ = s_PL097_No_purchase_file_present_00005d9a[7];
        DAT_0000f42d = s_PL097_No_purchase_file_present_00005d9a[8];
        DAT_0000f42d_1._0_1_ = s_PL097_No_purchase_file_present_00005d9a[9];
        DAT_0000f42d_1._1_1_ = s_PL097_No_purchase_file_present_00005d9a[10];
        DAT_0000f42d_1._2_1_ = s_PL097_No_purchase_file_present_00005d9a[0xb];
        DAT_0000f42d_1._3_1_ = s_PL097_No_purchase_file_present_00005d9a[0xc];
        DAT_0000f42d_1._4_1_ = s_PL097_No_purchase_file_present_00005d9a[0xd];
        DAT_0000f42d_1._5_1_ = s_PL097_No_purchase_file_present_00005d9a[0xe];
        DAT_0000f42d_1._6_1_ = s_PL097_No_purchase_file_present_00005d9a[0xf];
        DAT_0000f435 = s_PL097_No_purchase_file_present_00005d9a[0x10];
        DAT_0000f435_1._0_1_ = s_PL097_No_purchase_file_present_00005d9a[0x11];
        DAT_0000f435_1._1_1_ = s_PL097_No_purchase_file_present_00005d9a[0x12];
        DAT_0000f435_1._2_1_ = s_PL097_No_purchase_file_present_00005d9a[0x13];
        DAT_0000f435_1._3_1_ = s_PL097_No_purchase_file_present_00005d9a[0x14];
        DAT_0000f435_1._4_1_ = s_PL097_No_purchase_file_present_00005d9a[0x15];
        DAT_0000f435_1._5_1_ = s_PL097_No_purchase_file_present_00005d9a[0x16];
        DAT_0000f435_1._6_1_ = s_PL097_No_purchase_file_present_00005d9a[0x17];
        DAT_0000f43d = s_PL097_No_purchase_file_present_00005d9a[0x18];
        DAT_0000f43d_1._0_1_ = s_PL097_No_purchase_file_present_00005d9a[0x19];
        DAT_0000f43d_1._1_1_ = s_PL097_No_purchase_file_present_00005d9a[0x1a];
        DAT_0000f43d_1._2_1_ = s_PL097_No_purchase_file_present_00005d9a[0x1b];
        DAT_0000f441 = s_PL097_No_purchase_file_present_00005d9a[0x1c];
        DAT_0000f441_1 = s_PL097_No_purchase_file_present_00005d9a[0x1d];
        DAT_0000f443 = s_PL099_Ignoring__00005db9[0];
        DAT_0000f443_1._0_1_ = s_PL099_Ignoring__00005db9[1];
        DAT_0000f443_1._1_1_ = s_PL099_Ignoring__00005db9[2];
        DAT_0000f443_1._2_1_ = s_PL099_Ignoring__00005db9[3];
        DAT_0000f443_1._3_1_ = s_PL099_Ignoring__00005db9[4];
        DAT_0000f443_1._4_1_ = s_PL099_Ignoring__00005db9[5];
        DAT_0000f443_1._5_1_ = s_PL099_Ignoring__00005db9[6];
        DAT_0000f443_1._6_1_ = s_PL099_Ignoring__00005db9[7];
        DAT_0000f44b = s_PL099_Ignoring__00005db9[8];
        DAT_0000f44b_1._0_1_ = s_PL099_Ignoring__00005db9[9];
        DAT_0000f44b_1._1_1_ = s_PL099_Ignoring__00005db9[10];
        DAT_0000f44b_1._2_1_ = s_PL099_Ignoring__00005db9[0xb];
        DAT_0000f44f = s_PL099_Ignoring__00005db9[0xc];
        DAT_0000f44f_1 = s_PL099_Ignoring__00005db9[0xd];
        DAT_0000f451 = s_PL099_Ignoring__00005db9[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5117;
        _memset(&_purchLD__b_485,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5131;
        _cob_file_malloc(&_purchLD__h_SYSTEM_FILE,&_purchLD__k_SYSTEM_FILE,1,0);
        *_purchLD__k_SYSTEM_FILE = &_purchLD__f_346;
        *(undefined4 *)((long)_purchLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_purchLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_purchLD__h_SYSTEM_FILE = "system-file";
        _purchLD__h_SYSTEM_FILE[1] = &_purchLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5197;
        _memset(&_purchLD__h_SYSTEM_FILE_status,0x30,2);
        _purchLD__h_SYSTEM_FILE[2] = &_purchLD__f_419;
        _purchLD__h_SYSTEM_FILE[3] = &_purchLD__f_275;
        _purchLD__h_SYSTEM_FILE[4] = 0;
        _purchLD__h_SYSTEM_FILE[10] = 0x400;
        _purchLD__h_SYSTEM_FILE[0xb] = 0x400;
        _purchLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_purchLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_purchLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_purchLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_purchLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_purchLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_purchLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_purchLD__h_SYSTEM_FILE + 0xf) = 1;
        _purchLD__initialized = 1;
      }
      *(int *)(_purchLD__module + 0x60) = *(int *)(_purchLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_0000348c;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3339;
        _cob_get_environment(&_c_29,&_purchLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x334c;
        _cob_get_environment(&_c_30,&_purchLD__f_279);
        if ((_purchLD__b_280 == ' ') || (_purchLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x338f;
          _cob_display_field(&_purchLD__f_474,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x33b7;
          _cob_display_field(&_purchLD__f_473,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x33d7;
          _cob_accept_field(&_purchLD__f_289,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00007008 != local_10) goto LAB_00005384;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3405;
          _cob_stop_run(_purchLD__b_2);
        }
        if ((_purchLD__b_280 == '\\') || (_purchLD__b_280 == '/')) {
          _purchLD__b_278 = _purchLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00005382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_0000534d:
  if (*(long *)PTR____stack_chk_guard_00007008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00005384:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00005389;
  ___stack_chk_fail();
}


// ========================================
// Function: _purchLD_module_init
// Address:  00005390
// ========================================

void _purchLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "purchLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:25";
  *(char **)(param_1 + 0x20) = "purchLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab5;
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
// Address:  000054ff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000054ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00008000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00005505
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005505. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00008008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000550b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000550b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00008010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00005511
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005511. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00008018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005517
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005517. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00008020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000551d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000551d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00008028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005523
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005523. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00008030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005529
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00008038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000552f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000552f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00008040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00005535
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00008048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000553b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000553b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00008050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00005541
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00008058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005547
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00008060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000554d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000554d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00008068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00005553
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00008070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005559
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00008078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000555f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000555f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00008080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00005565
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00008088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000556b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000556b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00008090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00005571
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00008098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00005577
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000080a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000557d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000557d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000080a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00005583
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000080b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00005589
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000080b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  0000558f
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000558f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000080c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00005595
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000080c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000559b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000559b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000080d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000055a1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000080d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000055a7
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000080e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000055ad
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000080e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000055b3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000080f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000055b9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000080f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000055bf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00008100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  000055c5
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00008108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  000055cb
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00008110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000055d1
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00008118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000055d7
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000055d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00008120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000055dd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000055dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00008128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000055e3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000055e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00008130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000055e9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000055e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00008138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
