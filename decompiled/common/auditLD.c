// Ghidra decompiled output for: common_auditLD.dylib
// Decompiled at: Mon Apr 06 12:39:01 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("auditLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _auditLD
// Address:  00000710
// ========================================

void _auditLD(void)

{
  _auditLD_(0);
  return;
}


// ========================================
// Function: _auditLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _auditLD_(int param_1)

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
        if (_auditLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004cd2;
        }
        if ((_auditLD__module != 0) && (*(int *)(_auditLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d09;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c37;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_auditLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c5e;
          _cob_close(_auditLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c71;
        _cob_file_free(&_auditLD__h_SYSTEM_FILE,&_auditLD__k_SYSTEM_FILE);
        __auditLD__call_ACAS__Sysout = 0;
        __auditLD__call_MySQL_commit = 0;
        __auditLD__call_MySQL_rollback = 0;
        __auditLD__call_acas010 = 0;
        __auditLD__call_acas__get__params = 0;
        _auditLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cbe;
        _cob_module_free(&_auditLD__module);
        _auditLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_auditLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_auditLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000383b;
      if (_auditLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3868;
        _auditLD_module_init(_auditLD__module);
        *(undefined8 *)(_auditLD__module + 0x38) = 0;
        *(undefined **)(_auditLD__module + 0x40) = &_auditLD__f_465;
        *(undefined8 *)(_auditLD__module + 0x48) = 0;
        *(undefined8 *)(_auditLD__module + 0x98) = 0;
        *(undefined8 *)(_auditLD__module + 0xa0) = 0;
        *(undefined8 *)(_auditLD__module + 0xa8) = 0;
        *(undefined8 *)(_auditLD__module + 0xb0) = 0;
        *(undefined8 *)(_auditLD__module + 0xc0) = 0;
        *(undefined8 *)(_auditLD__module + 0xb8) = 0;
        *(undefined8 *)(_auditLD__module + 200) = 0;
        *(undefined8 *)(_auditLD__module + 0xd0) = 0;
        *(undefined8 *)(_auditLD__module + 0xd8) = 0;
        *(undefined8 *)(_auditLD__module + 0xe0) = 0;
        *(undefined8 *)(_auditLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x396a;
        _cob_set_cancel(_auditLD__module);
        _auditLD__b_2 = 0;
        _auditLD__b_276 = s_auditLD__3_02_12__000052e4[0];
        _auditLD__b_276_1._0_1_ = s_auditLD__3_02_12__000052e4[1];
        _auditLD__b_276_1._1_1_ = s_auditLD__3_02_12__000052e4[2];
        _auditLD__b_276_1._2_1_ = s_auditLD__3_02_12__000052e4[3];
        _auditLD__b_276_1._3_1_ = s_auditLD__3_02_12__000052e4[4];
        _auditLD__b_276_1._4_1_ = s_auditLD__3_02_12__000052e4[5];
        _auditLD__b_276_1._5_1_ = s_auditLD__3_02_12__000052e4[6];
        _auditLD__b_276_1._6_1_ = s_auditLD__3_02_12__000052e4[7];
        DAT_00007af8 = s_auditLD__3_02_12__000052e4[8];
        DAT_00007af8_1._0_1_ = s_auditLD__3_02_12__000052e4[9];
        DAT_00007af8_1._1_1_ = s_auditLD__3_02_12__000052e4[10];
        DAT_00007af8_1._2_1_ = s_auditLD__3_02_12__000052e4[0xb];
        DAT_00007af8_1._3_1_ = s_auditLD__3_02_12__000052e4[0xc];
        DAT_00007af8_1._4_1_ = s_auditLD__3_02_12__000052e4[0xd];
        DAT_00007af8_1._5_1_ = s_auditLD__3_02_12__000052e4[0xe];
        DAT_00007af8_1._6_1_ = s_auditLD__3_02_12__000052e4[0xf];
        DAT_00007b00 = s_auditLD__3_02_12__000052e4[0x10];
        _auditLD__b_277 = 0;
        _auditLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c0;
        _memset(&_auditLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39d6;
        _memset(&_auditLD__b_280,0x20,500);
        _auditLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f3;
        _memset(&_auditLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a09;
        _memset(&_auditLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a1f;
        _memset(&_auditLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a39;
        _memset(&DAT_00008574,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a53;
        _memset(&DAT_00008578,0x30,6);
        DAT_0000857e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a70;
        _memset(&_auditLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a86;
        _memset(&_auditLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9c;
        _memset(&_auditLD__b_292,0x20,0x144);
        _auditLD__b_299 = 0x31;
        DAT_00008781 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac4;
        _memset(&DAT_00008782,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ada;
        _memset(&_auditLD__b_305,0x20,0xd);
        DAT_0000879d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3afb;
        _memset(&DAT_0000879e,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b15;
        _memset(&DAT_000087ae,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2f;
        _memset(&DAT_000087d8,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b45;
        _memset(&_auditLD__b_324,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5c;
        _memset(&DAT_00008803,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b76;
        _memset(&DAT_00008807,0x30,2);
        DAT_00008809 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b97;
        _memset(&DAT_0000880a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bb1;
        _memset(&DAT_00008812,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bce;
        _memset(&DAT_00008a1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3beb;
        _memset(&DAT_00008c2c,0x20,0x16);
        DAT_00008c42 = 0x20;
        DAT_00008c43 = 0x30;
        DAT_00008c44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1d;
        _memset(&DAT_00008c45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3a;
        _memset(&DAT_00008c48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c57;
        _memset(&DAT_00008c4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c74;
        _memset(&DAT_00008e4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c91;
        _memset(&DAT_00008e52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cae;
        _memset(&DAT_00008e92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ccb;
        _memset(&DAT_00008f79,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce8;
        _memset(&DAT_00008f7b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d05;
        _memset(&DAT_00008f82,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d22;
        _memset(&DAT_00008f8e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d3f;
        _memset(&DAT_00008f9a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d5c;
        _memset(&DAT_00008fa6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d79;
        _memset(&DAT_00008fc6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d96;
        _memset(&DAT_00009006,0x20,5);
        DAT_0000900b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dba;
        _memset(&DAT_0000900c,0x30,5);
        _auditLD__b_395 = s_pretrans_tmp_000052f6[0];
        _auditLD__b_395_1._0_1_ = s_pretrans_tmp_000052f6[1];
        _auditLD__b_395_1._1_1_ = s_pretrans_tmp_000052f6[2];
        _auditLD__b_395_1._2_1_ = s_pretrans_tmp_000052f6[3];
        _auditLD__b_395_1._3_1_ = s_pretrans_tmp_000052f6[4];
        _auditLD__b_395_1._4_1_ = s_pretrans_tmp_000052f6[5];
        _auditLD__b_395_1._5_1_ = s_pretrans_tmp_000052f6[6];
        _auditLD__b_395_1._6_1_ = s_pretrans_tmp_000052f6[7];
        DAT_00009028 = s_pretrans_tmp_000052f6[8];
        DAT_00009028_1._0_1_ = s_pretrans_tmp_000052f6[9];
        DAT_00009028_1._1_1_ = s_pretrans_tmp_000052f6[10];
        DAT_00009028_1._2_1_ = s_pretrans_tmp_000052f6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dee;
        _memset(&DAT_0000902c,0x20,0x208);
        DAT_00009234 = s_postrans_tmp_00005303[0];
        DAT_00009234_1._0_1_ = s_postrans_tmp_00005303[1];
        DAT_00009234_1._1_1_ = s_postrans_tmp_00005303[2];
        DAT_00009234_1._2_1_ = s_postrans_tmp_00005303[3];
        DAT_00009234_1._3_1_ = s_postrans_tmp_00005303[4];
        DAT_00009234_1._4_1_ = s_postrans_tmp_00005303[5];
        DAT_00009234_1._5_1_ = s_postrans_tmp_00005303[6];
        DAT_00009234_1._6_1_ = s_postrans_tmp_00005303[7];
        DAT_0000923c = s_postrans_tmp_00005303[8];
        DAT_0000923c_1._0_1_ = s_postrans_tmp_00005303[9];
        DAT_0000923c_1._1_1_ = s_postrans_tmp_00005303[10];
        DAT_0000923c_1._2_1_ = s_postrans_tmp_00005303[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e29;
        _memset(&DAT_00009240,0x20,0x208);
        DAT_00009448 = s_system_dat_00005310[0];
        DAT_00009448_1._0_1_ = s_system_dat_00005310[1];
        DAT_00009448_1._1_1_ = s_system_dat_00005310[2];
        DAT_00009448_1._2_1_ = s_system_dat_00005310[3];
        DAT_00009448_1._3_1_ = s_system_dat_00005310[4];
        DAT_00009448_1._4_1_ = s_system_dat_00005310[5];
        DAT_00009448_1._5_1_ = s_system_dat_00005310[6];
        DAT_00009448_1._6_1_ = s_system_dat_00005310[7];
        DAT_00009450 = s_system_dat_00005310[8];
        DAT_00009450_1 = s_system_dat_00005310[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e66;
        _memset(&DAT_00009452,0x20,0x20a);
        DAT_0000965c = s_archive_dat_0000531b[0];
        DAT_0000965c_1._0_1_ = s_archive_dat_0000531b[1];
        DAT_0000965c_1._1_1_ = s_archive_dat_0000531b[2];
        DAT_0000965c_1._2_1_ = s_archive_dat_0000531b[3];
        DAT_0000965c_1._3_1_ = s_archive_dat_0000531b[4];
        DAT_0000965c_1._4_1_ = s_archive_dat_0000531b[5];
        DAT_0000965c_1._5_1_ = s_archive_dat_0000531b[6];
        DAT_0000965c_1._6_1_ = s_archive_dat_0000531b[7];
        DAT_00009664 = s_archive_dat_0000531b[8];
        DAT_00009664_1 = s_archive_dat_0000531b[9];
        DAT_00009666 = s_archive_dat_0000531b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eaf;
        _memset(&DAT_00009667,0x20,0x209);
        DAT_00009870 = s_final_dat_00005327[0];
        DAT_00009870_1._0_1_ = s_final_dat_00005327[1];
        DAT_00009870_1._1_1_ = s_final_dat_00005327[2];
        DAT_00009870_1._2_1_ = s_final_dat_00005327[3];
        DAT_00009870_1._3_1_ = s_final_dat_00005327[4];
        DAT_00009870_1._4_1_ = s_final_dat_00005327[5];
        DAT_00009870_1._5_1_ = s_final_dat_00005327[6];
        DAT_00009870_1._6_1_ = s_final_dat_00005327[7];
        DAT_00009878 = s_final_dat_00005327[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eea;
        _memset(&DAT_00009879,0x20,0x20b);
        DAT_00009a84 = s_slautogen_dat_00005331[0];
        DAT_00009a84_1._0_1_ = s_slautogen_dat_00005331[1];
        DAT_00009a84_1._1_1_ = s_slautogen_dat_00005331[2];
        DAT_00009a84_1._2_1_ = s_slautogen_dat_00005331[3];
        DAT_00009a84_1._3_1_ = s_slautogen_dat_00005331[4];
        DAT_00009a84_1._4_1_ = s_slautogen_dat_00005331[5];
        DAT_00009a84_1._5_1_ = s_slautogen_dat_00005331[6];
        DAT_00009a84_1._6_1_ = s_slautogen_dat_00005331[7];
        DAT_00009a8c = s_slautogen_dat_00005331[8];
        DAT_00009a8c_1._0_1_ = s_slautogen_dat_00005331[9];
        DAT_00009a8c_1._1_1_ = s_slautogen_dat_00005331[10];
        DAT_00009a8c_1._2_1_ = s_slautogen_dat_00005331[0xb];
        DAT_00009a90 = s_slautogen_dat_00005331[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f31;
        _memset(&DAT_00009a91,0x20,0x207);
        DAT_00009c98 = s_ledger_dat_0000533f[0];
        DAT_00009c98_1._0_1_ = s_ledger_dat_0000533f[1];
        DAT_00009c98_1._1_1_ = s_ledger_dat_0000533f[2];
        DAT_00009c98_1._2_1_ = s_ledger_dat_0000533f[3];
        DAT_00009c98_1._3_1_ = s_ledger_dat_0000533f[4];
        DAT_00009c98_1._4_1_ = s_ledger_dat_0000533f[5];
        DAT_00009c98_1._5_1_ = s_ledger_dat_0000533f[6];
        DAT_00009c98_1._6_1_ = s_ledger_dat_0000533f[7];
        DAT_00009ca0 = s_ledger_dat_0000533f[8];
        DAT_00009ca0_1 = s_ledger_dat_0000533f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f6e;
        _memset(&DAT_00009ca2,0x20,0x20a);
        DAT_00009eac = s_posting_dat_0000534a[0];
        DAT_00009eac_1._0_1_ = s_posting_dat_0000534a[1];
        DAT_00009eac_1._1_1_ = s_posting_dat_0000534a[2];
        DAT_00009eac_1._2_1_ = s_posting_dat_0000534a[3];
        DAT_00009eac_1._3_1_ = s_posting_dat_0000534a[4];
        DAT_00009eac_1._4_1_ = s_posting_dat_0000534a[5];
        DAT_00009eac_1._5_1_ = s_posting_dat_0000534a[6];
        DAT_00009eac_1._6_1_ = s_posting_dat_0000534a[7];
        DAT_00009eb4 = s_posting_dat_0000534a[8];
        DAT_00009eb4_1 = s_posting_dat_0000534a[9];
        DAT_00009eb6 = s_posting_dat_0000534a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb7;
        _memset(&DAT_00009eb7,0x20,0x209);
        DAT_0000a0c0 = s_batch_dat_00005356[0];
        DAT_0000a0c0_1._0_1_ = s_batch_dat_00005356[1];
        DAT_0000a0c0_1._1_1_ = s_batch_dat_00005356[2];
        DAT_0000a0c0_1._2_1_ = s_batch_dat_00005356[3];
        DAT_0000a0c0_1._3_1_ = s_batch_dat_00005356[4];
        DAT_0000a0c0_1._4_1_ = s_batch_dat_00005356[5];
        DAT_0000a0c0_1._5_1_ = s_batch_dat_00005356[6];
        DAT_0000a0c0_1._6_1_ = s_batch_dat_00005356[7];
        DAT_0000a0c8 = s_batch_dat_00005356[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff2;
        _memset(&DAT_0000a0c9,0x20,0x20b);
        DAT_0000a2d4 = s_postings2irs_dat_00005360[0];
        DAT_0000a2d4_1._0_1_ = s_postings2irs_dat_00005360[1];
        DAT_0000a2d4_1._1_1_ = s_postings2irs_dat_00005360[2];
        DAT_0000a2d4_1._2_1_ = s_postings2irs_dat_00005360[3];
        DAT_0000a2d4_1._3_1_ = s_postings2irs_dat_00005360[4];
        DAT_0000a2d4_1._4_1_ = s_postings2irs_dat_00005360[5];
        DAT_0000a2d4_1._5_1_ = s_postings2irs_dat_00005360[6];
        DAT_0000a2d4_1._6_1_ = s_postings2irs_dat_00005360[7];
        DAT_0000a2dc = s_postings2irs_dat_00005360[8];
        DAT_0000a2dc_1._0_1_ = s_postings2irs_dat_00005360[9];
        DAT_0000a2dc_1._1_1_ = s_postings2irs_dat_00005360[10];
        DAT_0000a2dc_1._2_1_ = s_postings2irs_dat_00005360[0xb];
        DAT_0000a2dc_1._3_1_ = s_postings2irs_dat_00005360[0xc];
        DAT_0000a2dc_1._4_1_ = s_postings2irs_dat_00005360[0xd];
        DAT_0000a2dc_1._5_1_ = s_postings2irs_dat_00005360[0xe];
        DAT_0000a2dc_1._6_1_ = s_postings2irs_dat_00005360[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x402f;
        _memset(&DAT_0000a2e4,0x20,0x204);
        DAT_0000a4e8 = s_tmp_stock_dat_00005371[0];
        DAT_0000a4e8_1._0_1_ = s_tmp_stock_dat_00005371[1];
        DAT_0000a4e8_1._1_1_ = s_tmp_stock_dat_00005371[2];
        DAT_0000a4e8_1._2_1_ = s_tmp_stock_dat_00005371[3];
        DAT_0000a4e8_1._3_1_ = s_tmp_stock_dat_00005371[4];
        DAT_0000a4e8_1._4_1_ = s_tmp_stock_dat_00005371[5];
        DAT_0000a4e8_1._5_1_ = s_tmp_stock_dat_00005371[6];
        DAT_0000a4e8_1._6_1_ = s_tmp_stock_dat_00005371[7];
        DAT_0000a4f0 = s_tmp_stock_dat_00005371[8];
        DAT_0000a4f0_1._0_1_ = s_tmp_stock_dat_00005371[9];
        DAT_0000a4f0_1._1_1_ = s_tmp_stock_dat_00005371[10];
        DAT_0000a4f0_1._2_1_ = s_tmp_stock_dat_00005371[0xb];
        DAT_0000a4f4 = s_tmp_stock_dat_00005371[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4076;
        _memset(&DAT_0000a4f5,0x20,0x207);
        DAT_0000a6fc = s_staudit_dat_0000537f[0];
        DAT_0000a6fc_1._0_1_ = s_staudit_dat_0000537f[1];
        DAT_0000a6fc_1._1_1_ = s_staudit_dat_0000537f[2];
        DAT_0000a6fc_1._2_1_ = s_staudit_dat_0000537f[3];
        DAT_0000a6fc_1._3_1_ = s_staudit_dat_0000537f[4];
        DAT_0000a6fc_1._4_1_ = s_staudit_dat_0000537f[5];
        DAT_0000a6fc_1._5_1_ = s_staudit_dat_0000537f[6];
        DAT_0000a6fc_1._6_1_ = s_staudit_dat_0000537f[7];
        DAT_0000a704 = s_staudit_dat_0000537f[8];
        DAT_0000a704_1 = s_staudit_dat_0000537f[9];
        DAT_0000a706 = s_staudit_dat_0000537f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40bf;
        _memset(&DAT_0000a707,0x20,0x209);
        DAT_0000a910 = s_stockctl_dat_0000538b[0];
        DAT_0000a910_1._0_1_ = s_stockctl_dat_0000538b[1];
        DAT_0000a910_1._1_1_ = s_stockctl_dat_0000538b[2];
        DAT_0000a910_1._2_1_ = s_stockctl_dat_0000538b[3];
        DAT_0000a910_1._3_1_ = s_stockctl_dat_0000538b[4];
        DAT_0000a910_1._4_1_ = s_stockctl_dat_0000538b[5];
        DAT_0000a910_1._5_1_ = s_stockctl_dat_0000538b[6];
        DAT_0000a910_1._6_1_ = s_stockctl_dat_0000538b[7];
        DAT_0000a918 = s_stockctl_dat_0000538b[8];
        DAT_0000a918_1._0_1_ = s_stockctl_dat_0000538b[9];
        DAT_0000a918_1._1_1_ = s_stockctl_dat_0000538b[10];
        DAT_0000a918_1._2_1_ = s_stockctl_dat_0000538b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40fa;
        _memset(&DAT_0000a91c,0x20,0x208);
        DAT_0000ab24 = s_salesled_dat_00005398[0];
        DAT_0000ab24_1._0_1_ = s_salesled_dat_00005398[1];
        DAT_0000ab24_1._1_1_ = s_salesled_dat_00005398[2];
        DAT_0000ab24_1._2_1_ = s_salesled_dat_00005398[3];
        DAT_0000ab24_1._3_1_ = s_salesled_dat_00005398[4];
        DAT_0000ab24_1._4_1_ = s_salesled_dat_00005398[5];
        DAT_0000ab24_1._5_1_ = s_salesled_dat_00005398[6];
        DAT_0000ab24_1._6_1_ = s_salesled_dat_00005398[7];
        DAT_0000ab2c = s_salesled_dat_00005398[8];
        DAT_0000ab2c_1._0_1_ = s_salesled_dat_00005398[9];
        DAT_0000ab2c_1._1_1_ = s_salesled_dat_00005398[10];
        DAT_0000ab2c_1._2_1_ = s_salesled_dat_00005398[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4135;
        _memset(&DAT_0000ab30,0x20,0x208);
        DAT_0000ad38 = s_value_dat_000053a5[0];
        DAT_0000ad38_1._0_1_ = s_value_dat_000053a5[1];
        DAT_0000ad38_1._1_1_ = s_value_dat_000053a5[2];
        DAT_0000ad38_1._2_1_ = s_value_dat_000053a5[3];
        DAT_0000ad38_1._3_1_ = s_value_dat_000053a5[4];
        DAT_0000ad38_1._4_1_ = s_value_dat_000053a5[5];
        DAT_0000ad38_1._5_1_ = s_value_dat_000053a5[6];
        DAT_0000ad38_1._6_1_ = s_value_dat_000053a5[7];
        DAT_0000ad40 = s_value_dat_000053a5[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4170;
        _memset(&DAT_0000ad41,0x20,0x20b);
        DAT_0000af4c = s_delivery_dat_000053af[0];
        DAT_0000af4c_1._0_1_ = s_delivery_dat_000053af[1];
        DAT_0000af4c_1._1_1_ = s_delivery_dat_000053af[2];
        DAT_0000af4c_1._2_1_ = s_delivery_dat_000053af[3];
        DAT_0000af4c_1._3_1_ = s_delivery_dat_000053af[4];
        DAT_0000af4c_1._4_1_ = s_delivery_dat_000053af[5];
        DAT_0000af4c_1._5_1_ = s_delivery_dat_000053af[6];
        DAT_0000af4c_1._6_1_ = s_delivery_dat_000053af[7];
        DAT_0000af54 = s_delivery_dat_000053af[8];
        DAT_0000af54_1._0_1_ = s_delivery_dat_000053af[9];
        DAT_0000af54_1._1_1_ = s_delivery_dat_000053af[10];
        DAT_0000af54_1._2_1_ = s_delivery_dat_000053af[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41ab;
        _memset(&DAT_0000af58,0x20,0x208);
        DAT_0000b160 = s_analysis_dat_000053bc[0];
        DAT_0000b160_1._0_1_ = s_analysis_dat_000053bc[1];
        DAT_0000b160_1._1_1_ = s_analysis_dat_000053bc[2];
        DAT_0000b160_1._2_1_ = s_analysis_dat_000053bc[3];
        DAT_0000b160_1._3_1_ = s_analysis_dat_000053bc[4];
        DAT_0000b160_1._4_1_ = s_analysis_dat_000053bc[5];
        DAT_0000b160_1._5_1_ = s_analysis_dat_000053bc[6];
        DAT_0000b160_1._6_1_ = s_analysis_dat_000053bc[7];
        DAT_0000b168 = s_analysis_dat_000053bc[8];
        DAT_0000b168_1._0_1_ = s_analysis_dat_000053bc[9];
        DAT_0000b168_1._1_1_ = s_analysis_dat_000053bc[10];
        DAT_0000b168_1._2_1_ = s_analysis_dat_000053bc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41e6;
        _memset(&DAT_0000b16c,0x20,0x208);
        DAT_0000b374 = s_invoice_dat_000053c9[0];
        DAT_0000b374_1._0_1_ = s_invoice_dat_000053c9[1];
        DAT_0000b374_1._1_1_ = s_invoice_dat_000053c9[2];
        DAT_0000b374_1._2_1_ = s_invoice_dat_000053c9[3];
        DAT_0000b374_1._3_1_ = s_invoice_dat_000053c9[4];
        DAT_0000b374_1._4_1_ = s_invoice_dat_000053c9[5];
        DAT_0000b374_1._5_1_ = s_invoice_dat_000053c9[6];
        DAT_0000b374_1._6_1_ = s_invoice_dat_000053c9[7];
        DAT_0000b37c = s_invoice_dat_000053c9[8];
        DAT_0000b37c_1 = s_invoice_dat_000053c9[9];
        DAT_0000b37e = s_invoice_dat_000053c9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x422f;
        _memset(&DAT_0000b37f,0x20,0x209);
        DAT_0000b588 = s_delinvno_dat_000053d5[0];
        DAT_0000b588_1._0_1_ = s_delinvno_dat_000053d5[1];
        DAT_0000b588_1._1_1_ = s_delinvno_dat_000053d5[2];
        DAT_0000b588_1._2_1_ = s_delinvno_dat_000053d5[3];
        DAT_0000b588_1._3_1_ = s_delinvno_dat_000053d5[4];
        DAT_0000b588_1._4_1_ = s_delinvno_dat_000053d5[5];
        DAT_0000b588_1._5_1_ = s_delinvno_dat_000053d5[6];
        DAT_0000b588_1._6_1_ = s_delinvno_dat_000053d5[7];
        DAT_0000b590 = s_delinvno_dat_000053d5[8];
        DAT_0000b590_1._0_1_ = s_delinvno_dat_000053d5[9];
        DAT_0000b590_1._1_1_ = s_delinvno_dat_000053d5[10];
        DAT_0000b590_1._2_1_ = s_delinvno_dat_000053d5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x426a;
        _memset(&DAT_0000b594,0x20,0x208);
        DAT_0000b79c = s_openitm2_dat_000053e2[0];
        DAT_0000b79c_1._0_1_ = s_openitm2_dat_000053e2[1];
        DAT_0000b79c_1._1_1_ = s_openitm2_dat_000053e2[2];
        DAT_0000b79c_1._2_1_ = s_openitm2_dat_000053e2[3];
        DAT_0000b79c_1._3_1_ = s_openitm2_dat_000053e2[4];
        DAT_0000b79c_1._4_1_ = s_openitm2_dat_000053e2[5];
        DAT_0000b79c_1._5_1_ = s_openitm2_dat_000053e2[6];
        DAT_0000b79c_1._6_1_ = s_openitm2_dat_000053e2[7];
        DAT_0000b7a4 = s_openitm2_dat_000053e2[8];
        DAT_0000b7a4_1._0_1_ = s_openitm2_dat_000053e2[9];
        DAT_0000b7a4_1._1_1_ = s_openitm2_dat_000053e2[10];
        DAT_0000b7a4_1._2_1_ = s_openitm2_dat_000053e2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42a5;
        _memset(&DAT_0000b7a8,0x20,0x208);
        DAT_0000b9b0 = s_openitm3_dat_000053ef[0];
        DAT_0000b9b0_1._0_1_ = s_openitm3_dat_000053ef[1];
        DAT_0000b9b0_1._1_1_ = s_openitm3_dat_000053ef[2];
        DAT_0000b9b0_1._2_1_ = s_openitm3_dat_000053ef[3];
        DAT_0000b9b0_1._3_1_ = s_openitm3_dat_000053ef[4];
        DAT_0000b9b0_1._4_1_ = s_openitm3_dat_000053ef[5];
        DAT_0000b9b0_1._5_1_ = s_openitm3_dat_000053ef[6];
        DAT_0000b9b0_1._6_1_ = s_openitm3_dat_000053ef[7];
        DAT_0000b9b8 = s_openitm3_dat_000053ef[8];
        DAT_0000b9b8_1._0_1_ = s_openitm3_dat_000053ef[9];
        DAT_0000b9b8_1._1_1_ = s_openitm3_dat_000053ef[10];
        DAT_0000b9b8_1._2_1_ = s_openitm3_dat_000053ef[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e0;
        _memset(&DAT_0000b9bc,0x20,0x208);
        DAT_0000bbc4 = s_oisort_wrk_000053fc[0];
        DAT_0000bbc4_1._0_1_ = s_oisort_wrk_000053fc[1];
        DAT_0000bbc4_1._1_1_ = s_oisort_wrk_000053fc[2];
        DAT_0000bbc4_1._2_1_ = s_oisort_wrk_000053fc[3];
        DAT_0000bbc4_1._3_1_ = s_oisort_wrk_000053fc[4];
        DAT_0000bbc4_1._4_1_ = s_oisort_wrk_000053fc[5];
        DAT_0000bbc4_1._5_1_ = s_oisort_wrk_000053fc[6];
        DAT_0000bbc4_1._6_1_ = s_oisort_wrk_000053fc[7];
        DAT_0000bbcc = s_oisort_wrk_000053fc[8];
        DAT_0000bbcc_1 = s_oisort_wrk_000053fc[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x431d;
        _memset(&DAT_0000bbce,0x20,0x20a);
        DAT_0000bdd8 = s_work_tmp_00005407[0];
        DAT_0000bdd8_1._0_1_ = s_work_tmp_00005407[1];
        DAT_0000bdd8_1._1_1_ = s_work_tmp_00005407[2];
        DAT_0000bdd8_1._2_1_ = s_work_tmp_00005407[3];
        DAT_0000bdd8_1._3_1_ = s_work_tmp_00005407[4];
        DAT_0000bdd8_1._4_1_ = s_work_tmp_00005407[5];
        DAT_0000bdd8_1._5_1_ = s_work_tmp_00005407[6];
        DAT_0000bdd8_1._6_1_ = s_work_tmp_00005407[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x434c;
        _memset(&DAT_0000bde0,0x20,0x20c);
        DAT_0000bfec = s_purchled_dat_00005410[0];
        DAT_0000bfec_1._0_1_ = s_purchled_dat_00005410[1];
        DAT_0000bfec_1._1_1_ = s_purchled_dat_00005410[2];
        DAT_0000bfec_1._2_1_ = s_purchled_dat_00005410[3];
        DAT_0000bfec_1._3_1_ = s_purchled_dat_00005410[4];
        DAT_0000bfec_1._4_1_ = s_purchled_dat_00005410[5];
        DAT_0000bfec_1._5_1_ = s_purchled_dat_00005410[6];
        DAT_0000bfec_1._6_1_ = s_purchled_dat_00005410[7];
        DAT_0000bff4 = s_purchled_dat_00005410[8];
        DAT_0000bff4_1._0_1_ = s_purchled_dat_00005410[9];
        DAT_0000bff4_1._1_1_ = s_purchled_dat_00005410[10];
        DAT_0000bff4_1._2_1_ = s_purchled_dat_00005410[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4387;
        _memset(&DAT_0000bff8,0x20,0x208);
        DAT_0000c200 = s_delfolio_dat_0000541d[0];
        DAT_0000c200_1._0_1_ = s_delfolio_dat_0000541d[1];
        DAT_0000c200_1._1_1_ = s_delfolio_dat_0000541d[2];
        DAT_0000c200_1._2_1_ = s_delfolio_dat_0000541d[3];
        DAT_0000c200_1._3_1_ = s_delfolio_dat_0000541d[4];
        DAT_0000c200_1._4_1_ = s_delfolio_dat_0000541d[5];
        DAT_0000c200_1._5_1_ = s_delfolio_dat_0000541d[6];
        DAT_0000c200_1._6_1_ = s_delfolio_dat_0000541d[7];
        DAT_0000c208 = s_delfolio_dat_0000541d[8];
        DAT_0000c208_1._0_1_ = s_delfolio_dat_0000541d[9];
        DAT_0000c208_1._1_1_ = s_delfolio_dat_0000541d[10];
        DAT_0000c208_1._2_1_ = s_delfolio_dat_0000541d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43c2;
        _memset(&DAT_0000c20c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43df;
        _memset(&DAT_0000c414,0x20,0x214);
        DAT_0000c628 = s_pinvoice_dat_0000542a[0];
        DAT_0000c628_1._0_1_ = s_pinvoice_dat_0000542a[1];
        DAT_0000c628_1._1_1_ = s_pinvoice_dat_0000542a[2];
        DAT_0000c628_1._2_1_ = s_pinvoice_dat_0000542a[3];
        DAT_0000c628_1._3_1_ = s_pinvoice_dat_0000542a[4];
        DAT_0000c628_1._4_1_ = s_pinvoice_dat_0000542a[5];
        DAT_0000c628_1._5_1_ = s_pinvoice_dat_0000542a[6];
        DAT_0000c628_1._6_1_ = s_pinvoice_dat_0000542a[7];
        DAT_0000c630 = s_pinvoice_dat_0000542a[8];
        DAT_0000c630_1._0_1_ = s_pinvoice_dat_0000542a[9];
        DAT_0000c630_1._1_1_ = s_pinvoice_dat_0000542a[10];
        DAT_0000c630_1._2_1_ = s_pinvoice_dat_0000542a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x441a;
        _memset(&DAT_0000c634,0x20,0x208);
        DAT_0000c83c = s_poisort_wrk_00005437[0];
        DAT_0000c83c_1._0_1_ = s_poisort_wrk_00005437[1];
        DAT_0000c83c_1._1_1_ = s_poisort_wrk_00005437[2];
        DAT_0000c83c_1._2_1_ = s_poisort_wrk_00005437[3];
        DAT_0000c83c_1._3_1_ = s_poisort_wrk_00005437[4];
        DAT_0000c83c_1._4_1_ = s_poisort_wrk_00005437[5];
        DAT_0000c83c_1._5_1_ = s_poisort_wrk_00005437[6];
        DAT_0000c83c_1._6_1_ = s_poisort_wrk_00005437[7];
        DAT_0000c844 = s_poisort_wrk_00005437[8];
        DAT_0000c844_1 = s_poisort_wrk_00005437[9];
        DAT_0000c846 = s_poisort_wrk_00005437[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4463;
        _memset(&DAT_0000c847,0x20,0x209);
        DAT_0000ca50 = s_openitm4_dat_00005443[0];
        DAT_0000ca50_1._0_1_ = s_openitm4_dat_00005443[1];
        DAT_0000ca50_1._1_1_ = s_openitm4_dat_00005443[2];
        DAT_0000ca50_1._2_1_ = s_openitm4_dat_00005443[3];
        DAT_0000ca50_1._3_1_ = s_openitm4_dat_00005443[4];
        DAT_0000ca50_1._4_1_ = s_openitm4_dat_00005443[5];
        DAT_0000ca50_1._5_1_ = s_openitm4_dat_00005443[6];
        DAT_0000ca50_1._6_1_ = s_openitm4_dat_00005443[7];
        DAT_0000ca58 = s_openitm4_dat_00005443[8];
        DAT_0000ca58_1._0_1_ = s_openitm4_dat_00005443[9];
        DAT_0000ca58_1._1_1_ = s_openitm4_dat_00005443[10];
        DAT_0000ca58_1._2_1_ = s_openitm4_dat_00005443[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x449e;
        _memset(&DAT_0000ca5c,0x20,0x208);
        DAT_0000cc64 = s_openitm5_dat_00005450[0];
        DAT_0000cc64_1._0_1_ = s_openitm5_dat_00005450[1];
        DAT_0000cc64_1._1_1_ = s_openitm5_dat_00005450[2];
        DAT_0000cc64_1._2_1_ = s_openitm5_dat_00005450[3];
        DAT_0000cc64_1._3_1_ = s_openitm5_dat_00005450[4];
        DAT_0000cc64_1._4_1_ = s_openitm5_dat_00005450[5];
        DAT_0000cc64_1._5_1_ = s_openitm5_dat_00005450[6];
        DAT_0000cc64_1._6_1_ = s_openitm5_dat_00005450[7];
        DAT_0000cc6c = s_openitm5_dat_00005450[8];
        DAT_0000cc6c_1._0_1_ = s_openitm5_dat_00005450[9];
        DAT_0000cc6c_1._1_1_ = s_openitm5_dat_00005450[10];
        DAT_0000cc6c_1._2_1_ = s_openitm5_dat_00005450[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d9;
        _memset(&DAT_0000cc70,0x20,0x208);
        DAT_0000ce78 = s_plautogen_dat_0000545d[0];
        DAT_0000ce78_1._0_1_ = s_plautogen_dat_0000545d[1];
        DAT_0000ce78_1._1_1_ = s_plautogen_dat_0000545d[2];
        DAT_0000ce78_1._2_1_ = s_plautogen_dat_0000545d[3];
        DAT_0000ce78_1._3_1_ = s_plautogen_dat_0000545d[4];
        DAT_0000ce78_1._4_1_ = s_plautogen_dat_0000545d[5];
        DAT_0000ce78_1._5_1_ = s_plautogen_dat_0000545d[6];
        DAT_0000ce78_1._6_1_ = s_plautogen_dat_0000545d[7];
        DAT_0000ce80 = s_plautogen_dat_0000545d[8];
        DAT_0000ce80_1._0_1_ = s_plautogen_dat_0000545d[9];
        DAT_0000ce80_1._1_1_ = s_plautogen_dat_0000545d[10];
        DAT_0000ce80_1._2_1_ = s_plautogen_dat_0000545d[0xb];
        DAT_0000ce84 = s_plautogen_dat_0000545d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4520;
        _memset(&DAT_0000ce85,0x20,0x207);
        DAT_0000d08c = s_bostkitm_dat_0000546b[0];
        DAT_0000d08c_1._0_1_ = s_bostkitm_dat_0000546b[1];
        DAT_0000d08c_1._1_1_ = s_bostkitm_dat_0000546b[2];
        DAT_0000d08c_1._2_1_ = s_bostkitm_dat_0000546b[3];
        DAT_0000d08c_1._3_1_ = s_bostkitm_dat_0000546b[4];
        DAT_0000d08c_1._4_1_ = s_bostkitm_dat_0000546b[5];
        DAT_0000d08c_1._5_1_ = s_bostkitm_dat_0000546b[6];
        DAT_0000d08c_1._6_1_ = s_bostkitm_dat_0000546b[7];
        DAT_0000d094 = s_bostkitm_dat_0000546b[8];
        DAT_0000d094_1._0_1_ = s_bostkitm_dat_0000546b[9];
        DAT_0000d094_1._1_1_ = s_bostkitm_dat_0000546b[10];
        DAT_0000d094_1._2_1_ = s_bostkitm_dat_0000546b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x455b;
        _memset(&DAT_0000d098,0x20,0x208);
        DAT_0000d2a0 = s_pay_dat_00005478[0];
        DAT_0000d2a0_1._0_1_ = s_pay_dat_00005478[1];
        DAT_0000d2a0_1._1_1_ = s_pay_dat_00005478[2];
        DAT_0000d2a0_1._2_1_ = s_pay_dat_00005478[3];
        DAT_0000d2a4 = s_pay_dat_00005478[4];
        DAT_0000d2a4_1 = s_pay_dat_00005478[5];
        DAT_0000d2a6 = s_pay_dat_00005478[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a2;
        _memset(&DAT_0000d2a7,0x20,0x20d);
        DAT_0000d4b4 = s_cheque_dat_00005480[0];
        DAT_0000d4b4_1._0_1_ = s_cheque_dat_00005480[1];
        DAT_0000d4b4_1._1_1_ = s_cheque_dat_00005480[2];
        DAT_0000d4b4_1._2_1_ = s_cheque_dat_00005480[3];
        DAT_0000d4b4_1._3_1_ = s_cheque_dat_00005480[4];
        DAT_0000d4b4_1._4_1_ = s_cheque_dat_00005480[5];
        DAT_0000d4b4_1._5_1_ = s_cheque_dat_00005480[6];
        DAT_0000d4b4_1._6_1_ = s_cheque_dat_00005480[7];
        DAT_0000d4bc = s_cheque_dat_00005480[8];
        DAT_0000d4bc_1 = s_cheque_dat_00005480[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45df;
        _memset(&DAT_0000d4be,0x20,0x20a);
        DAT_0000d6c8 = s_irsacnts_dat_0000548b[0];
        DAT_0000d6c8_1._0_1_ = s_irsacnts_dat_0000548b[1];
        DAT_0000d6c8_1._1_1_ = s_irsacnts_dat_0000548b[2];
        DAT_0000d6c8_1._2_1_ = s_irsacnts_dat_0000548b[3];
        DAT_0000d6c8_1._3_1_ = s_irsacnts_dat_0000548b[4];
        DAT_0000d6c8_1._4_1_ = s_irsacnts_dat_0000548b[5];
        DAT_0000d6c8_1._5_1_ = s_irsacnts_dat_0000548b[6];
        DAT_0000d6c8_1._6_1_ = s_irsacnts_dat_0000548b[7];
        DAT_0000d6d0 = s_irsacnts_dat_0000548b[8];
        DAT_0000d6d0_1._0_1_ = s_irsacnts_dat_0000548b[9];
        DAT_0000d6d0_1._1_1_ = s_irsacnts_dat_0000548b[10];
        DAT_0000d6d0_1._2_1_ = s_irsacnts_dat_0000548b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x461a;
        _memset(&DAT_0000d6d4,0x20,0x208);
        DAT_0000d8dc = s_irsdflt_dat_00005498[0];
        DAT_0000d8dc_1._0_1_ = s_irsdflt_dat_00005498[1];
        DAT_0000d8dc_1._1_1_ = s_irsdflt_dat_00005498[2];
        DAT_0000d8dc_1._2_1_ = s_irsdflt_dat_00005498[3];
        DAT_0000d8dc_1._3_1_ = s_irsdflt_dat_00005498[4];
        DAT_0000d8dc_1._4_1_ = s_irsdflt_dat_00005498[5];
        DAT_0000d8dc_1._5_1_ = s_irsdflt_dat_00005498[6];
        DAT_0000d8dc_1._6_1_ = s_irsdflt_dat_00005498[7];
        DAT_0000d8e4 = s_irsdflt_dat_00005498[8];
        DAT_0000d8e4_1 = s_irsdflt_dat_00005498[9];
        DAT_0000d8e6 = s_irsdflt_dat_00005498[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4663;
        _memset(&DAT_0000d8e7,0x20,0x209);
        DAT_0000daf0 = s_irspost_dat_000054a4[0];
        DAT_0000daf0_1._0_1_ = s_irspost_dat_000054a4[1];
        DAT_0000daf0_1._1_1_ = s_irspost_dat_000054a4[2];
        DAT_0000daf0_1._2_1_ = s_irspost_dat_000054a4[3];
        DAT_0000daf0_1._3_1_ = s_irspost_dat_000054a4[4];
        DAT_0000daf0_1._4_1_ = s_irspost_dat_000054a4[5];
        DAT_0000daf0_1._5_1_ = s_irspost_dat_000054a4[6];
        DAT_0000daf0_1._6_1_ = s_irspost_dat_000054a4[7];
        DAT_0000daf8 = s_irspost_dat_000054a4[8];
        DAT_0000daf8_1 = s_irspost_dat_000054a4[9];
        DAT_0000dafa = s_irspost_dat_000054a4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46ac;
        _memset(&DAT_0000dafb,0x20,0x209);
        DAT_0000dd04 = s_irsfinal_dat_000054b0[0];
        DAT_0000dd04_1._0_1_ = s_irsfinal_dat_000054b0[1];
        DAT_0000dd04_1._1_1_ = s_irsfinal_dat_000054b0[2];
        DAT_0000dd04_1._2_1_ = s_irsfinal_dat_000054b0[3];
        DAT_0000dd04_1._3_1_ = s_irsfinal_dat_000054b0[4];
        DAT_0000dd04_1._4_1_ = s_irsfinal_dat_000054b0[5];
        DAT_0000dd04_1._5_1_ = s_irsfinal_dat_000054b0[6];
        DAT_0000dd04_1._6_1_ = s_irsfinal_dat_000054b0[7];
        DAT_0000dd0c = s_irsfinal_dat_000054b0[8];
        DAT_0000dd0c_1._0_1_ = s_irsfinal_dat_000054b0[9];
        DAT_0000dd0c_1._1_1_ = s_irsfinal_dat_000054b0[10];
        DAT_0000dd0c_1._2_1_ = s_irsfinal_dat_000054b0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46e7;
        _memset(&DAT_0000dd10,0x20,0x208);
        DAT_0000df18 = s_postsort_dat_000054bd[0];
        DAT_0000df18_1._0_1_ = s_postsort_dat_000054bd[1];
        DAT_0000df18_1._1_1_ = s_postsort_dat_000054bd[2];
        DAT_0000df18_1._2_1_ = s_postsort_dat_000054bd[3];
        DAT_0000df18_1._3_1_ = s_postsort_dat_000054bd[4];
        DAT_0000df18_1._4_1_ = s_postsort_dat_000054bd[5];
        DAT_0000df18_1._5_1_ = s_postsort_dat_000054bd[6];
        DAT_0000df18_1._6_1_ = s_postsort_dat_000054bd[7];
        DAT_0000df20 = s_postsort_dat_000054bd[8];
        DAT_0000df20_1._0_1_ = s_postsort_dat_000054bd[9];
        DAT_0000df20_1._1_1_ = s_postsort_dat_000054bd[10];
        DAT_0000df20_1._2_1_ = s_postsort_dat_000054bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4722;
        _memset(&DAT_0000df24,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4735;
        _cob_move(&_c_41,&_auditLD__f_438);
        DAT_0000e12e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4752;
        _memset(&_auditLD__b_440,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x476c;
        _memset(&DAT_0000e148,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4786;
        _memset(&DAT_0000e14b,0x20,0xd);
        _auditLD__b_448 = s_SY001_System_1_read_err___000054ca[0];
        _auditLD__b_448_1._0_1_ = s_SY001_System_1_read_err___000054ca[1];
        _auditLD__b_448_1._1_1_ = s_SY001_System_1_read_err___000054ca[2];
        _auditLD__b_448_1._2_1_ = s_SY001_System_1_read_err___000054ca[3];
        _auditLD__b_448_1._3_1_ = s_SY001_System_1_read_err___000054ca[4];
        _auditLD__b_448_1._4_1_ = s_SY001_System_1_read_err___000054ca[5];
        _auditLD__b_448_1._5_1_ = s_SY001_System_1_read_err___000054ca[6];
        _auditLD__b_448_1._6_1_ = s_SY001_System_1_read_err___000054ca[7];
        DAT_0000e168 = s_SY001_System_1_read_err___000054ca[8];
        DAT_0000e168_1._0_1_ = s_SY001_System_1_read_err___000054ca[9];
        DAT_0000e168_1._1_1_ = s_SY001_System_1_read_err___000054ca[10];
        DAT_0000e168_1._2_1_ = s_SY001_System_1_read_err___000054ca[0xb];
        DAT_0000e168_1._3_1_ = s_SY001_System_1_read_err___000054ca[0xc];
        DAT_0000e168_1._4_1_ = s_SY001_System_1_read_err___000054ca[0xd];
        DAT_0000e168_1._5_1_ = s_SY001_System_1_read_err___000054ca[0xe];
        DAT_0000e168_1._6_1_ = s_SY001_System_1_read_err___000054ca[0xf];
        DAT_0000e170 = s_SY001_System_1_read_err___000054ca[0x10];
        DAT_0000e170_1._0_1_ = s_SY001_System_1_read_err___000054ca[0x11];
        DAT_0000e170_1._1_1_ = s_SY001_System_1_read_err___000054ca[0x12];
        DAT_0000e170_1._2_1_ = s_SY001_System_1_read_err___000054ca[0x13];
        DAT_0000e170_1._3_1_ = s_SY001_System_1_read_err___000054ca[0x14];
        DAT_0000e170_1._4_1_ = s_SY001_System_1_read_err___000054ca[0x15];
        DAT_0000e170_1._5_1_ = s_SY001_System_1_read_err___000054ca[0x16];
        DAT_0000e170_1._6_1_ = s_SY001_System_1_read_err___000054ca[0x17];
        DAT_0000e178 = s_SY001_System_1_read_err___000054ca[0x18];
        DAT_0000e178_1 = s_SY001_System_1_read_err___000054ca[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47da;
        _memcpy(&DAT_0000e17a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f6;
        _memcpy(&DAT_0000e1b5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4815;
        _memcpy(&DAT_0000e1f3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e216 = s_SY008_Note_message___Hit_return_00005584[0];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_00005584[1];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_00005584[2];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_00005584[3];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_00005584[4];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_00005584[5];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_00005584[6];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_00005584[7];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_00005584[8];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_00005584[9];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_00005584[10];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_00005584[0xb];
        DAT_0000e21e_1._3_1_ = s_SY008_Note_message___Hit_return_00005584[0xc];
        DAT_0000e21e_1._4_1_ = s_SY008_Note_message___Hit_return_00005584[0xd];
        DAT_0000e21e_1._5_1_ = s_SY008_Note_message___Hit_return_00005584[0xe];
        DAT_0000e21e_1._6_1_ = s_SY008_Note_message___Hit_return_00005584[0xf];
        DAT_0000e226 = s_SY008_Note_message___Hit_return_00005584[0x10];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_00005584[0x11];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_00005584[0x12];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_00005584[0x13];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_00005584[0x14];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_00005584[0x15];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_00005584[0x16];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_00005584[0x17];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_00005584[0x18];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_00005584[0x19];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_00005584[0x1a];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_00005584[0x1b];
        DAT_0000e232 = s_SY008_Note_message___Hit_return_00005584[0x1c];
        DAT_0000e232_1 = s_SY008_Note_message___Hit_return_00005584[0x1d];
        DAT_0000e234 = s_SY008_Note_message___Hit_return_00005584[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4884;
        _memcpy(&DAT_0000e235,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48a3;
        _memcpy(&DAT_0000e26a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e290 = s_SL010_Duplicate_key_s_found___00005601[0];
        DAT_0000e290_1._0_1_ = s_SL010_Duplicate_key_s_found___00005601[1];
        DAT_0000e290_1._1_1_ = s_SL010_Duplicate_key_s_found___00005601[2];
        DAT_0000e290_1._2_1_ = s_SL010_Duplicate_key_s_found___00005601[3];
        DAT_0000e290_1._3_1_ = s_SL010_Duplicate_key_s_found___00005601[4];
        DAT_0000e290_1._4_1_ = s_SL010_Duplicate_key_s_found___00005601[5];
        DAT_0000e290_1._5_1_ = s_SL010_Duplicate_key_s_found___00005601[6];
        DAT_0000e290_1._6_1_ = s_SL010_Duplicate_key_s_found___00005601[7];
        DAT_0000e298 = s_SL010_Duplicate_key_s_found___00005601[8];
        DAT_0000e298_1._0_1_ = s_SL010_Duplicate_key_s_found___00005601[9];
        DAT_0000e298_1._1_1_ = s_SL010_Duplicate_key_s_found___00005601[10];
        DAT_0000e298_1._2_1_ = s_SL010_Duplicate_key_s_found___00005601[0xb];
        DAT_0000e298_1._3_1_ = s_SL010_Duplicate_key_s_found___00005601[0xc];
        DAT_0000e298_1._4_1_ = s_SL010_Duplicate_key_s_found___00005601[0xd];
        DAT_0000e298_1._5_1_ = s_SL010_Duplicate_key_s_found___00005601[0xe];
        DAT_0000e298_1._6_1_ = s_SL010_Duplicate_key_s_found___00005601[0xf];
        DAT_0000e2a0 = s_SL010_Duplicate_key_s_found___00005601[0x10];
        DAT_0000e2a0_1._0_1_ = s_SL010_Duplicate_key_s_found___00005601[0x11];
        DAT_0000e2a0_1._1_1_ = s_SL010_Duplicate_key_s_found___00005601[0x12];
        DAT_0000e2a0_1._2_1_ = s_SL010_Duplicate_key_s_found___00005601[0x13];
        DAT_0000e2a0_1._3_1_ = s_SL010_Duplicate_key_s_found___00005601[0x14];
        DAT_0000e2a0_1._4_1_ = s_SL010_Duplicate_key_s_found___00005601[0x15];
        DAT_0000e2a0_1._5_1_ = s_SL010_Duplicate_key_s_found___00005601[0x16];
        DAT_0000e2a0_1._6_1_ = s_SL010_Duplicate_key_s_found___00005601[0x17];
        DAT_0000e2a8 = s_SL010_Duplicate_key_s_found___00005601[0x18];
        DAT_0000e2a8_1._0_1_ = s_SL010_Duplicate_key_s_found___00005601[0x19];
        DAT_0000e2a8_1._1_1_ = s_SL010_Duplicate_key_s_found___00005601[0x1a];
        DAT_0000e2a8_1._2_1_ = s_SL010_Duplicate_key_s_found___00005601[0x1b];
        DAT_0000e2ac = s_SL010_Duplicate_key_s_found___00005601[0x1c];
        DAT_0000e2ac_1 = s_SL010_Duplicate_key_s_found___00005601[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4906;
        _memcpy(&DAT_0000e2ae,"SL011 Error on auditMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4925;
        _memcpy(&DAT_0000e2cf,"SL012 Error opening Audit File = ",0x21);
        DAT_0000e2f0 = s_SL013_Error_on_reading_file___00005664[0];
        DAT_0000e2f0_1._0_1_ = s_SL013_Error_on_reading_file___00005664[1];
        DAT_0000e2f0_1._1_1_ = s_SL013_Error_on_reading_file___00005664[2];
        DAT_0000e2f0_1._2_1_ = s_SL013_Error_on_reading_file___00005664[3];
        DAT_0000e2f0_1._3_1_ = s_SL013_Error_on_reading_file___00005664[4];
        DAT_0000e2f0_1._4_1_ = s_SL013_Error_on_reading_file___00005664[5];
        DAT_0000e2f0_1._5_1_ = s_SL013_Error_on_reading_file___00005664[6];
        DAT_0000e2f0_1._6_1_ = s_SL013_Error_on_reading_file___00005664[7];
        DAT_0000e2f8 = s_SL013_Error_on_reading_file___00005664[8];
        DAT_0000e2f8_1._0_1_ = s_SL013_Error_on_reading_file___00005664[9];
        DAT_0000e2f8_1._1_1_ = s_SL013_Error_on_reading_file___00005664[10];
        DAT_0000e2f8_1._2_1_ = s_SL013_Error_on_reading_file___00005664[0xb];
        DAT_0000e2f8_1._3_1_ = s_SL013_Error_on_reading_file___00005664[0xc];
        DAT_0000e2f8_1._4_1_ = s_SL013_Error_on_reading_file___00005664[0xd];
        DAT_0000e2f8_1._5_1_ = s_SL013_Error_on_reading_file___00005664[0xe];
        DAT_0000e2f8_1._6_1_ = s_SL013_Error_on_reading_file___00005664[0xf];
        DAT_0000e300 = s_SL013_Error_on_reading_file___00005664[0x10];
        DAT_0000e300_1._0_1_ = s_SL013_Error_on_reading_file___00005664[0x11];
        DAT_0000e300_1._1_1_ = s_SL013_Error_on_reading_file___00005664[0x12];
        DAT_0000e300_1._2_1_ = s_SL013_Error_on_reading_file___00005664[0x13];
        DAT_0000e300_1._3_1_ = s_SL013_Error_on_reading_file___00005664[0x14];
        DAT_0000e300_1._4_1_ = s_SL013_Error_on_reading_file___00005664[0x15];
        DAT_0000e300_1._5_1_ = s_SL013_Error_on_reading_file___00005664[0x16];
        DAT_0000e300_1._6_1_ = s_SL013_Error_on_reading_file___00005664[0x17];
        DAT_0000e308 = s_SL013_Error_on_reading_file___00005664[0x18];
        DAT_0000e308_1._0_1_ = s_SL013_Error_on_reading_file___00005664[0x19];
        DAT_0000e308_1._1_1_ = s_SL013_Error_on_reading_file___00005664[0x1a];
        DAT_0000e308_1._2_1_ = s_SL013_Error_on_reading_file___00005664[0x1b];
        DAT_0000e30c = s_SL013_Error_on_reading_file___00005664[0x1c];
        DAT_0000e30c_1 = s_SL013_Error_on_reading_file___00005664[0x1d];
        DAT_0000e30e = s_SL014_Error_on_writing_table___00005683[0];
        DAT_0000e30e_1._0_1_ = s_SL014_Error_on_writing_table___00005683[1];
        DAT_0000e30e_1._1_1_ = s_SL014_Error_on_writing_table___00005683[2];
        DAT_0000e30e_1._2_1_ = s_SL014_Error_on_writing_table___00005683[3];
        DAT_0000e30e_1._3_1_ = s_SL014_Error_on_writing_table___00005683[4];
        DAT_0000e30e_1._4_1_ = s_SL014_Error_on_writing_table___00005683[5];
        DAT_0000e30e_1._5_1_ = s_SL014_Error_on_writing_table___00005683[6];
        DAT_0000e30e_1._6_1_ = s_SL014_Error_on_writing_table___00005683[7];
        DAT_0000e316 = s_SL014_Error_on_writing_table___00005683[8];
        DAT_0000e316_1._0_1_ = s_SL014_Error_on_writing_table___00005683[9];
        DAT_0000e316_1._1_1_ = s_SL014_Error_on_writing_table___00005683[10];
        DAT_0000e316_1._2_1_ = s_SL014_Error_on_writing_table___00005683[0xb];
        DAT_0000e316_1._3_1_ = s_SL014_Error_on_writing_table___00005683[0xc];
        DAT_0000e316_1._4_1_ = s_SL014_Error_on_writing_table___00005683[0xd];
        DAT_0000e316_1._5_1_ = s_SL014_Error_on_writing_table___00005683[0xe];
        DAT_0000e316_1._6_1_ = s_SL014_Error_on_writing_table___00005683[0xf];
        DAT_0000e31e = s_SL014_Error_on_writing_table___00005683[0x10];
        DAT_0000e31e_1._0_1_ = s_SL014_Error_on_writing_table___00005683[0x11];
        DAT_0000e31e_1._1_1_ = s_SL014_Error_on_writing_table___00005683[0x12];
        DAT_0000e31e_1._2_1_ = s_SL014_Error_on_writing_table___00005683[0x13];
        DAT_0000e31e_1._3_1_ = s_SL014_Error_on_writing_table___00005683[0x14];
        DAT_0000e31e_1._4_1_ = s_SL014_Error_on_writing_table___00005683[0x15];
        DAT_0000e31e_1._5_1_ = s_SL014_Error_on_writing_table___00005683[0x16];
        DAT_0000e31e_1._6_1_ = s_SL014_Error_on_writing_table___00005683[0x17];
        DAT_0000e326 = s_SL014_Error_on_writing_table___00005683[0x18];
        DAT_0000e326_1._0_1_ = s_SL014_Error_on_writing_table___00005683[0x19];
        DAT_0000e326_1._1_1_ = s_SL014_Error_on_writing_table___00005683[0x1a];
        DAT_0000e326_1._2_1_ = s_SL014_Error_on_writing_table___00005683[0x1b];
        DAT_0000e32a = s_SL014_Error_on_writing_table___00005683[0x1c];
        DAT_0000e32a_1 = s_SL014_Error_on_writing_table___00005683[0x1d];
        DAT_0000e32c = s_SL014_Error_on_writing_table___00005683[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49d8;
        _memcpy(&DAT_0000e32d,"SL015 Error opening Audit Table = ",0x22);
        DAT_0000e34f = s_SL018_RDBMS_details___000056c6[0];
        DAT_0000e34f_1._0_1_ = s_SL018_RDBMS_details___000056c6[1];
        DAT_0000e34f_1._1_1_ = s_SL018_RDBMS_details___000056c6[2];
        DAT_0000e34f_1._2_1_ = s_SL018_RDBMS_details___000056c6[3];
        DAT_0000e34f_1._3_1_ = s_SL018_RDBMS_details___000056c6[4];
        DAT_0000e34f_1._4_1_ = s_SL018_RDBMS_details___000056c6[5];
        DAT_0000e34f_1._5_1_ = s_SL018_RDBMS_details___000056c6[6];
        DAT_0000e34f_1._6_1_ = s_SL018_RDBMS_details___000056c6[7];
        DAT_0000e357 = s_SL018_RDBMS_details___000056c6[8];
        DAT_0000e357_1._0_1_ = s_SL018_RDBMS_details___000056c6[9];
        DAT_0000e357_1._1_1_ = s_SL018_RDBMS_details___000056c6[10];
        DAT_0000e357_1._2_1_ = s_SL018_RDBMS_details___000056c6[0xb];
        DAT_0000e357_1._3_1_ = s_SL018_RDBMS_details___000056c6[0xc];
        DAT_0000e357_1._4_1_ = s_SL018_RDBMS_details___000056c6[0xd];
        DAT_0000e357_1._5_1_ = s_SL018_RDBMS_details___000056c6[0xe];
        DAT_0000e357_1._6_1_ = s_SL018_RDBMS_details___000056c6[0xf];
        DAT_0000e35f = s_SL018_RDBMS_details___000056c6[0x10];
        DAT_0000e35f_1._0_1_ = s_SL018_RDBMS_details___000056c6[0x11];
        DAT_0000e35f_1._1_1_ = s_SL018_RDBMS_details___000056c6[0x12];
        DAT_0000e35f_1._2_1_ = s_SL018_RDBMS_details___000056c6[0x13];
        DAT_0000e363 = s_SL018_RDBMS_details___000056c6[0x14];
        DAT_0000e363_1 = s_SL018_RDBMS_details___000056c6[0x15];
        DAT_0000e365 = s_SL097_No_Audit_file_present_000056dd[0];
        DAT_0000e365_1._0_1_ = s_SL097_No_Audit_file_present_000056dd[1];
        DAT_0000e365_1._1_1_ = s_SL097_No_Audit_file_present_000056dd[2];
        DAT_0000e365_1._2_1_ = s_SL097_No_Audit_file_present_000056dd[3];
        DAT_0000e365_1._3_1_ = s_SL097_No_Audit_file_present_000056dd[4];
        DAT_0000e365_1._4_1_ = s_SL097_No_Audit_file_present_000056dd[5];
        DAT_0000e365_1._5_1_ = s_SL097_No_Audit_file_present_000056dd[6];
        DAT_0000e365_1._6_1_ = s_SL097_No_Audit_file_present_000056dd[7];
        DAT_0000e36d = s_SL097_No_Audit_file_present_000056dd[8];
        DAT_0000e36d_1._0_1_ = s_SL097_No_Audit_file_present_000056dd[9];
        DAT_0000e36d_1._1_1_ = s_SL097_No_Audit_file_present_000056dd[10];
        DAT_0000e36d_1._2_1_ = s_SL097_No_Audit_file_present_000056dd[0xb];
        DAT_0000e36d_1._3_1_ = s_SL097_No_Audit_file_present_000056dd[0xc];
        DAT_0000e36d_1._4_1_ = s_SL097_No_Audit_file_present_000056dd[0xd];
        DAT_0000e36d_1._5_1_ = s_SL097_No_Audit_file_present_000056dd[0xe];
        DAT_0000e36d_1._6_1_ = s_SL097_No_Audit_file_present_000056dd[0xf];
        DAT_0000e375 = s_SL097_No_Audit_file_present_000056dd[0x10];
        DAT_0000e375_1._0_1_ = s_SL097_No_Audit_file_present_000056dd[0x11];
        DAT_0000e375_1._1_1_ = s_SL097_No_Audit_file_present_000056dd[0x12];
        DAT_0000e375_1._2_1_ = s_SL097_No_Audit_file_present_000056dd[0x13];
        DAT_0000e375_1._3_1_ = s_SL097_No_Audit_file_present_000056dd[0x14];
        DAT_0000e375_1._4_1_ = s_SL097_No_Audit_file_present_000056dd[0x15];
        DAT_0000e375_1._5_1_ = s_SL097_No_Audit_file_present_000056dd[0x16];
        DAT_0000e375_1._6_1_ = s_SL097_No_Audit_file_present_000056dd[0x17];
        DAT_0000e37d = s_SL097_No_Audit_file_present_000056dd[0x18];
        DAT_0000e37d_1._0_1_ = s_SL097_No_Audit_file_present_000056dd[0x19];
        DAT_0000e37d_1._1_1_ = s_SL097_No_Audit_file_present_000056dd[0x1a];
        DAT_0000e37d_1._2_1_ = s_SL097_No_Audit_file_present_000056dd[0x1b];
        DAT_0000e381 = s_SL097_No_Audit_file_present_000056dd[0x1c];
        DAT_0000e381_1 = s_SL097_No_Audit_file_present_000056dd[0x1d];
        DAT_0000e383 = s_SL099_Ignoring__000056fc[0];
        DAT_0000e383_1._0_1_ = s_SL099_Ignoring__000056fc[1];
        DAT_0000e383_1._1_1_ = s_SL099_Ignoring__000056fc[2];
        DAT_0000e383_1._2_1_ = s_SL099_Ignoring__000056fc[3];
        DAT_0000e383_1._3_1_ = s_SL099_Ignoring__000056fc[4];
        DAT_0000e383_1._4_1_ = s_SL099_Ignoring__000056fc[5];
        DAT_0000e383_1._5_1_ = s_SL099_Ignoring__000056fc[6];
        DAT_0000e383_1._6_1_ = s_SL099_Ignoring__000056fc[7];
        DAT_0000e38b = s_SL099_Ignoring__000056fc[8];
        DAT_0000e38b_1._0_1_ = s_SL099_Ignoring__000056fc[9];
        DAT_0000e38b_1._1_1_ = s_SL099_Ignoring__000056fc[10];
        DAT_0000e38b_1._2_1_ = s_SL099_Ignoring__000056fc[0xb];
        DAT_0000e38f = s_SL099_Ignoring__000056fc[0xc];
        DAT_0000e38f_1 = s_SL099_Ignoring__000056fc[0xd];
        DAT_0000e391 = s_SL099_Ignoring__000056fc[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a9c;
        _memset(&_auditLD__b_465,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ab6;
        _cob_file_malloc(&_auditLD__h_SYSTEM_FILE,&_auditLD__k_SYSTEM_FILE,1,0);
        *_auditLD__k_SYSTEM_FILE = &_auditLD__f_326;
        *(undefined4 *)((long)_auditLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_auditLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_auditLD__h_SYSTEM_FILE = "system-file";
        _auditLD__h_SYSTEM_FILE[1] = &_auditLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b1c;
        _memset(&_auditLD__h_SYSTEM_FILE_status,0x30,2);
        _auditLD__h_SYSTEM_FILE[2] = &_auditLD__f_399;
        _auditLD__h_SYSTEM_FILE[3] = &_auditLD__f_275;
        _auditLD__h_SYSTEM_FILE[4] = 0;
        _auditLD__h_SYSTEM_FILE[10] = 0x400;
        _auditLD__h_SYSTEM_FILE[0xb] = 0x400;
        _auditLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_auditLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_auditLD__h_SYSTEM_FILE + 0xf) = 1;
        _auditLD__initialized = 1;
      }
      *(int *)(_auditLD__module + 0x60) = *(int *)(_auditLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002fd3;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e80;
        _cob_get_environment(&_c_28,&_auditLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e93;
        _cob_get_environment(&_c_29,&_auditLD__f_279);
        if ((_auditLD__b_280 == ' ') || (_auditLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ed6;
          _cob_display_field(&_auditLD__f_454,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2efe;
          _cob_display_field(&_auditLD__f_453,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f1e;
          _cob_accept_field(&_auditLD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d09;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f4c;
          _cob_stop_run(_auditLD__b_2);
        }
        if ((_auditLD__b_280 == '\\') || (_auditLD__b_280 == '/')) {
          _auditLD__b_278 = _auditLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004cd2:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004d09:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004d0e;
  ___stack_chk_fail();
}


// ========================================
// Function: _auditLD_module_init
// Address:  00004d10
// ========================================

void _auditLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "auditLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:53";
  *(char **)(param_1 + 0x20) = "auditLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6d;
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
// Address:  00004e7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004e85
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004e8b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004e91
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004e97
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004e9d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004ea3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004ea9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004eaf
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004eb5
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004ebb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ebb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004ec1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004ec7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004ecd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004ed3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004ed9
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004edf
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004edf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004ee5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004eeb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004ef1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004ef7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004efd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004efd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004f03
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004f09
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004f0f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004f15
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004f1b
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004f21
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004f27
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004f2d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004f33
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004f39
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004f3f
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004f45
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004f4b
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004f51
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004f57
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004f5d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
