// Ghidra decompiled output for: common_sldelinvnosLD.dylib
// Decompiled at: Mon Apr 06 13:45:07 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sldelinvnosLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sldelinvnosLD
// Address:  00000710
// ========================================

void _sldelinvnosLD(void)

{
  _sldelinvnosLD_(0);
  return;
}


// ========================================
// Function: _sldelinvnosLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sldelinvnosLD_(int param_1)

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
        if (_sldelinvnosLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004bad;
        }
        if ((_sldelinvnosLD__module != 0) && (*(int *)(_sldelinvnosLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004be4;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4b12;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sldelinvnosLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4b39;
          _cob_close(_sldelinvnosLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b4c;
        _cob_file_free(&_sldelinvnosLD__h_SYSTEM_FILE,&_sldelinvnosLD__k_SYSTEM_FILE);
        __sldelinvnosLD__call_ACAS__Sysout = 0;
        __sldelinvnosLD__call_MySQL_commit = 0;
        __sldelinvnosLD__call_MySQL_rollback = 0;
        __sldelinvnosLD__call_acas017 = 0;
        __sldelinvnosLD__call_acas__get__params = 0;
        _sldelinvnosLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b99;
        _cob_module_free(&_sldelinvnosLD__module);
        _sldelinvnosLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_sldelinvnosLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_sldelinvnosLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000036e5;
      if (_sldelinvnosLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3712;
        _sldelinvnosLD_module_init(_sldelinvnosLD__module);
        *(undefined8 *)(_sldelinvnosLD__module + 0x38) = 0;
        *(undefined **)(_sldelinvnosLD__module + 0x40) = &_sldelinvnosLD__f_451;
        *(undefined8 *)(_sldelinvnosLD__module + 0x48) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0x98) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xa0) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xa8) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xb0) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xc0) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xb8) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 200) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xd0) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xd8) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xe0) = 0;
        *(undefined8 *)(_sldelinvnosLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3814;
        _cob_set_cancel(_sldelinvnosLD__module);
        _sldelinvnosLD__b_2 = 0;
        _sldelinvnosLD__b_276 = s_sldelinvnosLD__3_02_15__000051ea[0];
        _sldelinvnosLD__b_276_1._0_1_ = s_sldelinvnosLD__3_02_15__000051ea[1];
        _sldelinvnosLD__b_276_1._1_1_ = s_sldelinvnosLD__3_02_15__000051ea[2];
        _sldelinvnosLD__b_276_1._2_1_ = s_sldelinvnosLD__3_02_15__000051ea[3];
        _sldelinvnosLD__b_276_1._3_1_ = s_sldelinvnosLD__3_02_15__000051ea[4];
        _sldelinvnosLD__b_276_1._4_1_ = s_sldelinvnosLD__3_02_15__000051ea[5];
        _sldelinvnosLD__b_276_1._5_1_ = s_sldelinvnosLD__3_02_15__000051ea[6];
        _sldelinvnosLD__b_276_1._6_1_ = s_sldelinvnosLD__3_02_15__000051ea[7];
        DAT_00007ae8 = s_sldelinvnosLD__3_02_15__000051ea[8];
        DAT_00007ae8_1._0_1_ = s_sldelinvnosLD__3_02_15__000051ea[9];
        DAT_00007ae8_1._1_1_ = s_sldelinvnosLD__3_02_15__000051ea[10];
        DAT_00007ae8_1._2_1_ = s_sldelinvnosLD__3_02_15__000051ea[0xb];
        DAT_00007ae8_1._3_1_ = s_sldelinvnosLD__3_02_15__000051ea[0xc];
        DAT_00007ae8_1._4_1_ = s_sldelinvnosLD__3_02_15__000051ea[0xd];
        DAT_00007ae8_1._5_1_ = s_sldelinvnosLD__3_02_15__000051ea[0xe];
        DAT_00007ae8_1._6_1_ = s_sldelinvnosLD__3_02_15__000051ea[0xf];
        DAT_00007af0 = s_sldelinvnosLD__3_02_15__000051ea[0x10];
        DAT_00007af0_1._0_1_ = s_sldelinvnosLD__3_02_15__000051ea[0x11];
        DAT_00007af0_1._1_1_ = s_sldelinvnosLD__3_02_15__000051ea[0x12];
        DAT_00007af0_1._2_1_ = s_sldelinvnosLD__3_02_15__000051ea[0x13];
        DAT_00007af4 = s_sldelinvnosLD__3_02_15__000051ea[0x14];
        DAT_00007af4_1 = s_sldelinvnosLD__3_02_15__000051ea[0x15];
        DAT_00007af6 = s_sldelinvnosLD__3_02_15__000051ea[0x16];
        _sldelinvnosLD__b_277 = 0;
        _sldelinvnosLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3884;
        _memset(&_sldelinvnosLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x389a;
        _memset(&_sldelinvnosLD__b_280,0x20,500);
        _sldelinvnosLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38b7;
        _memset(&_sldelinvnosLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38cd;
        _memset(&_sldelinvnosLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38e3;
        _memset(&_sldelinvnosLD__b_285,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38fd;
        _memset(&DAT_00008566,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3917;
        _memset(&DAT_0000856c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3931;
        _memset(&DAT_00008572,0x30,6);
        DAT_00008578 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x394e;
        _memset(&_sldelinvnosLD__b_291,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3964;
        _memset(&_sldelinvnosLD__b_292,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x397a;
        _memset(&_sldelinvnosLD__b_293,0x20,0x144);
        _sldelinvnosLD__b_300 = 0x31;
        DAT_00008781 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a2;
        _memset(&DAT_00008782,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b8;
        _memset(&_sldelinvnosLD__b_306,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39cf;
        _memset(&DAT_00008798,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39e9;
        _memset(&DAT_0000879c,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ff;
        _memset(&_sldelinvnosLD__b_310,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a16;
        _memset(&DAT_000087b3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a30;
        _memset(&DAT_000087b7,0x30,2);
        DAT_000087b9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a51;
        _memset(&DAT_000087ba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6b;
        _memset(&DAT_000087c2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a88;
        _memset(&DAT_000089cf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa5;
        _memset(&DAT_00008bdc,0x20,0x16);
        DAT_00008bf2 = 0x20;
        DAT_00008bf3 = 0x30;
        DAT_00008bf4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad7;
        _memset(&DAT_00008bf5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af4;
        _memset(&DAT_00008bf8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b11;
        _memset(&DAT_00008bfd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2e;
        _memset(&DAT_00008dfd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b4b;
        _memset(&DAT_00008e02,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b68;
        _memset(&DAT_00008e42,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b85;
        _memset(&DAT_00008f29,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba2;
        _memset(&DAT_00008f2b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbf;
        _memset(&DAT_00008f32,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdc;
        _memset(&DAT_00008f3e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf9;
        _memset(&DAT_00008f4a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c16;
        _memset(&DAT_00008f56,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c33;
        _memset(&DAT_00008f76,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c50;
        _memset(&DAT_00008fb6,0x20,5);
        DAT_00008fbb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c74;
        _memset(&DAT_00008fbc,0x30,5);
        _sldelinvnosLD__b_381 = s_pretrans_tmp_00005202[0];
        _sldelinvnosLD__b_381_1._0_1_ = s_pretrans_tmp_00005202[1];
        _sldelinvnosLD__b_381_1._1_1_ = s_pretrans_tmp_00005202[2];
        _sldelinvnosLD__b_381_1._2_1_ = s_pretrans_tmp_00005202[3];
        _sldelinvnosLD__b_381_1._3_1_ = s_pretrans_tmp_00005202[4];
        _sldelinvnosLD__b_381_1._4_1_ = s_pretrans_tmp_00005202[5];
        _sldelinvnosLD__b_381_1._5_1_ = s_pretrans_tmp_00005202[6];
        _sldelinvnosLD__b_381_1._6_1_ = s_pretrans_tmp_00005202[7];
        DAT_00008fd8 = s_pretrans_tmp_00005202[8];
        DAT_00008fd8_1._0_1_ = s_pretrans_tmp_00005202[9];
        DAT_00008fd8_1._1_1_ = s_pretrans_tmp_00005202[10];
        DAT_00008fd8_1._2_1_ = s_pretrans_tmp_00005202[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca8;
        _memset(&DAT_00008fdc,0x20,0x208);
        DAT_000091e4 = s_postrans_tmp_0000520f[0];
        DAT_000091e4_1._0_1_ = s_postrans_tmp_0000520f[1];
        DAT_000091e4_1._1_1_ = s_postrans_tmp_0000520f[2];
        DAT_000091e4_1._2_1_ = s_postrans_tmp_0000520f[3];
        DAT_000091e4_1._3_1_ = s_postrans_tmp_0000520f[4];
        DAT_000091e4_1._4_1_ = s_postrans_tmp_0000520f[5];
        DAT_000091e4_1._5_1_ = s_postrans_tmp_0000520f[6];
        DAT_000091e4_1._6_1_ = s_postrans_tmp_0000520f[7];
        DAT_000091ec = s_postrans_tmp_0000520f[8];
        DAT_000091ec_1._0_1_ = s_postrans_tmp_0000520f[9];
        DAT_000091ec_1._1_1_ = s_postrans_tmp_0000520f[10];
        DAT_000091ec_1._2_1_ = s_postrans_tmp_0000520f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce3;
        _memset(&DAT_000091f0,0x20,0x208);
        DAT_000093f8 = s_system_dat_0000521c[0];
        DAT_000093f8_1._0_1_ = s_system_dat_0000521c[1];
        DAT_000093f8_1._1_1_ = s_system_dat_0000521c[2];
        DAT_000093f8_1._2_1_ = s_system_dat_0000521c[3];
        DAT_000093f8_1._3_1_ = s_system_dat_0000521c[4];
        DAT_000093f8_1._4_1_ = s_system_dat_0000521c[5];
        DAT_000093f8_1._5_1_ = s_system_dat_0000521c[6];
        DAT_000093f8_1._6_1_ = s_system_dat_0000521c[7];
        DAT_00009400 = s_system_dat_0000521c[8];
        DAT_00009400_1 = s_system_dat_0000521c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d20;
        _memset(&DAT_00009402,0x20,0x20a);
        DAT_0000960c = s_archive_dat_00005227[0];
        DAT_0000960c_1._0_1_ = s_archive_dat_00005227[1];
        DAT_0000960c_1._1_1_ = s_archive_dat_00005227[2];
        DAT_0000960c_1._2_1_ = s_archive_dat_00005227[3];
        DAT_0000960c_1._3_1_ = s_archive_dat_00005227[4];
        DAT_0000960c_1._4_1_ = s_archive_dat_00005227[5];
        DAT_0000960c_1._5_1_ = s_archive_dat_00005227[6];
        DAT_0000960c_1._6_1_ = s_archive_dat_00005227[7];
        DAT_00009614 = s_archive_dat_00005227[8];
        DAT_00009614_1 = s_archive_dat_00005227[9];
        DAT_00009616 = s_archive_dat_00005227[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d69;
        _memset(&DAT_00009617,0x20,0x209);
        DAT_00009820 = s_final_dat_00005233[0];
        DAT_00009820_1._0_1_ = s_final_dat_00005233[1];
        DAT_00009820_1._1_1_ = s_final_dat_00005233[2];
        DAT_00009820_1._2_1_ = s_final_dat_00005233[3];
        DAT_00009820_1._3_1_ = s_final_dat_00005233[4];
        DAT_00009820_1._4_1_ = s_final_dat_00005233[5];
        DAT_00009820_1._5_1_ = s_final_dat_00005233[6];
        DAT_00009820_1._6_1_ = s_final_dat_00005233[7];
        DAT_00009828 = s_final_dat_00005233[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da4;
        _memset(&DAT_00009829,0x20,0x20b);
        DAT_00009a34 = s_slautogen_dat_0000523d[0];
        DAT_00009a34_1._0_1_ = s_slautogen_dat_0000523d[1];
        DAT_00009a34_1._1_1_ = s_slautogen_dat_0000523d[2];
        DAT_00009a34_1._2_1_ = s_slautogen_dat_0000523d[3];
        DAT_00009a34_1._3_1_ = s_slautogen_dat_0000523d[4];
        DAT_00009a34_1._4_1_ = s_slautogen_dat_0000523d[5];
        DAT_00009a34_1._5_1_ = s_slautogen_dat_0000523d[6];
        DAT_00009a34_1._6_1_ = s_slautogen_dat_0000523d[7];
        DAT_00009a3c = s_slautogen_dat_0000523d[8];
        DAT_00009a3c_1._0_1_ = s_slautogen_dat_0000523d[9];
        DAT_00009a3c_1._1_1_ = s_slautogen_dat_0000523d[10];
        DAT_00009a3c_1._2_1_ = s_slautogen_dat_0000523d[0xb];
        DAT_00009a40 = s_slautogen_dat_0000523d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3deb;
        _memset(&DAT_00009a41,0x20,0x207);
        DAT_00009c48 = s_ledger_dat_0000524b[0];
        DAT_00009c48_1._0_1_ = s_ledger_dat_0000524b[1];
        DAT_00009c48_1._1_1_ = s_ledger_dat_0000524b[2];
        DAT_00009c48_1._2_1_ = s_ledger_dat_0000524b[3];
        DAT_00009c48_1._3_1_ = s_ledger_dat_0000524b[4];
        DAT_00009c48_1._4_1_ = s_ledger_dat_0000524b[5];
        DAT_00009c48_1._5_1_ = s_ledger_dat_0000524b[6];
        DAT_00009c48_1._6_1_ = s_ledger_dat_0000524b[7];
        DAT_00009c50 = s_ledger_dat_0000524b[8];
        DAT_00009c50_1 = s_ledger_dat_0000524b[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e28;
        _memset(&DAT_00009c52,0x20,0x20a);
        DAT_00009e5c = s_posting_dat_00005256[0];
        DAT_00009e5c_1._0_1_ = s_posting_dat_00005256[1];
        DAT_00009e5c_1._1_1_ = s_posting_dat_00005256[2];
        DAT_00009e5c_1._2_1_ = s_posting_dat_00005256[3];
        DAT_00009e5c_1._3_1_ = s_posting_dat_00005256[4];
        DAT_00009e5c_1._4_1_ = s_posting_dat_00005256[5];
        DAT_00009e5c_1._5_1_ = s_posting_dat_00005256[6];
        DAT_00009e5c_1._6_1_ = s_posting_dat_00005256[7];
        DAT_00009e64 = s_posting_dat_00005256[8];
        DAT_00009e64_1 = s_posting_dat_00005256[9];
        DAT_00009e66 = s_posting_dat_00005256[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e71;
        _memset(&DAT_00009e67,0x20,0x209);
        DAT_0000a070 = s_batch_dat_00005262[0];
        DAT_0000a070_1._0_1_ = s_batch_dat_00005262[1];
        DAT_0000a070_1._1_1_ = s_batch_dat_00005262[2];
        DAT_0000a070_1._2_1_ = s_batch_dat_00005262[3];
        DAT_0000a070_1._3_1_ = s_batch_dat_00005262[4];
        DAT_0000a070_1._4_1_ = s_batch_dat_00005262[5];
        DAT_0000a070_1._5_1_ = s_batch_dat_00005262[6];
        DAT_0000a070_1._6_1_ = s_batch_dat_00005262[7];
        DAT_0000a078 = s_batch_dat_00005262[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eac;
        _memset(&DAT_0000a079,0x20,0x20b);
        DAT_0000a284 = s_postings2irs_dat_0000526c[0];
        DAT_0000a284_1._0_1_ = s_postings2irs_dat_0000526c[1];
        DAT_0000a284_1._1_1_ = s_postings2irs_dat_0000526c[2];
        DAT_0000a284_1._2_1_ = s_postings2irs_dat_0000526c[3];
        DAT_0000a284_1._3_1_ = s_postings2irs_dat_0000526c[4];
        DAT_0000a284_1._4_1_ = s_postings2irs_dat_0000526c[5];
        DAT_0000a284_1._5_1_ = s_postings2irs_dat_0000526c[6];
        DAT_0000a284_1._6_1_ = s_postings2irs_dat_0000526c[7];
        DAT_0000a28c = s_postings2irs_dat_0000526c[8];
        DAT_0000a28c_1._0_1_ = s_postings2irs_dat_0000526c[9];
        DAT_0000a28c_1._1_1_ = s_postings2irs_dat_0000526c[10];
        DAT_0000a28c_1._2_1_ = s_postings2irs_dat_0000526c[0xb];
        DAT_0000a28c_1._3_1_ = s_postings2irs_dat_0000526c[0xc];
        DAT_0000a28c_1._4_1_ = s_postings2irs_dat_0000526c[0xd];
        DAT_0000a28c_1._5_1_ = s_postings2irs_dat_0000526c[0xe];
        DAT_0000a28c_1._6_1_ = s_postings2irs_dat_0000526c[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ee9;
        _memset(&DAT_0000a294,0x20,0x204);
        DAT_0000a498 = s_tmp_stock_dat_0000527d[0];
        DAT_0000a498_1._0_1_ = s_tmp_stock_dat_0000527d[1];
        DAT_0000a498_1._1_1_ = s_tmp_stock_dat_0000527d[2];
        DAT_0000a498_1._2_1_ = s_tmp_stock_dat_0000527d[3];
        DAT_0000a498_1._3_1_ = s_tmp_stock_dat_0000527d[4];
        DAT_0000a498_1._4_1_ = s_tmp_stock_dat_0000527d[5];
        DAT_0000a498_1._5_1_ = s_tmp_stock_dat_0000527d[6];
        DAT_0000a498_1._6_1_ = s_tmp_stock_dat_0000527d[7];
        DAT_0000a4a0 = s_tmp_stock_dat_0000527d[8];
        DAT_0000a4a0_1._0_1_ = s_tmp_stock_dat_0000527d[9];
        DAT_0000a4a0_1._1_1_ = s_tmp_stock_dat_0000527d[10];
        DAT_0000a4a0_1._2_1_ = s_tmp_stock_dat_0000527d[0xb];
        DAT_0000a4a4 = s_tmp_stock_dat_0000527d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f30;
        _memset(&DAT_0000a4a5,0x20,0x207);
        DAT_0000a6ac = s_staudit_dat_0000528b[0];
        DAT_0000a6ac_1._0_1_ = s_staudit_dat_0000528b[1];
        DAT_0000a6ac_1._1_1_ = s_staudit_dat_0000528b[2];
        DAT_0000a6ac_1._2_1_ = s_staudit_dat_0000528b[3];
        DAT_0000a6ac_1._3_1_ = s_staudit_dat_0000528b[4];
        DAT_0000a6ac_1._4_1_ = s_staudit_dat_0000528b[5];
        DAT_0000a6ac_1._5_1_ = s_staudit_dat_0000528b[6];
        DAT_0000a6ac_1._6_1_ = s_staudit_dat_0000528b[7];
        DAT_0000a6b4 = s_staudit_dat_0000528b[8];
        DAT_0000a6b4_1 = s_staudit_dat_0000528b[9];
        DAT_0000a6b6 = s_staudit_dat_0000528b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f79;
        _memset(&DAT_0000a6b7,0x20,0x209);
        DAT_0000a8c0 = s_stockctl_dat_00005297[0];
        DAT_0000a8c0_1._0_1_ = s_stockctl_dat_00005297[1];
        DAT_0000a8c0_1._1_1_ = s_stockctl_dat_00005297[2];
        DAT_0000a8c0_1._2_1_ = s_stockctl_dat_00005297[3];
        DAT_0000a8c0_1._3_1_ = s_stockctl_dat_00005297[4];
        DAT_0000a8c0_1._4_1_ = s_stockctl_dat_00005297[5];
        DAT_0000a8c0_1._5_1_ = s_stockctl_dat_00005297[6];
        DAT_0000a8c0_1._6_1_ = s_stockctl_dat_00005297[7];
        DAT_0000a8c8 = s_stockctl_dat_00005297[8];
        DAT_0000a8c8_1._0_1_ = s_stockctl_dat_00005297[9];
        DAT_0000a8c8_1._1_1_ = s_stockctl_dat_00005297[10];
        DAT_0000a8c8_1._2_1_ = s_stockctl_dat_00005297[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb4;
        _memset(&DAT_0000a8cc,0x20,0x208);
        DAT_0000aad4 = s_salesled_dat_000052a4[0];
        DAT_0000aad4_1._0_1_ = s_salesled_dat_000052a4[1];
        DAT_0000aad4_1._1_1_ = s_salesled_dat_000052a4[2];
        DAT_0000aad4_1._2_1_ = s_salesled_dat_000052a4[3];
        DAT_0000aad4_1._3_1_ = s_salesled_dat_000052a4[4];
        DAT_0000aad4_1._4_1_ = s_salesled_dat_000052a4[5];
        DAT_0000aad4_1._5_1_ = s_salesled_dat_000052a4[6];
        DAT_0000aad4_1._6_1_ = s_salesled_dat_000052a4[7];
        DAT_0000aadc = s_salesled_dat_000052a4[8];
        DAT_0000aadc_1._0_1_ = s_salesled_dat_000052a4[9];
        DAT_0000aadc_1._1_1_ = s_salesled_dat_000052a4[10];
        DAT_0000aadc_1._2_1_ = s_salesled_dat_000052a4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fef;
        _memset(&DAT_0000aae0,0x20,0x208);
        DAT_0000ace8 = s_value_dat_000052b1[0];
        DAT_0000ace8_1._0_1_ = s_value_dat_000052b1[1];
        DAT_0000ace8_1._1_1_ = s_value_dat_000052b1[2];
        DAT_0000ace8_1._2_1_ = s_value_dat_000052b1[3];
        DAT_0000ace8_1._3_1_ = s_value_dat_000052b1[4];
        DAT_0000ace8_1._4_1_ = s_value_dat_000052b1[5];
        DAT_0000ace8_1._5_1_ = s_value_dat_000052b1[6];
        DAT_0000ace8_1._6_1_ = s_value_dat_000052b1[7];
        DAT_0000acf0 = s_value_dat_000052b1[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x402a;
        _memset(&DAT_0000acf1,0x20,0x20b);
        DAT_0000aefc = s_delivery_dat_000052bb[0];
        DAT_0000aefc_1._0_1_ = s_delivery_dat_000052bb[1];
        DAT_0000aefc_1._1_1_ = s_delivery_dat_000052bb[2];
        DAT_0000aefc_1._2_1_ = s_delivery_dat_000052bb[3];
        DAT_0000aefc_1._3_1_ = s_delivery_dat_000052bb[4];
        DAT_0000aefc_1._4_1_ = s_delivery_dat_000052bb[5];
        DAT_0000aefc_1._5_1_ = s_delivery_dat_000052bb[6];
        DAT_0000aefc_1._6_1_ = s_delivery_dat_000052bb[7];
        DAT_0000af04 = s_delivery_dat_000052bb[8];
        DAT_0000af04_1._0_1_ = s_delivery_dat_000052bb[9];
        DAT_0000af04_1._1_1_ = s_delivery_dat_000052bb[10];
        DAT_0000af04_1._2_1_ = s_delivery_dat_000052bb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4065;
        _memset(&DAT_0000af08,0x20,0x208);
        DAT_0000b110 = s_analysis_dat_000052c8[0];
        DAT_0000b110_1._0_1_ = s_analysis_dat_000052c8[1];
        DAT_0000b110_1._1_1_ = s_analysis_dat_000052c8[2];
        DAT_0000b110_1._2_1_ = s_analysis_dat_000052c8[3];
        DAT_0000b110_1._3_1_ = s_analysis_dat_000052c8[4];
        DAT_0000b110_1._4_1_ = s_analysis_dat_000052c8[5];
        DAT_0000b110_1._5_1_ = s_analysis_dat_000052c8[6];
        DAT_0000b110_1._6_1_ = s_analysis_dat_000052c8[7];
        DAT_0000b118 = s_analysis_dat_000052c8[8];
        DAT_0000b118_1._0_1_ = s_analysis_dat_000052c8[9];
        DAT_0000b118_1._1_1_ = s_analysis_dat_000052c8[10];
        DAT_0000b118_1._2_1_ = s_analysis_dat_000052c8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40a0;
        _memset(&DAT_0000b11c,0x20,0x208);
        DAT_0000b324 = s_invoice_dat_000052d5[0];
        DAT_0000b324_1._0_1_ = s_invoice_dat_000052d5[1];
        DAT_0000b324_1._1_1_ = s_invoice_dat_000052d5[2];
        DAT_0000b324_1._2_1_ = s_invoice_dat_000052d5[3];
        DAT_0000b324_1._3_1_ = s_invoice_dat_000052d5[4];
        DAT_0000b324_1._4_1_ = s_invoice_dat_000052d5[5];
        DAT_0000b324_1._5_1_ = s_invoice_dat_000052d5[6];
        DAT_0000b324_1._6_1_ = s_invoice_dat_000052d5[7];
        DAT_0000b32c = s_invoice_dat_000052d5[8];
        DAT_0000b32c_1 = s_invoice_dat_000052d5[9];
        DAT_0000b32e = s_invoice_dat_000052d5[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40e9;
        _memset(&DAT_0000b32f,0x20,0x209);
        DAT_0000b538 = s_delinvno_dat_000052e1[0];
        DAT_0000b538_1._0_1_ = s_delinvno_dat_000052e1[1];
        DAT_0000b538_1._1_1_ = s_delinvno_dat_000052e1[2];
        DAT_0000b538_1._2_1_ = s_delinvno_dat_000052e1[3];
        DAT_0000b538_1._3_1_ = s_delinvno_dat_000052e1[4];
        DAT_0000b538_1._4_1_ = s_delinvno_dat_000052e1[5];
        DAT_0000b538_1._5_1_ = s_delinvno_dat_000052e1[6];
        DAT_0000b538_1._6_1_ = s_delinvno_dat_000052e1[7];
        DAT_0000b540 = s_delinvno_dat_000052e1[8];
        DAT_0000b540_1._0_1_ = s_delinvno_dat_000052e1[9];
        DAT_0000b540_1._1_1_ = s_delinvno_dat_000052e1[10];
        DAT_0000b540_1._2_1_ = s_delinvno_dat_000052e1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4124;
        _memset(&DAT_0000b544,0x20,0x208);
        DAT_0000b74c = s_openitm2_dat_000052ee[0];
        DAT_0000b74c_1._0_1_ = s_openitm2_dat_000052ee[1];
        DAT_0000b74c_1._1_1_ = s_openitm2_dat_000052ee[2];
        DAT_0000b74c_1._2_1_ = s_openitm2_dat_000052ee[3];
        DAT_0000b74c_1._3_1_ = s_openitm2_dat_000052ee[4];
        DAT_0000b74c_1._4_1_ = s_openitm2_dat_000052ee[5];
        DAT_0000b74c_1._5_1_ = s_openitm2_dat_000052ee[6];
        DAT_0000b74c_1._6_1_ = s_openitm2_dat_000052ee[7];
        DAT_0000b754 = s_openitm2_dat_000052ee[8];
        DAT_0000b754_1._0_1_ = s_openitm2_dat_000052ee[9];
        DAT_0000b754_1._1_1_ = s_openitm2_dat_000052ee[10];
        DAT_0000b754_1._2_1_ = s_openitm2_dat_000052ee[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x415f;
        _memset(&DAT_0000b758,0x20,0x208);
        DAT_0000b960 = s_openitm3_dat_000052fb[0];
        DAT_0000b960_1._0_1_ = s_openitm3_dat_000052fb[1];
        DAT_0000b960_1._1_1_ = s_openitm3_dat_000052fb[2];
        DAT_0000b960_1._2_1_ = s_openitm3_dat_000052fb[3];
        DAT_0000b960_1._3_1_ = s_openitm3_dat_000052fb[4];
        DAT_0000b960_1._4_1_ = s_openitm3_dat_000052fb[5];
        DAT_0000b960_1._5_1_ = s_openitm3_dat_000052fb[6];
        DAT_0000b960_1._6_1_ = s_openitm3_dat_000052fb[7];
        DAT_0000b968 = s_openitm3_dat_000052fb[8];
        DAT_0000b968_1._0_1_ = s_openitm3_dat_000052fb[9];
        DAT_0000b968_1._1_1_ = s_openitm3_dat_000052fb[10];
        DAT_0000b968_1._2_1_ = s_openitm3_dat_000052fb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x419a;
        _memset(&DAT_0000b96c,0x20,0x208);
        DAT_0000bb74 = s_oisort_wrk_00005308[0];
        DAT_0000bb74_1._0_1_ = s_oisort_wrk_00005308[1];
        DAT_0000bb74_1._1_1_ = s_oisort_wrk_00005308[2];
        DAT_0000bb74_1._2_1_ = s_oisort_wrk_00005308[3];
        DAT_0000bb74_1._3_1_ = s_oisort_wrk_00005308[4];
        DAT_0000bb74_1._4_1_ = s_oisort_wrk_00005308[5];
        DAT_0000bb74_1._5_1_ = s_oisort_wrk_00005308[6];
        DAT_0000bb74_1._6_1_ = s_oisort_wrk_00005308[7];
        DAT_0000bb7c = s_oisort_wrk_00005308[8];
        DAT_0000bb7c_1 = s_oisort_wrk_00005308[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41d7;
        _memset(&DAT_0000bb7e,0x20,0x20a);
        DAT_0000bd88 = s_work_tmp_00005313[0];
        DAT_0000bd88_1._0_1_ = s_work_tmp_00005313[1];
        DAT_0000bd88_1._1_1_ = s_work_tmp_00005313[2];
        DAT_0000bd88_1._2_1_ = s_work_tmp_00005313[3];
        DAT_0000bd88_1._3_1_ = s_work_tmp_00005313[4];
        DAT_0000bd88_1._4_1_ = s_work_tmp_00005313[5];
        DAT_0000bd88_1._5_1_ = s_work_tmp_00005313[6];
        DAT_0000bd88_1._6_1_ = s_work_tmp_00005313[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4206;
        _memset(&DAT_0000bd90,0x20,0x20c);
        DAT_0000bf9c = s_purchled_dat_0000531c[0];
        DAT_0000bf9c_1._0_1_ = s_purchled_dat_0000531c[1];
        DAT_0000bf9c_1._1_1_ = s_purchled_dat_0000531c[2];
        DAT_0000bf9c_1._2_1_ = s_purchled_dat_0000531c[3];
        DAT_0000bf9c_1._3_1_ = s_purchled_dat_0000531c[4];
        DAT_0000bf9c_1._4_1_ = s_purchled_dat_0000531c[5];
        DAT_0000bf9c_1._5_1_ = s_purchled_dat_0000531c[6];
        DAT_0000bf9c_1._6_1_ = s_purchled_dat_0000531c[7];
        DAT_0000bfa4 = s_purchled_dat_0000531c[8];
        DAT_0000bfa4_1._0_1_ = s_purchled_dat_0000531c[9];
        DAT_0000bfa4_1._1_1_ = s_purchled_dat_0000531c[10];
        DAT_0000bfa4_1._2_1_ = s_purchled_dat_0000531c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4241;
        _memset(&DAT_0000bfa8,0x20,0x208);
        DAT_0000c1b0 = s_delfolio_dat_00005329[0];
        DAT_0000c1b0_1._0_1_ = s_delfolio_dat_00005329[1];
        DAT_0000c1b0_1._1_1_ = s_delfolio_dat_00005329[2];
        DAT_0000c1b0_1._2_1_ = s_delfolio_dat_00005329[3];
        DAT_0000c1b0_1._3_1_ = s_delfolio_dat_00005329[4];
        DAT_0000c1b0_1._4_1_ = s_delfolio_dat_00005329[5];
        DAT_0000c1b0_1._5_1_ = s_delfolio_dat_00005329[6];
        DAT_0000c1b0_1._6_1_ = s_delfolio_dat_00005329[7];
        DAT_0000c1b8 = s_delfolio_dat_00005329[8];
        DAT_0000c1b8_1._0_1_ = s_delfolio_dat_00005329[9];
        DAT_0000c1b8_1._1_1_ = s_delfolio_dat_00005329[10];
        DAT_0000c1b8_1._2_1_ = s_delfolio_dat_00005329[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x427c;
        _memset(&DAT_0000c1bc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4299;
        _memset(&DAT_0000c3c4,0x20,0x214);
        DAT_0000c5d8 = s_pinvoice_dat_00005336[0];
        DAT_0000c5d8_1._0_1_ = s_pinvoice_dat_00005336[1];
        DAT_0000c5d8_1._1_1_ = s_pinvoice_dat_00005336[2];
        DAT_0000c5d8_1._2_1_ = s_pinvoice_dat_00005336[3];
        DAT_0000c5d8_1._3_1_ = s_pinvoice_dat_00005336[4];
        DAT_0000c5d8_1._4_1_ = s_pinvoice_dat_00005336[5];
        DAT_0000c5d8_1._5_1_ = s_pinvoice_dat_00005336[6];
        DAT_0000c5d8_1._6_1_ = s_pinvoice_dat_00005336[7];
        DAT_0000c5e0 = s_pinvoice_dat_00005336[8];
        DAT_0000c5e0_1._0_1_ = s_pinvoice_dat_00005336[9];
        DAT_0000c5e0_1._1_1_ = s_pinvoice_dat_00005336[10];
        DAT_0000c5e0_1._2_1_ = s_pinvoice_dat_00005336[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d4;
        _memset(&DAT_0000c5e4,0x20,0x208);
        DAT_0000c7ec = s_poisort_wrk_00005343[0];
        DAT_0000c7ec_1._0_1_ = s_poisort_wrk_00005343[1];
        DAT_0000c7ec_1._1_1_ = s_poisort_wrk_00005343[2];
        DAT_0000c7ec_1._2_1_ = s_poisort_wrk_00005343[3];
        DAT_0000c7ec_1._3_1_ = s_poisort_wrk_00005343[4];
        DAT_0000c7ec_1._4_1_ = s_poisort_wrk_00005343[5];
        DAT_0000c7ec_1._5_1_ = s_poisort_wrk_00005343[6];
        DAT_0000c7ec_1._6_1_ = s_poisort_wrk_00005343[7];
        DAT_0000c7f4 = s_poisort_wrk_00005343[8];
        DAT_0000c7f4_1 = s_poisort_wrk_00005343[9];
        DAT_0000c7f6 = s_poisort_wrk_00005343[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x431d;
        _memset(&DAT_0000c7f7,0x20,0x209);
        DAT_0000ca00 = s_openitm4_dat_0000534f[0];
        DAT_0000ca00_1._0_1_ = s_openitm4_dat_0000534f[1];
        DAT_0000ca00_1._1_1_ = s_openitm4_dat_0000534f[2];
        DAT_0000ca00_1._2_1_ = s_openitm4_dat_0000534f[3];
        DAT_0000ca00_1._3_1_ = s_openitm4_dat_0000534f[4];
        DAT_0000ca00_1._4_1_ = s_openitm4_dat_0000534f[5];
        DAT_0000ca00_1._5_1_ = s_openitm4_dat_0000534f[6];
        DAT_0000ca00_1._6_1_ = s_openitm4_dat_0000534f[7];
        DAT_0000ca08 = s_openitm4_dat_0000534f[8];
        DAT_0000ca08_1._0_1_ = s_openitm4_dat_0000534f[9];
        DAT_0000ca08_1._1_1_ = s_openitm4_dat_0000534f[10];
        DAT_0000ca08_1._2_1_ = s_openitm4_dat_0000534f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4358;
        _memset(&DAT_0000ca0c,0x20,0x208);
        DAT_0000cc14 = s_openitm5_dat_0000535c[0];
        DAT_0000cc14_1._0_1_ = s_openitm5_dat_0000535c[1];
        DAT_0000cc14_1._1_1_ = s_openitm5_dat_0000535c[2];
        DAT_0000cc14_1._2_1_ = s_openitm5_dat_0000535c[3];
        DAT_0000cc14_1._3_1_ = s_openitm5_dat_0000535c[4];
        DAT_0000cc14_1._4_1_ = s_openitm5_dat_0000535c[5];
        DAT_0000cc14_1._5_1_ = s_openitm5_dat_0000535c[6];
        DAT_0000cc14_1._6_1_ = s_openitm5_dat_0000535c[7];
        DAT_0000cc1c = s_openitm5_dat_0000535c[8];
        DAT_0000cc1c_1._0_1_ = s_openitm5_dat_0000535c[9];
        DAT_0000cc1c_1._1_1_ = s_openitm5_dat_0000535c[10];
        DAT_0000cc1c_1._2_1_ = s_openitm5_dat_0000535c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4393;
        _memset(&DAT_0000cc20,0x20,0x208);
        DAT_0000ce28 = s_plautogen_dat_00005369[0];
        DAT_0000ce28_1._0_1_ = s_plautogen_dat_00005369[1];
        DAT_0000ce28_1._1_1_ = s_plautogen_dat_00005369[2];
        DAT_0000ce28_1._2_1_ = s_plautogen_dat_00005369[3];
        DAT_0000ce28_1._3_1_ = s_plautogen_dat_00005369[4];
        DAT_0000ce28_1._4_1_ = s_plautogen_dat_00005369[5];
        DAT_0000ce28_1._5_1_ = s_plautogen_dat_00005369[6];
        DAT_0000ce28_1._6_1_ = s_plautogen_dat_00005369[7];
        DAT_0000ce30 = s_plautogen_dat_00005369[8];
        DAT_0000ce30_1._0_1_ = s_plautogen_dat_00005369[9];
        DAT_0000ce30_1._1_1_ = s_plautogen_dat_00005369[10];
        DAT_0000ce30_1._2_1_ = s_plautogen_dat_00005369[0xb];
        DAT_0000ce34 = s_plautogen_dat_00005369[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43da;
        _memset(&DAT_0000ce35,0x20,0x207);
        DAT_0000d03c = s_bostkitm_dat_00005377[0];
        DAT_0000d03c_1._0_1_ = s_bostkitm_dat_00005377[1];
        DAT_0000d03c_1._1_1_ = s_bostkitm_dat_00005377[2];
        DAT_0000d03c_1._2_1_ = s_bostkitm_dat_00005377[3];
        DAT_0000d03c_1._3_1_ = s_bostkitm_dat_00005377[4];
        DAT_0000d03c_1._4_1_ = s_bostkitm_dat_00005377[5];
        DAT_0000d03c_1._5_1_ = s_bostkitm_dat_00005377[6];
        DAT_0000d03c_1._6_1_ = s_bostkitm_dat_00005377[7];
        DAT_0000d044 = s_bostkitm_dat_00005377[8];
        DAT_0000d044_1._0_1_ = s_bostkitm_dat_00005377[9];
        DAT_0000d044_1._1_1_ = s_bostkitm_dat_00005377[10];
        DAT_0000d044_1._2_1_ = s_bostkitm_dat_00005377[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4415;
        _memset(&DAT_0000d048,0x20,0x208);
        DAT_0000d250 = s_pay_dat_00005384[0];
        DAT_0000d250_1._0_1_ = s_pay_dat_00005384[1];
        DAT_0000d250_1._1_1_ = s_pay_dat_00005384[2];
        DAT_0000d250_1._2_1_ = s_pay_dat_00005384[3];
        DAT_0000d254 = s_pay_dat_00005384[4];
        DAT_0000d254_1 = s_pay_dat_00005384[5];
        DAT_0000d256 = s_pay_dat_00005384[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x445c;
        _memset(&DAT_0000d257,0x20,0x20d);
        DAT_0000d464 = s_cheque_dat_0000538c[0];
        DAT_0000d464_1._0_1_ = s_cheque_dat_0000538c[1];
        DAT_0000d464_1._1_1_ = s_cheque_dat_0000538c[2];
        DAT_0000d464_1._2_1_ = s_cheque_dat_0000538c[3];
        DAT_0000d464_1._3_1_ = s_cheque_dat_0000538c[4];
        DAT_0000d464_1._4_1_ = s_cheque_dat_0000538c[5];
        DAT_0000d464_1._5_1_ = s_cheque_dat_0000538c[6];
        DAT_0000d464_1._6_1_ = s_cheque_dat_0000538c[7];
        DAT_0000d46c = s_cheque_dat_0000538c[8];
        DAT_0000d46c_1 = s_cheque_dat_0000538c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4499;
        _memset(&DAT_0000d46e,0x20,0x20a);
        DAT_0000d678 = s_irsacnts_dat_00005397[0];
        DAT_0000d678_1._0_1_ = s_irsacnts_dat_00005397[1];
        DAT_0000d678_1._1_1_ = s_irsacnts_dat_00005397[2];
        DAT_0000d678_1._2_1_ = s_irsacnts_dat_00005397[3];
        DAT_0000d678_1._3_1_ = s_irsacnts_dat_00005397[4];
        DAT_0000d678_1._4_1_ = s_irsacnts_dat_00005397[5];
        DAT_0000d678_1._5_1_ = s_irsacnts_dat_00005397[6];
        DAT_0000d678_1._6_1_ = s_irsacnts_dat_00005397[7];
        DAT_0000d680 = s_irsacnts_dat_00005397[8];
        DAT_0000d680_1._0_1_ = s_irsacnts_dat_00005397[9];
        DAT_0000d680_1._1_1_ = s_irsacnts_dat_00005397[10];
        DAT_0000d680_1._2_1_ = s_irsacnts_dat_00005397[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d4;
        _memset(&DAT_0000d684,0x20,0x208);
        DAT_0000d88c = s_irsdflt_dat_000053a4[0];
        DAT_0000d88c_1._0_1_ = s_irsdflt_dat_000053a4[1];
        DAT_0000d88c_1._1_1_ = s_irsdflt_dat_000053a4[2];
        DAT_0000d88c_1._2_1_ = s_irsdflt_dat_000053a4[3];
        DAT_0000d88c_1._3_1_ = s_irsdflt_dat_000053a4[4];
        DAT_0000d88c_1._4_1_ = s_irsdflt_dat_000053a4[5];
        DAT_0000d88c_1._5_1_ = s_irsdflt_dat_000053a4[6];
        DAT_0000d88c_1._6_1_ = s_irsdflt_dat_000053a4[7];
        DAT_0000d894 = s_irsdflt_dat_000053a4[8];
        DAT_0000d894_1 = s_irsdflt_dat_000053a4[9];
        DAT_0000d896 = s_irsdflt_dat_000053a4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x451d;
        _memset(&DAT_0000d897,0x20,0x209);
        DAT_0000daa0 = s_irspost_dat_000053b0[0];
        DAT_0000daa0_1._0_1_ = s_irspost_dat_000053b0[1];
        DAT_0000daa0_1._1_1_ = s_irspost_dat_000053b0[2];
        DAT_0000daa0_1._2_1_ = s_irspost_dat_000053b0[3];
        DAT_0000daa0_1._3_1_ = s_irspost_dat_000053b0[4];
        DAT_0000daa0_1._4_1_ = s_irspost_dat_000053b0[5];
        DAT_0000daa0_1._5_1_ = s_irspost_dat_000053b0[6];
        DAT_0000daa0_1._6_1_ = s_irspost_dat_000053b0[7];
        DAT_0000daa8 = s_irspost_dat_000053b0[8];
        DAT_0000daa8_1 = s_irspost_dat_000053b0[9];
        DAT_0000daaa = s_irspost_dat_000053b0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4566;
        _memset(&DAT_0000daab,0x20,0x209);
        DAT_0000dcb4 = s_irsfinal_dat_000053bc[0];
        DAT_0000dcb4_1._0_1_ = s_irsfinal_dat_000053bc[1];
        DAT_0000dcb4_1._1_1_ = s_irsfinal_dat_000053bc[2];
        DAT_0000dcb4_1._2_1_ = s_irsfinal_dat_000053bc[3];
        DAT_0000dcb4_1._3_1_ = s_irsfinal_dat_000053bc[4];
        DAT_0000dcb4_1._4_1_ = s_irsfinal_dat_000053bc[5];
        DAT_0000dcb4_1._5_1_ = s_irsfinal_dat_000053bc[6];
        DAT_0000dcb4_1._6_1_ = s_irsfinal_dat_000053bc[7];
        DAT_0000dcbc = s_irsfinal_dat_000053bc[8];
        DAT_0000dcbc_1._0_1_ = s_irsfinal_dat_000053bc[9];
        DAT_0000dcbc_1._1_1_ = s_irsfinal_dat_000053bc[10];
        DAT_0000dcbc_1._2_1_ = s_irsfinal_dat_000053bc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a1;
        _memset(&DAT_0000dcc0,0x20,0x208);
        DAT_0000dec8 = s_postsort_dat_000053c9[0];
        DAT_0000dec8_1._0_1_ = s_postsort_dat_000053c9[1];
        DAT_0000dec8_1._1_1_ = s_postsort_dat_000053c9[2];
        DAT_0000dec8_1._2_1_ = s_postsort_dat_000053c9[3];
        DAT_0000dec8_1._3_1_ = s_postsort_dat_000053c9[4];
        DAT_0000dec8_1._4_1_ = s_postsort_dat_000053c9[5];
        DAT_0000dec8_1._5_1_ = s_postsort_dat_000053c9[6];
        DAT_0000dec8_1._6_1_ = s_postsort_dat_000053c9[7];
        DAT_0000ded0 = s_postsort_dat_000053c9[8];
        DAT_0000ded0_1._0_1_ = s_postsort_dat_000053c9[9];
        DAT_0000ded0_1._1_1_ = s_postsort_dat_000053c9[10];
        DAT_0000ded0_1._2_1_ = s_postsort_dat_000053c9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45dc;
        _memset(&DAT_0000ded4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ef;
        _cob_move(&_c_42,&_sldelinvnosLD__f_424);
        DAT_0000e0de = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x460c;
        _memset(&_sldelinvnosLD__b_426,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4626;
        _memset(&DAT_0000e0f8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4640;
        _memset(&DAT_0000e0fb,0x20,0xd);
        _sldelinvnosLD__b_434 = s_SY001_System_1_read_err___000053d6[0];
        _sldelinvnosLD__b_434_1._0_1_ = s_SY001_System_1_read_err___000053d6[1];
        _sldelinvnosLD__b_434_1._1_1_ = s_SY001_System_1_read_err___000053d6[2];
        _sldelinvnosLD__b_434_1._2_1_ = s_SY001_System_1_read_err___000053d6[3];
        _sldelinvnosLD__b_434_1._3_1_ = s_SY001_System_1_read_err___000053d6[4];
        _sldelinvnosLD__b_434_1._4_1_ = s_SY001_System_1_read_err___000053d6[5];
        _sldelinvnosLD__b_434_1._5_1_ = s_SY001_System_1_read_err___000053d6[6];
        _sldelinvnosLD__b_434_1._6_1_ = s_SY001_System_1_read_err___000053d6[7];
        DAT_0000e118 = s_SY001_System_1_read_err___000053d6[8];
        DAT_0000e118_1._0_1_ = s_SY001_System_1_read_err___000053d6[9];
        DAT_0000e118_1._1_1_ = s_SY001_System_1_read_err___000053d6[10];
        DAT_0000e118_1._2_1_ = s_SY001_System_1_read_err___000053d6[0xb];
        DAT_0000e118_1._3_1_ = s_SY001_System_1_read_err___000053d6[0xc];
        DAT_0000e118_1._4_1_ = s_SY001_System_1_read_err___000053d6[0xd];
        DAT_0000e118_1._5_1_ = s_SY001_System_1_read_err___000053d6[0xe];
        DAT_0000e118_1._6_1_ = s_SY001_System_1_read_err___000053d6[0xf];
        DAT_0000e120 = s_SY001_System_1_read_err___000053d6[0x10];
        DAT_0000e120_1._0_1_ = s_SY001_System_1_read_err___000053d6[0x11];
        DAT_0000e120_1._1_1_ = s_SY001_System_1_read_err___000053d6[0x12];
        DAT_0000e120_1._2_1_ = s_SY001_System_1_read_err___000053d6[0x13];
        DAT_0000e120_1._3_1_ = s_SY001_System_1_read_err___000053d6[0x14];
        DAT_0000e120_1._4_1_ = s_SY001_System_1_read_err___000053d6[0x15];
        DAT_0000e120_1._5_1_ = s_SY001_System_1_read_err___000053d6[0x16];
        DAT_0000e120_1._6_1_ = s_SY001_System_1_read_err___000053d6[0x17];
        DAT_0000e128 = s_SY001_System_1_read_err___000053d6[0x18];
        DAT_0000e128_1 = s_SY001_System_1_read_err___000053d6[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4694;
        _memcpy(&DAT_0000e12a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46b0;
        _memcpy(&DAT_0000e165,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46cf;
        _memcpy(&DAT_0000e1a3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e1c6 = s_SY008_Note_message___Hit_return_00005490[0];
        DAT_0000e1c6_1._0_1_ = s_SY008_Note_message___Hit_return_00005490[1];
        DAT_0000e1c6_1._1_1_ = s_SY008_Note_message___Hit_return_00005490[2];
        DAT_0000e1c6_1._2_1_ = s_SY008_Note_message___Hit_return_00005490[3];
        DAT_0000e1c6_1._3_1_ = s_SY008_Note_message___Hit_return_00005490[4];
        DAT_0000e1c6_1._4_1_ = s_SY008_Note_message___Hit_return_00005490[5];
        DAT_0000e1c6_1._5_1_ = s_SY008_Note_message___Hit_return_00005490[6];
        DAT_0000e1c6_1._6_1_ = s_SY008_Note_message___Hit_return_00005490[7];
        DAT_0000e1ce = s_SY008_Note_message___Hit_return_00005490[8];
        DAT_0000e1ce_1._0_1_ = s_SY008_Note_message___Hit_return_00005490[9];
        DAT_0000e1ce_1._1_1_ = s_SY008_Note_message___Hit_return_00005490[10];
        DAT_0000e1ce_1._2_1_ = s_SY008_Note_message___Hit_return_00005490[0xb];
        DAT_0000e1ce_1._3_1_ = s_SY008_Note_message___Hit_return_00005490[0xc];
        DAT_0000e1ce_1._4_1_ = s_SY008_Note_message___Hit_return_00005490[0xd];
        DAT_0000e1ce_1._5_1_ = s_SY008_Note_message___Hit_return_00005490[0xe];
        DAT_0000e1ce_1._6_1_ = s_SY008_Note_message___Hit_return_00005490[0xf];
        DAT_0000e1d6 = s_SY008_Note_message___Hit_return_00005490[0x10];
        DAT_0000e1d6_1._0_1_ = s_SY008_Note_message___Hit_return_00005490[0x11];
        DAT_0000e1d6_1._1_1_ = s_SY008_Note_message___Hit_return_00005490[0x12];
        DAT_0000e1d6_1._2_1_ = s_SY008_Note_message___Hit_return_00005490[0x13];
        DAT_0000e1d6_1._3_1_ = s_SY008_Note_message___Hit_return_00005490[0x14];
        DAT_0000e1d6_1._4_1_ = s_SY008_Note_message___Hit_return_00005490[0x15];
        DAT_0000e1d6_1._5_1_ = s_SY008_Note_message___Hit_return_00005490[0x16];
        DAT_0000e1d6_1._6_1_ = s_SY008_Note_message___Hit_return_00005490[0x17];
        DAT_0000e1de = s_SY008_Note_message___Hit_return_00005490[0x18];
        DAT_0000e1de_1._0_1_ = s_SY008_Note_message___Hit_return_00005490[0x19];
        DAT_0000e1de_1._1_1_ = s_SY008_Note_message___Hit_return_00005490[0x1a];
        DAT_0000e1de_1._2_1_ = s_SY008_Note_message___Hit_return_00005490[0x1b];
        DAT_0000e1e2 = s_SY008_Note_message___Hit_return_00005490[0x1c];
        DAT_0000e1e2_1 = s_SY008_Note_message___Hit_return_00005490[0x1d];
        DAT_0000e1e4 = s_SY008_Note_message___Hit_return_00005490[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x473e;
        _memcpy(&DAT_0000e1e5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x475d;
        _memcpy(&DAT_0000e21a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e240 = s_SL010_Duplicate_key_s_found___0000550d[0];
        DAT_0000e240_1._0_1_ = s_SL010_Duplicate_key_s_found___0000550d[1];
        DAT_0000e240_1._1_1_ = s_SL010_Duplicate_key_s_found___0000550d[2];
        DAT_0000e240_1._2_1_ = s_SL010_Duplicate_key_s_found___0000550d[3];
        DAT_0000e240_1._3_1_ = s_SL010_Duplicate_key_s_found___0000550d[4];
        DAT_0000e240_1._4_1_ = s_SL010_Duplicate_key_s_found___0000550d[5];
        DAT_0000e240_1._5_1_ = s_SL010_Duplicate_key_s_found___0000550d[6];
        DAT_0000e240_1._6_1_ = s_SL010_Duplicate_key_s_found___0000550d[7];
        DAT_0000e248 = s_SL010_Duplicate_key_s_found___0000550d[8];
        DAT_0000e248_1._0_1_ = s_SL010_Duplicate_key_s_found___0000550d[9];
        DAT_0000e248_1._1_1_ = s_SL010_Duplicate_key_s_found___0000550d[10];
        DAT_0000e248_1._2_1_ = s_SL010_Duplicate_key_s_found___0000550d[0xb];
        DAT_0000e248_1._3_1_ = s_SL010_Duplicate_key_s_found___0000550d[0xc];
        DAT_0000e248_1._4_1_ = s_SL010_Duplicate_key_s_found___0000550d[0xd];
        DAT_0000e248_1._5_1_ = s_SL010_Duplicate_key_s_found___0000550d[0xe];
        DAT_0000e248_1._6_1_ = s_SL010_Duplicate_key_s_found___0000550d[0xf];
        DAT_0000e250 = s_SL010_Duplicate_key_s_found___0000550d[0x10];
        DAT_0000e250_1._0_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x11];
        DAT_0000e250_1._1_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x12];
        DAT_0000e250_1._2_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x13];
        DAT_0000e250_1._3_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x14];
        DAT_0000e250_1._4_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x15];
        DAT_0000e250_1._5_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x16];
        DAT_0000e250_1._6_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x17];
        DAT_0000e258 = s_SL010_Duplicate_key_s_found___0000550d[0x18];
        DAT_0000e258_1._0_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x19];
        DAT_0000e258_1._1_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x1a];
        DAT_0000e258_1._2_1_ = s_SL010_Duplicate_key_s_found___0000550d[0x1b];
        DAT_0000e25c = s_SL010_Duplicate_key_s_found___0000550d[0x1c];
        DAT_0000e25c_1 = s_SL010_Duplicate_key_s_found___0000550d[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47c0;
        _memcpy(&DAT_0000e25e,"SL011 Error on sldelinvnosMT processing",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47df;
        _memcpy(&DAT_0000e285,"SL012 Error opening Delinvnos File = ",0x25);
        DAT_0000e2aa = s_SL013_Error_on_reading_file___0000557a[0];
        DAT_0000e2aa_1._0_1_ = s_SL013_Error_on_reading_file___0000557a[1];
        DAT_0000e2aa_1._1_1_ = s_SL013_Error_on_reading_file___0000557a[2];
        DAT_0000e2aa_1._2_1_ = s_SL013_Error_on_reading_file___0000557a[3];
        DAT_0000e2aa_1._3_1_ = s_SL013_Error_on_reading_file___0000557a[4];
        DAT_0000e2aa_1._4_1_ = s_SL013_Error_on_reading_file___0000557a[5];
        DAT_0000e2aa_1._5_1_ = s_SL013_Error_on_reading_file___0000557a[6];
        DAT_0000e2aa_1._6_1_ = s_SL013_Error_on_reading_file___0000557a[7];
        DAT_0000e2b2 = s_SL013_Error_on_reading_file___0000557a[8];
        DAT_0000e2b2_1._0_1_ = s_SL013_Error_on_reading_file___0000557a[9];
        DAT_0000e2b2_1._1_1_ = s_SL013_Error_on_reading_file___0000557a[10];
        DAT_0000e2b2_1._2_1_ = s_SL013_Error_on_reading_file___0000557a[0xb];
        DAT_0000e2b2_1._3_1_ = s_SL013_Error_on_reading_file___0000557a[0xc];
        DAT_0000e2b2_1._4_1_ = s_SL013_Error_on_reading_file___0000557a[0xd];
        DAT_0000e2b2_1._5_1_ = s_SL013_Error_on_reading_file___0000557a[0xe];
        DAT_0000e2b2_1._6_1_ = s_SL013_Error_on_reading_file___0000557a[0xf];
        DAT_0000e2ba = s_SL013_Error_on_reading_file___0000557a[0x10];
        DAT_0000e2ba_1._0_1_ = s_SL013_Error_on_reading_file___0000557a[0x11];
        DAT_0000e2ba_1._1_1_ = s_SL013_Error_on_reading_file___0000557a[0x12];
        DAT_0000e2ba_1._2_1_ = s_SL013_Error_on_reading_file___0000557a[0x13];
        DAT_0000e2ba_1._3_1_ = s_SL013_Error_on_reading_file___0000557a[0x14];
        DAT_0000e2ba_1._4_1_ = s_SL013_Error_on_reading_file___0000557a[0x15];
        DAT_0000e2ba_1._5_1_ = s_SL013_Error_on_reading_file___0000557a[0x16];
        DAT_0000e2ba_1._6_1_ = s_SL013_Error_on_reading_file___0000557a[0x17];
        DAT_0000e2c2 = s_SL013_Error_on_reading_file___0000557a[0x18];
        DAT_0000e2c2_1._0_1_ = s_SL013_Error_on_reading_file___0000557a[0x19];
        DAT_0000e2c2_1._1_1_ = s_SL013_Error_on_reading_file___0000557a[0x1a];
        DAT_0000e2c2_1._2_1_ = s_SL013_Error_on_reading_file___0000557a[0x1b];
        DAT_0000e2c6 = s_SL013_Error_on_reading_file___0000557a[0x1c];
        DAT_0000e2c6_1 = s_SL013_Error_on_reading_file___0000557a[0x1d];
        DAT_0000e2c8 = s_SL014_Error_on_writing_table___00005599[0];
        DAT_0000e2c8_1._0_1_ = s_SL014_Error_on_writing_table___00005599[1];
        DAT_0000e2c8_1._1_1_ = s_SL014_Error_on_writing_table___00005599[2];
        DAT_0000e2c8_1._2_1_ = s_SL014_Error_on_writing_table___00005599[3];
        DAT_0000e2c8_1._3_1_ = s_SL014_Error_on_writing_table___00005599[4];
        DAT_0000e2c8_1._4_1_ = s_SL014_Error_on_writing_table___00005599[5];
        DAT_0000e2c8_1._5_1_ = s_SL014_Error_on_writing_table___00005599[6];
        DAT_0000e2c8_1._6_1_ = s_SL014_Error_on_writing_table___00005599[7];
        DAT_0000e2d0 = s_SL014_Error_on_writing_table___00005599[8];
        DAT_0000e2d0_1._0_1_ = s_SL014_Error_on_writing_table___00005599[9];
        DAT_0000e2d0_1._1_1_ = s_SL014_Error_on_writing_table___00005599[10];
        DAT_0000e2d0_1._2_1_ = s_SL014_Error_on_writing_table___00005599[0xb];
        DAT_0000e2d0_1._3_1_ = s_SL014_Error_on_writing_table___00005599[0xc];
        DAT_0000e2d0_1._4_1_ = s_SL014_Error_on_writing_table___00005599[0xd];
        DAT_0000e2d0_1._5_1_ = s_SL014_Error_on_writing_table___00005599[0xe];
        DAT_0000e2d0_1._6_1_ = s_SL014_Error_on_writing_table___00005599[0xf];
        DAT_0000e2d8 = s_SL014_Error_on_writing_table___00005599[0x10];
        DAT_0000e2d8_1._0_1_ = s_SL014_Error_on_writing_table___00005599[0x11];
        DAT_0000e2d8_1._1_1_ = s_SL014_Error_on_writing_table___00005599[0x12];
        DAT_0000e2d8_1._2_1_ = s_SL014_Error_on_writing_table___00005599[0x13];
        DAT_0000e2d8_1._3_1_ = s_SL014_Error_on_writing_table___00005599[0x14];
        DAT_0000e2d8_1._4_1_ = s_SL014_Error_on_writing_table___00005599[0x15];
        DAT_0000e2d8_1._5_1_ = s_SL014_Error_on_writing_table___00005599[0x16];
        DAT_0000e2d8_1._6_1_ = s_SL014_Error_on_writing_table___00005599[0x17];
        DAT_0000e2e0 = s_SL014_Error_on_writing_table___00005599[0x18];
        DAT_0000e2e0_1._0_1_ = s_SL014_Error_on_writing_table___00005599[0x19];
        DAT_0000e2e0_1._1_1_ = s_SL014_Error_on_writing_table___00005599[0x1a];
        DAT_0000e2e0_1._2_1_ = s_SL014_Error_on_writing_table___00005599[0x1b];
        DAT_0000e2e4 = s_SL014_Error_on_writing_table___00005599[0x1c];
        DAT_0000e2e4_1 = s_SL014_Error_on_writing_table___00005599[0x1d];
        DAT_0000e2e6 = s_SL014_Error_on_writing_table___00005599[0x1e];
        DAT_0000e2e7 = s_SL018_RDBMS_details___000055b9[0];
        DAT_0000e2e7_1._0_1_ = s_SL018_RDBMS_details___000055b9[1];
        DAT_0000e2e7_1._1_1_ = s_SL018_RDBMS_details___000055b9[2];
        DAT_0000e2e7_1._2_1_ = s_SL018_RDBMS_details___000055b9[3];
        DAT_0000e2e7_1._3_1_ = s_SL018_RDBMS_details___000055b9[4];
        DAT_0000e2e7_1._4_1_ = s_SL018_RDBMS_details___000055b9[5];
        DAT_0000e2e7_1._5_1_ = s_SL018_RDBMS_details___000055b9[6];
        DAT_0000e2e7_1._6_1_ = s_SL018_RDBMS_details___000055b9[7];
        DAT_0000e2ef = s_SL018_RDBMS_details___000055b9[8];
        DAT_0000e2ef_1._0_1_ = s_SL018_RDBMS_details___000055b9[9];
        DAT_0000e2ef_1._1_1_ = s_SL018_RDBMS_details___000055b9[10];
        DAT_0000e2ef_1._2_1_ = s_SL018_RDBMS_details___000055b9[0xb];
        DAT_0000e2ef_1._3_1_ = s_SL018_RDBMS_details___000055b9[0xc];
        DAT_0000e2ef_1._4_1_ = s_SL018_RDBMS_details___000055b9[0xd];
        DAT_0000e2ef_1._5_1_ = s_SL018_RDBMS_details___000055b9[0xe];
        DAT_0000e2ef_1._6_1_ = s_SL018_RDBMS_details___000055b9[0xf];
        DAT_0000e2f7 = s_SL018_RDBMS_details___000055b9[0x10];
        DAT_0000e2f7_1._0_1_ = s_SL018_RDBMS_details___000055b9[0x11];
        DAT_0000e2f7_1._1_1_ = s_SL018_RDBMS_details___000055b9[0x12];
        DAT_0000e2f7_1._2_1_ = s_SL018_RDBMS_details___000055b9[0x13];
        DAT_0000e2fb = s_SL018_RDBMS_details___000055b9[0x14];
        DAT_0000e2fb_1 = s_SL018_RDBMS_details___000055b9[0x15];
        DAT_0000e2fd = s_SL097_No_Delinvnos_file_present_000055d0[0];
        DAT_0000e2fd_1._0_1_ = s_SL097_No_Delinvnos_file_present_000055d0[1];
        DAT_0000e2fd_1._1_1_ = s_SL097_No_Delinvnos_file_present_000055d0[2];
        DAT_0000e2fd_1._2_1_ = s_SL097_No_Delinvnos_file_present_000055d0[3];
        DAT_0000e2fd_1._3_1_ = s_SL097_No_Delinvnos_file_present_000055d0[4];
        DAT_0000e2fd_1._4_1_ = s_SL097_No_Delinvnos_file_present_000055d0[5];
        DAT_0000e2fd_1._5_1_ = s_SL097_No_Delinvnos_file_present_000055d0[6];
        DAT_0000e2fd_1._6_1_ = s_SL097_No_Delinvnos_file_present_000055d0[7];
        DAT_0000e305 = s_SL097_No_Delinvnos_file_present_000055d0[8];
        DAT_0000e305_1._0_1_ = s_SL097_No_Delinvnos_file_present_000055d0[9];
        DAT_0000e305_1._1_1_ = s_SL097_No_Delinvnos_file_present_000055d0[10];
        DAT_0000e305_1._2_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0xb];
        DAT_0000e305_1._3_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0xc];
        DAT_0000e305_1._4_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0xd];
        DAT_0000e305_1._5_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0xe];
        DAT_0000e305_1._6_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0xf];
        DAT_0000e30d = s_SL097_No_Delinvnos_file_present_000055d0[0x10];
        DAT_0000e30d_1._0_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x11];
        DAT_0000e30d_1._1_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x12];
        DAT_0000e30d_1._2_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x13];
        DAT_0000e30d_1._3_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x14];
        DAT_0000e30d_1._4_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x15];
        DAT_0000e30d_1._5_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x16];
        DAT_0000e30d_1._6_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x17];
        DAT_0000e315 = s_SL097_No_Delinvnos_file_present_000055d0[0x18];
        DAT_0000e315_1._0_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x19];
        DAT_0000e315_1._1_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x1a];
        DAT_0000e315_1._2_1_ = s_SL097_No_Delinvnos_file_present_000055d0[0x1b];
        DAT_0000e319 = s_SL097_No_Delinvnos_file_present_000055d0[0x1c];
        DAT_0000e319_1 = s_SL097_No_Delinvnos_file_present_000055d0[0x1d];
        DAT_0000e31b = s_SL097_No_Delinvnos_file_present_000055d0[0x1e];
        DAT_0000e31c = s_SL098_Rewriting_000055f0[0];
        DAT_0000e31c_1._0_1_ = s_SL098_Rewriting_000055f0[1];
        DAT_0000e31c_1._1_1_ = s_SL098_Rewriting_000055f0[2];
        DAT_0000e31c_1._2_1_ = s_SL098_Rewriting_000055f0[3];
        DAT_0000e31c_1._3_1_ = s_SL098_Rewriting_000055f0[4];
        DAT_0000e31c_1._4_1_ = s_SL098_Rewriting_000055f0[5];
        DAT_0000e31c_1._5_1_ = s_SL098_Rewriting_000055f0[6];
        DAT_0000e31c_1._6_1_ = s_SL098_Rewriting_000055f0[7];
        DAT_0000e324 = s_SL098_Rewriting_000055f0[8];
        DAT_0000e324_1._0_1_ = s_SL098_Rewriting_000055f0[9];
        DAT_0000e324_1._1_1_ = s_SL098_Rewriting_000055f0[10];
        DAT_0000e324_1._2_1_ = s_SL098_Rewriting_000055f0[0xb];
        DAT_0000e328 = s_SL098_Rewriting_000055f0[0xc];
        DAT_0000e328_1 = s_SL098_Rewriting_000055f0[0xd];
        DAT_0000e32a = s_SL098_Rewriting_000055f0[0xe];
        DAT_0000e32b = s_SL099_Ignoring__00005600[0];
        DAT_0000e32b_1._0_1_ = s_SL099_Ignoring__00005600[1];
        DAT_0000e32b_1._1_1_ = s_SL099_Ignoring__00005600[2];
        DAT_0000e32b_1._2_1_ = s_SL099_Ignoring__00005600[3];
        DAT_0000e32b_1._3_1_ = s_SL099_Ignoring__00005600[4];
        DAT_0000e32b_1._4_1_ = s_SL099_Ignoring__00005600[5];
        DAT_0000e32b_1._5_1_ = s_SL099_Ignoring__00005600[6];
        DAT_0000e32b_1._6_1_ = s_SL099_Ignoring__00005600[7];
        DAT_0000e333 = s_SL099_Ignoring__00005600[8];
        DAT_0000e333_1._0_1_ = s_SL099_Ignoring__00005600[9];
        DAT_0000e333_1._1_1_ = s_SL099_Ignoring__00005600[10];
        DAT_0000e333_1._2_1_ = s_SL099_Ignoring__00005600[0xb];
        DAT_0000e337 = s_SL099_Ignoring__00005600[0xc];
        DAT_0000e337_1 = s_SL099_Ignoring__00005600[0xd];
        DAT_0000e339 = s_SL099_Ignoring__00005600[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4977;
        _memset(&_sldelinvnosLD__b_451,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4991;
        _cob_file_malloc(&_sldelinvnosLD__h_SYSTEM_FILE,&_sldelinvnosLD__k_SYSTEM_FILE,1,0);
        *_sldelinvnosLD__k_SYSTEM_FILE = &_sldelinvnosLD__f_312;
        *(undefined4 *)((long)_sldelinvnosLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_sldelinvnosLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_sldelinvnosLD__h_SYSTEM_FILE = "system-file";
        _sldelinvnosLD__h_SYSTEM_FILE[1] = &_sldelinvnosLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49f7;
        _memset(&_sldelinvnosLD__h_SYSTEM_FILE_status,0x30,2);
        _sldelinvnosLD__h_SYSTEM_FILE[2] = &_sldelinvnosLD__f_385;
        _sldelinvnosLD__h_SYSTEM_FILE[3] = &_sldelinvnosLD__f_275;
        _sldelinvnosLD__h_SYSTEM_FILE[4] = 0;
        _sldelinvnosLD__h_SYSTEM_FILE[10] = 0x400;
        _sldelinvnosLD__h_SYSTEM_FILE[0xb] = 0x400;
        _sldelinvnosLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_sldelinvnosLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_sldelinvnosLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_sldelinvnosLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sldelinvnosLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_sldelinvnosLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sldelinvnosLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_sldelinvnosLD__h_SYSTEM_FILE + 0xf) = 1;
        _sldelinvnosLD__initialized = 1;
      }
      *(int *)(_sldelinvnosLD__module + 0x60) = *(int *)(_sldelinvnosLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002e7d;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d2a;
        _cob_get_environment(&_c_29,&_sldelinvnosLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d3d;
        _cob_get_environment(&_c_30,&_sldelinvnosLD__f_279);
        if ((_sldelinvnosLD__b_280 == ' ') || (_sldelinvnosLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d80;
          _cob_display_field(&_sldelinvnosLD__f_440,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2da8;
          _cob_display_field(&_sldelinvnosLD__f_439,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2dc8;
          _cob_accept_field(&_sldelinvnosLD__f_290,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004be4;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2df6;
          _cob_stop_run(_sldelinvnosLD__b_2);
        }
        if ((_sldelinvnosLD__b_280 == '\\') || (_sldelinvnosLD__b_280 == '/')) {
          _sldelinvnosLD__b_278 = _sldelinvnosLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004be2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004bad:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004be4:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004be9;
  ___stack_chk_fail();
}


// ========================================
// Function: _sldelinvnosLD_module_init
// Address:  00004bf0
// ========================================

void _sldelinvnosLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sldelinvnosLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:30";
  *(char **)(param_1 + 0x20) = "sldelinvnosLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daba;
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
// Address:  00004d5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004d65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004d6b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004d71
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004d77
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004d7d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004d83
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004d89
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004d8f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004d95
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004d9b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004da1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004da1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004da7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004da7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004dad
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004db3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004db3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004db9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004db9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004dbf
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004dc5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004dcb
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004dd1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004dd7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004ddd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004de3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004de3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004de9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004de9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004def
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004def. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004df5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004df5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004dfb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004e01
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004e07
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004e0d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004e13
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004e19
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004e1f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004e25
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004e2b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004e31
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004e37
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004e37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004e3d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004e3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004e43
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004e43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
