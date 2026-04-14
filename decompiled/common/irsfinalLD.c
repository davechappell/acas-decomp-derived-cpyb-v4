// Ghidra decompiled output for: common_irsfinalLD.dylib
// Decompiled at: Mon Apr 06 13:03:41 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsfinalLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsfinalLD
// Address:  00000710
// ========================================

void _irsfinalLD(void)

{
  _irsfinalLD_(0);
  return;
}


// ========================================
// Function: _irsfinalLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsfinalLD_(int param_1)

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
        if (_irsfinalLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_0000439d;
        }
        if ((_irsfinalLD__module != 0) && (*(int *)(_irsfinalLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_000043d4;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4302;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsfinalLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4329;
          _cob_close(_irsfinalLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x433c;
        _cob_file_free(&_irsfinalLD__h_SYSTEM_FILE,&_irsfinalLD__k_SYSTEM_FILE);
        __irsfinalLD__call_ACAS__Sysout = 0;
        __irsfinalLD__call_MySQL_commit = 0;
        __irsfinalLD__call_MySQL_rollback = 0;
        __irsfinalLD__call_acasirsub5 = 0;
        __irsfinalLD__call_acas__get__params = 0;
        _irsfinalLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4389;
        _cob_module_free(&_irsfinalLD__module);
        _irsfinalLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsfinalLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsfinalLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00002f41;
      if (_irsfinalLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f6e;
        _irsfinalLD_module_init(_irsfinalLD__module);
        *(undefined8 *)(_irsfinalLD__module + 0x38) = 0;
        *(undefined **)(_irsfinalLD__module + 0x40) = &_irsfinalLD__f_507;
        *(undefined8 *)(_irsfinalLD__module + 0x48) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0x98) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xa0) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xa8) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xb0) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xc0) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xb8) = 0;
        *(undefined8 *)(_irsfinalLD__module + 200) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xd0) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xd8) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xe0) = 0;
        *(undefined8 *)(_irsfinalLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3070;
        _cob_set_cancel(_irsfinalLD__module);
        _irsfinalLD__b_2 = 0;
        _irsfinalLD__b_276 = s_irsfinalLD__3_02_16__000049ba[0];
        _irsfinalLD__b_276_1._0_1_ = s_irsfinalLD__3_02_16__000049ba[1];
        _irsfinalLD__b_276_1._1_1_ = s_irsfinalLD__3_02_16__000049ba[2];
        _irsfinalLD__b_276_1._2_1_ = s_irsfinalLD__3_02_16__000049ba[3];
        _irsfinalLD__b_276_1._3_1_ = s_irsfinalLD__3_02_16__000049ba[4];
        _irsfinalLD__b_276_1._4_1_ = s_irsfinalLD__3_02_16__000049ba[5];
        _irsfinalLD__b_276_1._5_1_ = s_irsfinalLD__3_02_16__000049ba[6];
        _irsfinalLD__b_276_1._6_1_ = s_irsfinalLD__3_02_16__000049ba[7];
        DAT_00007a68 = s_irsfinalLD__3_02_16__000049ba[8];
        DAT_00007a68_1._0_1_ = s_irsfinalLD__3_02_16__000049ba[9];
        DAT_00007a68_1._1_1_ = s_irsfinalLD__3_02_16__000049ba[10];
        DAT_00007a68_1._2_1_ = s_irsfinalLD__3_02_16__000049ba[0xb];
        DAT_00007a68_1._3_1_ = s_irsfinalLD__3_02_16__000049ba[0xc];
        DAT_00007a68_1._4_1_ = s_irsfinalLD__3_02_16__000049ba[0xd];
        DAT_00007a68_1._5_1_ = s_irsfinalLD__3_02_16__000049ba[0xe];
        DAT_00007a68_1._6_1_ = s_irsfinalLD__3_02_16__000049ba[0xf];
        DAT_00007a70 = s_irsfinalLD__3_02_16__000049ba[0x10];
        DAT_00007a70_1._0_1_ = s_irsfinalLD__3_02_16__000049ba[0x11];
        DAT_00007a70_1._1_1_ = s_irsfinalLD__3_02_16__000049ba[0x12];
        DAT_00007a70_1._2_1_ = s_irsfinalLD__3_02_16__000049ba[0x13];
        _irsfinalLD__b_277 = 0;
        _irsfinalLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30c6;
        _memset(&_irsfinalLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30dc;
        _memset(&_irsfinalLD__b_280,0x20,500);
        _irsfinalLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30f9;
        _memset(&_irsfinalLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x310f;
        _memset(&_irsfinalLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3125;
        _memset(&_irsfinalLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x313f;
        _memset(&DAT_000084e4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3159;
        _memset(&DAT_000084e8,0x30,6);
        DAT_000084ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3176;
        _memset(&_irsfinalLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x318c;
        _memset(&_irsfinalLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31a2;
        _memset(&_irsfinalLD__b_292,0x20,0x144);
        _irsfinalLD__b_299 = 0x31;
        DAT_000086f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31ca;
        _memset(&DAT_000086f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31e0;
        _memset(&_irsfinalLD__b_305,0x20,0x28f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31f6;
        _memset(&_irsfinalLD__b_365,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x320d;
        _memset(&DAT_00008993,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3227;
        _memset(&DAT_00008997,0x30,2);
        DAT_00008999 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3248;
        _memset(&DAT_0000899a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3262;
        _memset(&DAT_000089a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x327f;
        _memset(&DAT_00008baf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x329c;
        _memset(&DAT_00008dbc,0x20,0x16);
        DAT_00008dd2 = 0x20;
        DAT_00008dd3 = 0x30;
        DAT_00008dd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32ce;
        _memset(&DAT_00008dd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32eb;
        _memset(&DAT_00008dd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3308;
        _memset(&DAT_00008ddd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3325;
        _memset(&DAT_00008fdd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3342;
        _memset(&DAT_00008fe2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x335f;
        _memset(&DAT_00009022,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x337c;
        _memset(&DAT_00009109,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3399;
        _memset(&DAT_0000910b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33b6;
        _memset(&DAT_00009112,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33d3;
        _memset(&DAT_0000911e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33f0;
        _memset(&DAT_0000912a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x340d;
        _memset(&DAT_00009136,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x342a;
        _memset(&DAT_00009156,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3447;
        _memset(&DAT_00009196,0x20,5);
        DAT_0000919b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x346b;
        _memset(&DAT_0000919c,0x30,5);
        _irsfinalLD__b_436 = s_pretrans_tmp_000049cf[0];
        _irsfinalLD__b_436_1._0_1_ = s_pretrans_tmp_000049cf[1];
        _irsfinalLD__b_436_1._1_1_ = s_pretrans_tmp_000049cf[2];
        _irsfinalLD__b_436_1._2_1_ = s_pretrans_tmp_000049cf[3];
        _irsfinalLD__b_436_1._3_1_ = s_pretrans_tmp_000049cf[4];
        _irsfinalLD__b_436_1._4_1_ = s_pretrans_tmp_000049cf[5];
        _irsfinalLD__b_436_1._5_1_ = s_pretrans_tmp_000049cf[6];
        _irsfinalLD__b_436_1._6_1_ = s_pretrans_tmp_000049cf[7];
        DAT_000091b8 = s_pretrans_tmp_000049cf[8];
        DAT_000091b8_1._0_1_ = s_pretrans_tmp_000049cf[9];
        DAT_000091b8_1._1_1_ = s_pretrans_tmp_000049cf[10];
        DAT_000091b8_1._2_1_ = s_pretrans_tmp_000049cf[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x349f;
        _memset(&DAT_000091bc,0x20,0x208);
        DAT_000093c4 = s_postrans_tmp_000049dc[0];
        DAT_000093c4_1._0_1_ = s_postrans_tmp_000049dc[1];
        DAT_000093c4_1._1_1_ = s_postrans_tmp_000049dc[2];
        DAT_000093c4_1._2_1_ = s_postrans_tmp_000049dc[3];
        DAT_000093c4_1._3_1_ = s_postrans_tmp_000049dc[4];
        DAT_000093c4_1._4_1_ = s_postrans_tmp_000049dc[5];
        DAT_000093c4_1._5_1_ = s_postrans_tmp_000049dc[6];
        DAT_000093c4_1._6_1_ = s_postrans_tmp_000049dc[7];
        DAT_000093cc = s_postrans_tmp_000049dc[8];
        DAT_000093cc_1._0_1_ = s_postrans_tmp_000049dc[9];
        DAT_000093cc_1._1_1_ = s_postrans_tmp_000049dc[10];
        DAT_000093cc_1._2_1_ = s_postrans_tmp_000049dc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34da;
        _memset(&DAT_000093d0,0x20,0x208);
        DAT_000095d8 = s_system_dat_000049e9[0];
        DAT_000095d8_1._0_1_ = s_system_dat_000049e9[1];
        DAT_000095d8_1._1_1_ = s_system_dat_000049e9[2];
        DAT_000095d8_1._2_1_ = s_system_dat_000049e9[3];
        DAT_000095d8_1._3_1_ = s_system_dat_000049e9[4];
        DAT_000095d8_1._4_1_ = s_system_dat_000049e9[5];
        DAT_000095d8_1._5_1_ = s_system_dat_000049e9[6];
        DAT_000095d8_1._6_1_ = s_system_dat_000049e9[7];
        DAT_000095e0 = s_system_dat_000049e9[8];
        DAT_000095e0_1 = s_system_dat_000049e9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3517;
        _memset(&DAT_000095e2,0x20,0x20a);
        DAT_000097ec = s_archive_dat_000049f4[0];
        DAT_000097ec_1._0_1_ = s_archive_dat_000049f4[1];
        DAT_000097ec_1._1_1_ = s_archive_dat_000049f4[2];
        DAT_000097ec_1._2_1_ = s_archive_dat_000049f4[3];
        DAT_000097ec_1._3_1_ = s_archive_dat_000049f4[4];
        DAT_000097ec_1._4_1_ = s_archive_dat_000049f4[5];
        DAT_000097ec_1._5_1_ = s_archive_dat_000049f4[6];
        DAT_000097ec_1._6_1_ = s_archive_dat_000049f4[7];
        DAT_000097f4 = s_archive_dat_000049f4[8];
        DAT_000097f4_1 = s_archive_dat_000049f4[9];
        DAT_000097f6 = s_archive_dat_000049f4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3560;
        _memset(&DAT_000097f7,0x20,0x209);
        DAT_00009a00 = s_final_dat_00004a00[0];
        DAT_00009a00_1._0_1_ = s_final_dat_00004a00[1];
        DAT_00009a00_1._1_1_ = s_final_dat_00004a00[2];
        DAT_00009a00_1._2_1_ = s_final_dat_00004a00[3];
        DAT_00009a00_1._3_1_ = s_final_dat_00004a00[4];
        DAT_00009a00_1._4_1_ = s_final_dat_00004a00[5];
        DAT_00009a00_1._5_1_ = s_final_dat_00004a00[6];
        DAT_00009a00_1._6_1_ = s_final_dat_00004a00[7];
        DAT_00009a08 = s_final_dat_00004a00[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x359b;
        _memset(&DAT_00009a09,0x20,0x20b);
        DAT_00009c14 = s_slautogen_dat_00004a0a[0];
        DAT_00009c14_1._0_1_ = s_slautogen_dat_00004a0a[1];
        DAT_00009c14_1._1_1_ = s_slautogen_dat_00004a0a[2];
        DAT_00009c14_1._2_1_ = s_slautogen_dat_00004a0a[3];
        DAT_00009c14_1._3_1_ = s_slautogen_dat_00004a0a[4];
        DAT_00009c14_1._4_1_ = s_slautogen_dat_00004a0a[5];
        DAT_00009c14_1._5_1_ = s_slautogen_dat_00004a0a[6];
        DAT_00009c14_1._6_1_ = s_slautogen_dat_00004a0a[7];
        DAT_00009c1c = s_slautogen_dat_00004a0a[8];
        DAT_00009c1c_1._0_1_ = s_slautogen_dat_00004a0a[9];
        DAT_00009c1c_1._1_1_ = s_slautogen_dat_00004a0a[10];
        DAT_00009c1c_1._2_1_ = s_slautogen_dat_00004a0a[0xb];
        DAT_00009c20 = s_slautogen_dat_00004a0a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35e2;
        _memset(&DAT_00009c21,0x20,0x207);
        DAT_00009e28 = s_ledger_dat_00004a18[0];
        DAT_00009e28_1._0_1_ = s_ledger_dat_00004a18[1];
        DAT_00009e28_1._1_1_ = s_ledger_dat_00004a18[2];
        DAT_00009e28_1._2_1_ = s_ledger_dat_00004a18[3];
        DAT_00009e28_1._3_1_ = s_ledger_dat_00004a18[4];
        DAT_00009e28_1._4_1_ = s_ledger_dat_00004a18[5];
        DAT_00009e28_1._5_1_ = s_ledger_dat_00004a18[6];
        DAT_00009e28_1._6_1_ = s_ledger_dat_00004a18[7];
        DAT_00009e30 = s_ledger_dat_00004a18[8];
        DAT_00009e30_1 = s_ledger_dat_00004a18[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x361f;
        _memset(&DAT_00009e32,0x20,0x20a);
        DAT_0000a03c = s_posting_dat_00004a23[0];
        DAT_0000a03c_1._0_1_ = s_posting_dat_00004a23[1];
        DAT_0000a03c_1._1_1_ = s_posting_dat_00004a23[2];
        DAT_0000a03c_1._2_1_ = s_posting_dat_00004a23[3];
        DAT_0000a03c_1._3_1_ = s_posting_dat_00004a23[4];
        DAT_0000a03c_1._4_1_ = s_posting_dat_00004a23[5];
        DAT_0000a03c_1._5_1_ = s_posting_dat_00004a23[6];
        DAT_0000a03c_1._6_1_ = s_posting_dat_00004a23[7];
        DAT_0000a044 = s_posting_dat_00004a23[8];
        DAT_0000a044_1 = s_posting_dat_00004a23[9];
        DAT_0000a046 = s_posting_dat_00004a23[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3668;
        _memset(&DAT_0000a047,0x20,0x209);
        DAT_0000a250 = s_batch_dat_00004a2f[0];
        DAT_0000a250_1._0_1_ = s_batch_dat_00004a2f[1];
        DAT_0000a250_1._1_1_ = s_batch_dat_00004a2f[2];
        DAT_0000a250_1._2_1_ = s_batch_dat_00004a2f[3];
        DAT_0000a250_1._3_1_ = s_batch_dat_00004a2f[4];
        DAT_0000a250_1._4_1_ = s_batch_dat_00004a2f[5];
        DAT_0000a250_1._5_1_ = s_batch_dat_00004a2f[6];
        DAT_0000a250_1._6_1_ = s_batch_dat_00004a2f[7];
        DAT_0000a258 = s_batch_dat_00004a2f[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36a3;
        _memset(&DAT_0000a259,0x20,0x20b);
        DAT_0000a464 = s_postings2irs_dat_00004a39[0];
        DAT_0000a464_1._0_1_ = s_postings2irs_dat_00004a39[1];
        DAT_0000a464_1._1_1_ = s_postings2irs_dat_00004a39[2];
        DAT_0000a464_1._2_1_ = s_postings2irs_dat_00004a39[3];
        DAT_0000a464_1._3_1_ = s_postings2irs_dat_00004a39[4];
        DAT_0000a464_1._4_1_ = s_postings2irs_dat_00004a39[5];
        DAT_0000a464_1._5_1_ = s_postings2irs_dat_00004a39[6];
        DAT_0000a464_1._6_1_ = s_postings2irs_dat_00004a39[7];
        DAT_0000a46c = s_postings2irs_dat_00004a39[8];
        DAT_0000a46c_1._0_1_ = s_postings2irs_dat_00004a39[9];
        DAT_0000a46c_1._1_1_ = s_postings2irs_dat_00004a39[10];
        DAT_0000a46c_1._2_1_ = s_postings2irs_dat_00004a39[0xb];
        DAT_0000a46c_1._3_1_ = s_postings2irs_dat_00004a39[0xc];
        DAT_0000a46c_1._4_1_ = s_postings2irs_dat_00004a39[0xd];
        DAT_0000a46c_1._5_1_ = s_postings2irs_dat_00004a39[0xe];
        DAT_0000a46c_1._6_1_ = s_postings2irs_dat_00004a39[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36e0;
        _memset(&DAT_0000a474,0x20,0x204);
        DAT_0000a678 = s_tmp_stock_dat_00004a4a[0];
        DAT_0000a678_1._0_1_ = s_tmp_stock_dat_00004a4a[1];
        DAT_0000a678_1._1_1_ = s_tmp_stock_dat_00004a4a[2];
        DAT_0000a678_1._2_1_ = s_tmp_stock_dat_00004a4a[3];
        DAT_0000a678_1._3_1_ = s_tmp_stock_dat_00004a4a[4];
        DAT_0000a678_1._4_1_ = s_tmp_stock_dat_00004a4a[5];
        DAT_0000a678_1._5_1_ = s_tmp_stock_dat_00004a4a[6];
        DAT_0000a678_1._6_1_ = s_tmp_stock_dat_00004a4a[7];
        DAT_0000a680 = s_tmp_stock_dat_00004a4a[8];
        DAT_0000a680_1._0_1_ = s_tmp_stock_dat_00004a4a[9];
        DAT_0000a680_1._1_1_ = s_tmp_stock_dat_00004a4a[10];
        DAT_0000a680_1._2_1_ = s_tmp_stock_dat_00004a4a[0xb];
        DAT_0000a684 = s_tmp_stock_dat_00004a4a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3727;
        _memset(&DAT_0000a685,0x20,0x207);
        DAT_0000a88c = s_staudit_dat_00004a58[0];
        DAT_0000a88c_1._0_1_ = s_staudit_dat_00004a58[1];
        DAT_0000a88c_1._1_1_ = s_staudit_dat_00004a58[2];
        DAT_0000a88c_1._2_1_ = s_staudit_dat_00004a58[3];
        DAT_0000a88c_1._3_1_ = s_staudit_dat_00004a58[4];
        DAT_0000a88c_1._4_1_ = s_staudit_dat_00004a58[5];
        DAT_0000a88c_1._5_1_ = s_staudit_dat_00004a58[6];
        DAT_0000a88c_1._6_1_ = s_staudit_dat_00004a58[7];
        DAT_0000a894 = s_staudit_dat_00004a58[8];
        DAT_0000a894_1 = s_staudit_dat_00004a58[9];
        DAT_0000a896 = s_staudit_dat_00004a58[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3770;
        _memset(&DAT_0000a897,0x20,0x209);
        DAT_0000aaa0 = s_stockctl_dat_00004a64[0];
        DAT_0000aaa0_1._0_1_ = s_stockctl_dat_00004a64[1];
        DAT_0000aaa0_1._1_1_ = s_stockctl_dat_00004a64[2];
        DAT_0000aaa0_1._2_1_ = s_stockctl_dat_00004a64[3];
        DAT_0000aaa0_1._3_1_ = s_stockctl_dat_00004a64[4];
        DAT_0000aaa0_1._4_1_ = s_stockctl_dat_00004a64[5];
        DAT_0000aaa0_1._5_1_ = s_stockctl_dat_00004a64[6];
        DAT_0000aaa0_1._6_1_ = s_stockctl_dat_00004a64[7];
        DAT_0000aaa8 = s_stockctl_dat_00004a64[8];
        DAT_0000aaa8_1._0_1_ = s_stockctl_dat_00004a64[9];
        DAT_0000aaa8_1._1_1_ = s_stockctl_dat_00004a64[10];
        DAT_0000aaa8_1._2_1_ = s_stockctl_dat_00004a64[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37ab;
        _memset(&DAT_0000aaac,0x20,0x208);
        DAT_0000acb4 = s_salesled_dat_00004a71[0];
        DAT_0000acb4_1._0_1_ = s_salesled_dat_00004a71[1];
        DAT_0000acb4_1._1_1_ = s_salesled_dat_00004a71[2];
        DAT_0000acb4_1._2_1_ = s_salesled_dat_00004a71[3];
        DAT_0000acb4_1._3_1_ = s_salesled_dat_00004a71[4];
        DAT_0000acb4_1._4_1_ = s_salesled_dat_00004a71[5];
        DAT_0000acb4_1._5_1_ = s_salesled_dat_00004a71[6];
        DAT_0000acb4_1._6_1_ = s_salesled_dat_00004a71[7];
        DAT_0000acbc = s_salesled_dat_00004a71[8];
        DAT_0000acbc_1._0_1_ = s_salesled_dat_00004a71[9];
        DAT_0000acbc_1._1_1_ = s_salesled_dat_00004a71[10];
        DAT_0000acbc_1._2_1_ = s_salesled_dat_00004a71[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37e6;
        _memset(&DAT_0000acc0,0x20,0x208);
        DAT_0000aec8 = s_value_dat_00004a7e[0];
        DAT_0000aec8_1._0_1_ = s_value_dat_00004a7e[1];
        DAT_0000aec8_1._1_1_ = s_value_dat_00004a7e[2];
        DAT_0000aec8_1._2_1_ = s_value_dat_00004a7e[3];
        DAT_0000aec8_1._3_1_ = s_value_dat_00004a7e[4];
        DAT_0000aec8_1._4_1_ = s_value_dat_00004a7e[5];
        DAT_0000aec8_1._5_1_ = s_value_dat_00004a7e[6];
        DAT_0000aec8_1._6_1_ = s_value_dat_00004a7e[7];
        DAT_0000aed0 = s_value_dat_00004a7e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3821;
        _memset(&DAT_0000aed1,0x20,0x20b);
        DAT_0000b0dc = s_delivery_dat_00004a88[0];
        DAT_0000b0dc_1._0_1_ = s_delivery_dat_00004a88[1];
        DAT_0000b0dc_1._1_1_ = s_delivery_dat_00004a88[2];
        DAT_0000b0dc_1._2_1_ = s_delivery_dat_00004a88[3];
        DAT_0000b0dc_1._3_1_ = s_delivery_dat_00004a88[4];
        DAT_0000b0dc_1._4_1_ = s_delivery_dat_00004a88[5];
        DAT_0000b0dc_1._5_1_ = s_delivery_dat_00004a88[6];
        DAT_0000b0dc_1._6_1_ = s_delivery_dat_00004a88[7];
        DAT_0000b0e4 = s_delivery_dat_00004a88[8];
        DAT_0000b0e4_1._0_1_ = s_delivery_dat_00004a88[9];
        DAT_0000b0e4_1._1_1_ = s_delivery_dat_00004a88[10];
        DAT_0000b0e4_1._2_1_ = s_delivery_dat_00004a88[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x385c;
        _memset(&DAT_0000b0e8,0x20,0x208);
        DAT_0000b2f0 = s_analysis_dat_00004a95[0];
        DAT_0000b2f0_1._0_1_ = s_analysis_dat_00004a95[1];
        DAT_0000b2f0_1._1_1_ = s_analysis_dat_00004a95[2];
        DAT_0000b2f0_1._2_1_ = s_analysis_dat_00004a95[3];
        DAT_0000b2f0_1._3_1_ = s_analysis_dat_00004a95[4];
        DAT_0000b2f0_1._4_1_ = s_analysis_dat_00004a95[5];
        DAT_0000b2f0_1._5_1_ = s_analysis_dat_00004a95[6];
        DAT_0000b2f0_1._6_1_ = s_analysis_dat_00004a95[7];
        DAT_0000b2f8 = s_analysis_dat_00004a95[8];
        DAT_0000b2f8_1._0_1_ = s_analysis_dat_00004a95[9];
        DAT_0000b2f8_1._1_1_ = s_analysis_dat_00004a95[10];
        DAT_0000b2f8_1._2_1_ = s_analysis_dat_00004a95[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3897;
        _memset(&DAT_0000b2fc,0x20,0x208);
        DAT_0000b504 = s_invoice_dat_00004aa2[0];
        DAT_0000b504_1._0_1_ = s_invoice_dat_00004aa2[1];
        DAT_0000b504_1._1_1_ = s_invoice_dat_00004aa2[2];
        DAT_0000b504_1._2_1_ = s_invoice_dat_00004aa2[3];
        DAT_0000b504_1._3_1_ = s_invoice_dat_00004aa2[4];
        DAT_0000b504_1._4_1_ = s_invoice_dat_00004aa2[5];
        DAT_0000b504_1._5_1_ = s_invoice_dat_00004aa2[6];
        DAT_0000b504_1._6_1_ = s_invoice_dat_00004aa2[7];
        DAT_0000b50c = s_invoice_dat_00004aa2[8];
        DAT_0000b50c_1 = s_invoice_dat_00004aa2[9];
        DAT_0000b50e = s_invoice_dat_00004aa2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38e0;
        _memset(&DAT_0000b50f,0x20,0x209);
        DAT_0000b718 = s_delinvno_dat_00004aae[0];
        DAT_0000b718_1._0_1_ = s_delinvno_dat_00004aae[1];
        DAT_0000b718_1._1_1_ = s_delinvno_dat_00004aae[2];
        DAT_0000b718_1._2_1_ = s_delinvno_dat_00004aae[3];
        DAT_0000b718_1._3_1_ = s_delinvno_dat_00004aae[4];
        DAT_0000b718_1._4_1_ = s_delinvno_dat_00004aae[5];
        DAT_0000b718_1._5_1_ = s_delinvno_dat_00004aae[6];
        DAT_0000b718_1._6_1_ = s_delinvno_dat_00004aae[7];
        DAT_0000b720 = s_delinvno_dat_00004aae[8];
        DAT_0000b720_1._0_1_ = s_delinvno_dat_00004aae[9];
        DAT_0000b720_1._1_1_ = s_delinvno_dat_00004aae[10];
        DAT_0000b720_1._2_1_ = s_delinvno_dat_00004aae[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x391b;
        _memset(&DAT_0000b724,0x20,0x208);
        DAT_0000b92c = s_openitm2_dat_00004abb[0];
        DAT_0000b92c_1._0_1_ = s_openitm2_dat_00004abb[1];
        DAT_0000b92c_1._1_1_ = s_openitm2_dat_00004abb[2];
        DAT_0000b92c_1._2_1_ = s_openitm2_dat_00004abb[3];
        DAT_0000b92c_1._3_1_ = s_openitm2_dat_00004abb[4];
        DAT_0000b92c_1._4_1_ = s_openitm2_dat_00004abb[5];
        DAT_0000b92c_1._5_1_ = s_openitm2_dat_00004abb[6];
        DAT_0000b92c_1._6_1_ = s_openitm2_dat_00004abb[7];
        DAT_0000b934 = s_openitm2_dat_00004abb[8];
        DAT_0000b934_1._0_1_ = s_openitm2_dat_00004abb[9];
        DAT_0000b934_1._1_1_ = s_openitm2_dat_00004abb[10];
        DAT_0000b934_1._2_1_ = s_openitm2_dat_00004abb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3956;
        _memset(&DAT_0000b938,0x20,0x208);
        DAT_0000bb40 = s_openitm3_dat_00004ac8[0];
        DAT_0000bb40_1._0_1_ = s_openitm3_dat_00004ac8[1];
        DAT_0000bb40_1._1_1_ = s_openitm3_dat_00004ac8[2];
        DAT_0000bb40_1._2_1_ = s_openitm3_dat_00004ac8[3];
        DAT_0000bb40_1._3_1_ = s_openitm3_dat_00004ac8[4];
        DAT_0000bb40_1._4_1_ = s_openitm3_dat_00004ac8[5];
        DAT_0000bb40_1._5_1_ = s_openitm3_dat_00004ac8[6];
        DAT_0000bb40_1._6_1_ = s_openitm3_dat_00004ac8[7];
        DAT_0000bb48 = s_openitm3_dat_00004ac8[8];
        DAT_0000bb48_1._0_1_ = s_openitm3_dat_00004ac8[9];
        DAT_0000bb48_1._1_1_ = s_openitm3_dat_00004ac8[10];
        DAT_0000bb48_1._2_1_ = s_openitm3_dat_00004ac8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3991;
        _memset(&DAT_0000bb4c,0x20,0x208);
        DAT_0000bd54 = s_oisort_wrk_00004ad5[0];
        DAT_0000bd54_1._0_1_ = s_oisort_wrk_00004ad5[1];
        DAT_0000bd54_1._1_1_ = s_oisort_wrk_00004ad5[2];
        DAT_0000bd54_1._2_1_ = s_oisort_wrk_00004ad5[3];
        DAT_0000bd54_1._3_1_ = s_oisort_wrk_00004ad5[4];
        DAT_0000bd54_1._4_1_ = s_oisort_wrk_00004ad5[5];
        DAT_0000bd54_1._5_1_ = s_oisort_wrk_00004ad5[6];
        DAT_0000bd54_1._6_1_ = s_oisort_wrk_00004ad5[7];
        DAT_0000bd5c = s_oisort_wrk_00004ad5[8];
        DAT_0000bd5c_1 = s_oisort_wrk_00004ad5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ce;
        _memset(&DAT_0000bd5e,0x20,0x20a);
        DAT_0000bf68 = s_work_tmp_00004ae0[0];
        DAT_0000bf68_1._0_1_ = s_work_tmp_00004ae0[1];
        DAT_0000bf68_1._1_1_ = s_work_tmp_00004ae0[2];
        DAT_0000bf68_1._2_1_ = s_work_tmp_00004ae0[3];
        DAT_0000bf68_1._3_1_ = s_work_tmp_00004ae0[4];
        DAT_0000bf68_1._4_1_ = s_work_tmp_00004ae0[5];
        DAT_0000bf68_1._5_1_ = s_work_tmp_00004ae0[6];
        DAT_0000bf68_1._6_1_ = s_work_tmp_00004ae0[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39fd;
        _memset(&DAT_0000bf70,0x20,0x20c);
        DAT_0000c17c = s_purchled_dat_00004ae9[0];
        DAT_0000c17c_1._0_1_ = s_purchled_dat_00004ae9[1];
        DAT_0000c17c_1._1_1_ = s_purchled_dat_00004ae9[2];
        DAT_0000c17c_1._2_1_ = s_purchled_dat_00004ae9[3];
        DAT_0000c17c_1._3_1_ = s_purchled_dat_00004ae9[4];
        DAT_0000c17c_1._4_1_ = s_purchled_dat_00004ae9[5];
        DAT_0000c17c_1._5_1_ = s_purchled_dat_00004ae9[6];
        DAT_0000c17c_1._6_1_ = s_purchled_dat_00004ae9[7];
        DAT_0000c184 = s_purchled_dat_00004ae9[8];
        DAT_0000c184_1._0_1_ = s_purchled_dat_00004ae9[9];
        DAT_0000c184_1._1_1_ = s_purchled_dat_00004ae9[10];
        DAT_0000c184_1._2_1_ = s_purchled_dat_00004ae9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a38;
        _memset(&DAT_0000c188,0x20,0x208);
        DAT_0000c390 = s_delfolio_dat_00004af6[0];
        DAT_0000c390_1._0_1_ = s_delfolio_dat_00004af6[1];
        DAT_0000c390_1._1_1_ = s_delfolio_dat_00004af6[2];
        DAT_0000c390_1._2_1_ = s_delfolio_dat_00004af6[3];
        DAT_0000c390_1._3_1_ = s_delfolio_dat_00004af6[4];
        DAT_0000c390_1._4_1_ = s_delfolio_dat_00004af6[5];
        DAT_0000c390_1._5_1_ = s_delfolio_dat_00004af6[6];
        DAT_0000c390_1._6_1_ = s_delfolio_dat_00004af6[7];
        DAT_0000c398 = s_delfolio_dat_00004af6[8];
        DAT_0000c398_1._0_1_ = s_delfolio_dat_00004af6[9];
        DAT_0000c398_1._1_1_ = s_delfolio_dat_00004af6[10];
        DAT_0000c398_1._2_1_ = s_delfolio_dat_00004af6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a73;
        _memset(&DAT_0000c39c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a90;
        _memset(&DAT_0000c5a4,0x20,0x214);
        DAT_0000c7b8 = s_pinvoice_dat_00004b03[0];
        DAT_0000c7b8_1._0_1_ = s_pinvoice_dat_00004b03[1];
        DAT_0000c7b8_1._1_1_ = s_pinvoice_dat_00004b03[2];
        DAT_0000c7b8_1._2_1_ = s_pinvoice_dat_00004b03[3];
        DAT_0000c7b8_1._3_1_ = s_pinvoice_dat_00004b03[4];
        DAT_0000c7b8_1._4_1_ = s_pinvoice_dat_00004b03[5];
        DAT_0000c7b8_1._5_1_ = s_pinvoice_dat_00004b03[6];
        DAT_0000c7b8_1._6_1_ = s_pinvoice_dat_00004b03[7];
        DAT_0000c7c0 = s_pinvoice_dat_00004b03[8];
        DAT_0000c7c0_1._0_1_ = s_pinvoice_dat_00004b03[9];
        DAT_0000c7c0_1._1_1_ = s_pinvoice_dat_00004b03[10];
        DAT_0000c7c0_1._2_1_ = s_pinvoice_dat_00004b03[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3acb;
        _memset(&DAT_0000c7c4,0x20,0x208);
        DAT_0000c9cc = s_poisort_wrk_00004b10[0];
        DAT_0000c9cc_1._0_1_ = s_poisort_wrk_00004b10[1];
        DAT_0000c9cc_1._1_1_ = s_poisort_wrk_00004b10[2];
        DAT_0000c9cc_1._2_1_ = s_poisort_wrk_00004b10[3];
        DAT_0000c9cc_1._3_1_ = s_poisort_wrk_00004b10[4];
        DAT_0000c9cc_1._4_1_ = s_poisort_wrk_00004b10[5];
        DAT_0000c9cc_1._5_1_ = s_poisort_wrk_00004b10[6];
        DAT_0000c9cc_1._6_1_ = s_poisort_wrk_00004b10[7];
        DAT_0000c9d4 = s_poisort_wrk_00004b10[8];
        DAT_0000c9d4_1 = s_poisort_wrk_00004b10[9];
        DAT_0000c9d6 = s_poisort_wrk_00004b10[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b14;
        _memset(&DAT_0000c9d7,0x20,0x209);
        DAT_0000cbe0 = s_openitm4_dat_00004b1c[0];
        DAT_0000cbe0_1._0_1_ = s_openitm4_dat_00004b1c[1];
        DAT_0000cbe0_1._1_1_ = s_openitm4_dat_00004b1c[2];
        DAT_0000cbe0_1._2_1_ = s_openitm4_dat_00004b1c[3];
        DAT_0000cbe0_1._3_1_ = s_openitm4_dat_00004b1c[4];
        DAT_0000cbe0_1._4_1_ = s_openitm4_dat_00004b1c[5];
        DAT_0000cbe0_1._5_1_ = s_openitm4_dat_00004b1c[6];
        DAT_0000cbe0_1._6_1_ = s_openitm4_dat_00004b1c[7];
        DAT_0000cbe8 = s_openitm4_dat_00004b1c[8];
        DAT_0000cbe8_1._0_1_ = s_openitm4_dat_00004b1c[9];
        DAT_0000cbe8_1._1_1_ = s_openitm4_dat_00004b1c[10];
        DAT_0000cbe8_1._2_1_ = s_openitm4_dat_00004b1c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b4f;
        _memset(&DAT_0000cbec,0x20,0x208);
        DAT_0000cdf4 = s_openitm5_dat_00004b29[0];
        DAT_0000cdf4_1._0_1_ = s_openitm5_dat_00004b29[1];
        DAT_0000cdf4_1._1_1_ = s_openitm5_dat_00004b29[2];
        DAT_0000cdf4_1._2_1_ = s_openitm5_dat_00004b29[3];
        DAT_0000cdf4_1._3_1_ = s_openitm5_dat_00004b29[4];
        DAT_0000cdf4_1._4_1_ = s_openitm5_dat_00004b29[5];
        DAT_0000cdf4_1._5_1_ = s_openitm5_dat_00004b29[6];
        DAT_0000cdf4_1._6_1_ = s_openitm5_dat_00004b29[7];
        DAT_0000cdfc = s_openitm5_dat_00004b29[8];
        DAT_0000cdfc_1._0_1_ = s_openitm5_dat_00004b29[9];
        DAT_0000cdfc_1._1_1_ = s_openitm5_dat_00004b29[10];
        DAT_0000cdfc_1._2_1_ = s_openitm5_dat_00004b29[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b8a;
        _memset(&DAT_0000ce00,0x20,0x208);
        DAT_0000d008 = s_plautogen_dat_00004b36[0];
        DAT_0000d008_1._0_1_ = s_plautogen_dat_00004b36[1];
        DAT_0000d008_1._1_1_ = s_plautogen_dat_00004b36[2];
        DAT_0000d008_1._2_1_ = s_plautogen_dat_00004b36[3];
        DAT_0000d008_1._3_1_ = s_plautogen_dat_00004b36[4];
        DAT_0000d008_1._4_1_ = s_plautogen_dat_00004b36[5];
        DAT_0000d008_1._5_1_ = s_plautogen_dat_00004b36[6];
        DAT_0000d008_1._6_1_ = s_plautogen_dat_00004b36[7];
        DAT_0000d010 = s_plautogen_dat_00004b36[8];
        DAT_0000d010_1._0_1_ = s_plautogen_dat_00004b36[9];
        DAT_0000d010_1._1_1_ = s_plautogen_dat_00004b36[10];
        DAT_0000d010_1._2_1_ = s_plautogen_dat_00004b36[0xb];
        DAT_0000d014 = s_plautogen_dat_00004b36[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bd1;
        _memset(&DAT_0000d015,0x20,0x207);
        DAT_0000d21c = s_bostkitm_dat_00004b44[0];
        DAT_0000d21c_1._0_1_ = s_bostkitm_dat_00004b44[1];
        DAT_0000d21c_1._1_1_ = s_bostkitm_dat_00004b44[2];
        DAT_0000d21c_1._2_1_ = s_bostkitm_dat_00004b44[3];
        DAT_0000d21c_1._3_1_ = s_bostkitm_dat_00004b44[4];
        DAT_0000d21c_1._4_1_ = s_bostkitm_dat_00004b44[5];
        DAT_0000d21c_1._5_1_ = s_bostkitm_dat_00004b44[6];
        DAT_0000d21c_1._6_1_ = s_bostkitm_dat_00004b44[7];
        DAT_0000d224 = s_bostkitm_dat_00004b44[8];
        DAT_0000d224_1._0_1_ = s_bostkitm_dat_00004b44[9];
        DAT_0000d224_1._1_1_ = s_bostkitm_dat_00004b44[10];
        DAT_0000d224_1._2_1_ = s_bostkitm_dat_00004b44[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c0c;
        _memset(&DAT_0000d228,0x20,0x208);
        DAT_0000d430 = s_pay_dat_00004b51[0];
        DAT_0000d430_1._0_1_ = s_pay_dat_00004b51[1];
        DAT_0000d430_1._1_1_ = s_pay_dat_00004b51[2];
        DAT_0000d430_1._2_1_ = s_pay_dat_00004b51[3];
        DAT_0000d434 = s_pay_dat_00004b51[4];
        DAT_0000d434_1 = s_pay_dat_00004b51[5];
        DAT_0000d436 = s_pay_dat_00004b51[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c53;
        _memset(&DAT_0000d437,0x20,0x20d);
        DAT_0000d644 = s_cheque_dat_00004b59[0];
        DAT_0000d644_1._0_1_ = s_cheque_dat_00004b59[1];
        DAT_0000d644_1._1_1_ = s_cheque_dat_00004b59[2];
        DAT_0000d644_1._2_1_ = s_cheque_dat_00004b59[3];
        DAT_0000d644_1._3_1_ = s_cheque_dat_00004b59[4];
        DAT_0000d644_1._4_1_ = s_cheque_dat_00004b59[5];
        DAT_0000d644_1._5_1_ = s_cheque_dat_00004b59[6];
        DAT_0000d644_1._6_1_ = s_cheque_dat_00004b59[7];
        DAT_0000d64c = s_cheque_dat_00004b59[8];
        DAT_0000d64c_1 = s_cheque_dat_00004b59[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c90;
        _memset(&DAT_0000d64e,0x20,0x20a);
        DAT_0000d858 = s_irsacnts_dat_00004b64[0];
        DAT_0000d858_1._0_1_ = s_irsacnts_dat_00004b64[1];
        DAT_0000d858_1._1_1_ = s_irsacnts_dat_00004b64[2];
        DAT_0000d858_1._2_1_ = s_irsacnts_dat_00004b64[3];
        DAT_0000d858_1._3_1_ = s_irsacnts_dat_00004b64[4];
        DAT_0000d858_1._4_1_ = s_irsacnts_dat_00004b64[5];
        DAT_0000d858_1._5_1_ = s_irsacnts_dat_00004b64[6];
        DAT_0000d858_1._6_1_ = s_irsacnts_dat_00004b64[7];
        DAT_0000d860 = s_irsacnts_dat_00004b64[8];
        DAT_0000d860_1._0_1_ = s_irsacnts_dat_00004b64[9];
        DAT_0000d860_1._1_1_ = s_irsacnts_dat_00004b64[10];
        DAT_0000d860_1._2_1_ = s_irsacnts_dat_00004b64[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ccb;
        _memset(&DAT_0000d864,0x20,0x208);
        DAT_0000da6c = s_irsdflt_dat_00004b71[0];
        DAT_0000da6c_1._0_1_ = s_irsdflt_dat_00004b71[1];
        DAT_0000da6c_1._1_1_ = s_irsdflt_dat_00004b71[2];
        DAT_0000da6c_1._2_1_ = s_irsdflt_dat_00004b71[3];
        DAT_0000da6c_1._3_1_ = s_irsdflt_dat_00004b71[4];
        DAT_0000da6c_1._4_1_ = s_irsdflt_dat_00004b71[5];
        DAT_0000da6c_1._5_1_ = s_irsdflt_dat_00004b71[6];
        DAT_0000da6c_1._6_1_ = s_irsdflt_dat_00004b71[7];
        DAT_0000da74 = s_irsdflt_dat_00004b71[8];
        DAT_0000da74_1 = s_irsdflt_dat_00004b71[9];
        DAT_0000da76 = s_irsdflt_dat_00004b71[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d14;
        _memset(&DAT_0000da77,0x20,0x209);
        DAT_0000dc80 = s_irspost_dat_00004b7d[0];
        DAT_0000dc80_1._0_1_ = s_irspost_dat_00004b7d[1];
        DAT_0000dc80_1._1_1_ = s_irspost_dat_00004b7d[2];
        DAT_0000dc80_1._2_1_ = s_irspost_dat_00004b7d[3];
        DAT_0000dc80_1._3_1_ = s_irspost_dat_00004b7d[4];
        DAT_0000dc80_1._4_1_ = s_irspost_dat_00004b7d[5];
        DAT_0000dc80_1._5_1_ = s_irspost_dat_00004b7d[6];
        DAT_0000dc80_1._6_1_ = s_irspost_dat_00004b7d[7];
        DAT_0000dc88 = s_irspost_dat_00004b7d[8];
        DAT_0000dc88_1 = s_irspost_dat_00004b7d[9];
        DAT_0000dc8a = s_irspost_dat_00004b7d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d5d;
        _memset(&DAT_0000dc8b,0x20,0x209);
        DAT_0000de94 = s_irsfinal_dat_00004b89[0];
        DAT_0000de94_1._0_1_ = s_irsfinal_dat_00004b89[1];
        DAT_0000de94_1._1_1_ = s_irsfinal_dat_00004b89[2];
        DAT_0000de94_1._2_1_ = s_irsfinal_dat_00004b89[3];
        DAT_0000de94_1._3_1_ = s_irsfinal_dat_00004b89[4];
        DAT_0000de94_1._4_1_ = s_irsfinal_dat_00004b89[5];
        DAT_0000de94_1._5_1_ = s_irsfinal_dat_00004b89[6];
        DAT_0000de94_1._6_1_ = s_irsfinal_dat_00004b89[7];
        DAT_0000de9c = s_irsfinal_dat_00004b89[8];
        DAT_0000de9c_1._0_1_ = s_irsfinal_dat_00004b89[9];
        DAT_0000de9c_1._1_1_ = s_irsfinal_dat_00004b89[10];
        DAT_0000de9c_1._2_1_ = s_irsfinal_dat_00004b89[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d98;
        _memset(&DAT_0000dea0,0x20,0x208);
        DAT_0000e0a8 = s_postsort_dat_00004b96[0];
        DAT_0000e0a8_1._0_1_ = s_postsort_dat_00004b96[1];
        DAT_0000e0a8_1._1_1_ = s_postsort_dat_00004b96[2];
        DAT_0000e0a8_1._2_1_ = s_postsort_dat_00004b96[3];
        DAT_0000e0a8_1._3_1_ = s_postsort_dat_00004b96[4];
        DAT_0000e0a8_1._4_1_ = s_postsort_dat_00004b96[5];
        DAT_0000e0a8_1._5_1_ = s_postsort_dat_00004b96[6];
        DAT_0000e0a8_1._6_1_ = s_postsort_dat_00004b96[7];
        DAT_0000e0b0 = s_postsort_dat_00004b96[8];
        DAT_0000e0b0_1._0_1_ = s_postsort_dat_00004b96[9];
        DAT_0000e0b0_1._1_1_ = s_postsort_dat_00004b96[10];
        DAT_0000e0b0_1._2_1_ = s_postsort_dat_00004b96[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dd3;
        _memset(&DAT_0000e0b4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de6;
        _cob_move(&_c_39,&_irsfinalLD__f_479);
        DAT_0000e2be = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e03;
        _memset(&_irsfinalLD__b_481,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e1d;
        _memset(&DAT_0000e2d8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e37;
        _memset(&DAT_0000e2db,0x20,0xd);
        _irsfinalLD__b_489 = s_IR001_System_1_read_err___00004ba3[0];
        _irsfinalLD__b_489_1._0_1_ = s_IR001_System_1_read_err___00004ba3[1];
        _irsfinalLD__b_489_1._1_1_ = s_IR001_System_1_read_err___00004ba3[2];
        _irsfinalLD__b_489_1._2_1_ = s_IR001_System_1_read_err___00004ba3[3];
        _irsfinalLD__b_489_1._3_1_ = s_IR001_System_1_read_err___00004ba3[4];
        _irsfinalLD__b_489_1._4_1_ = s_IR001_System_1_read_err___00004ba3[5];
        _irsfinalLD__b_489_1._5_1_ = s_IR001_System_1_read_err___00004ba3[6];
        _irsfinalLD__b_489_1._6_1_ = s_IR001_System_1_read_err___00004ba3[7];
        DAT_0000e2f8 = s_IR001_System_1_read_err___00004ba3[8];
        DAT_0000e2f8_1._0_1_ = s_IR001_System_1_read_err___00004ba3[9];
        DAT_0000e2f8_1._1_1_ = s_IR001_System_1_read_err___00004ba3[10];
        DAT_0000e2f8_1._2_1_ = s_IR001_System_1_read_err___00004ba3[0xb];
        DAT_0000e2f8_1._3_1_ = s_IR001_System_1_read_err___00004ba3[0xc];
        DAT_0000e2f8_1._4_1_ = s_IR001_System_1_read_err___00004ba3[0xd];
        DAT_0000e2f8_1._5_1_ = s_IR001_System_1_read_err___00004ba3[0xe];
        DAT_0000e2f8_1._6_1_ = s_IR001_System_1_read_err___00004ba3[0xf];
        DAT_0000e300 = s_IR001_System_1_read_err___00004ba3[0x10];
        DAT_0000e300_1._0_1_ = s_IR001_System_1_read_err___00004ba3[0x11];
        DAT_0000e300_1._1_1_ = s_IR001_System_1_read_err___00004ba3[0x12];
        DAT_0000e300_1._2_1_ = s_IR001_System_1_read_err___00004ba3[0x13];
        DAT_0000e300_1._3_1_ = s_IR001_System_1_read_err___00004ba3[0x14];
        DAT_0000e300_1._4_1_ = s_IR001_System_1_read_err___00004ba3[0x15];
        DAT_0000e300_1._5_1_ = s_IR001_System_1_read_err___00004ba3[0x16];
        DAT_0000e300_1._6_1_ = s_IR001_System_1_read_err___00004ba3[0x17];
        DAT_0000e308 = s_IR001_System_1_read_err___00004ba3[0x18];
        DAT_0000e308_1 = s_IR001_System_1_read_err___00004ba3[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e8b;
        _memcpy(&DAT_0000e30a,"IR004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea7;
        _memcpy(&DAT_0000e345,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ec6;
        _memcpy(&DAT_0000e383,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e3a6 = s_SY008_Note_message___Hit_return_00004c5d[0];
        DAT_0000e3a6_1._0_1_ = s_SY008_Note_message___Hit_return_00004c5d[1];
        DAT_0000e3a6_1._1_1_ = s_SY008_Note_message___Hit_return_00004c5d[2];
        DAT_0000e3a6_1._2_1_ = s_SY008_Note_message___Hit_return_00004c5d[3];
        DAT_0000e3a6_1._3_1_ = s_SY008_Note_message___Hit_return_00004c5d[4];
        DAT_0000e3a6_1._4_1_ = s_SY008_Note_message___Hit_return_00004c5d[5];
        DAT_0000e3a6_1._5_1_ = s_SY008_Note_message___Hit_return_00004c5d[6];
        DAT_0000e3a6_1._6_1_ = s_SY008_Note_message___Hit_return_00004c5d[7];
        DAT_0000e3ae = s_SY008_Note_message___Hit_return_00004c5d[8];
        DAT_0000e3ae_1._0_1_ = s_SY008_Note_message___Hit_return_00004c5d[9];
        DAT_0000e3ae_1._1_1_ = s_SY008_Note_message___Hit_return_00004c5d[10];
        DAT_0000e3ae_1._2_1_ = s_SY008_Note_message___Hit_return_00004c5d[0xb];
        DAT_0000e3ae_1._3_1_ = s_SY008_Note_message___Hit_return_00004c5d[0xc];
        DAT_0000e3ae_1._4_1_ = s_SY008_Note_message___Hit_return_00004c5d[0xd];
        DAT_0000e3ae_1._5_1_ = s_SY008_Note_message___Hit_return_00004c5d[0xe];
        DAT_0000e3ae_1._6_1_ = s_SY008_Note_message___Hit_return_00004c5d[0xf];
        DAT_0000e3b6 = s_SY008_Note_message___Hit_return_00004c5d[0x10];
        DAT_0000e3b6_1._0_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x11];
        DAT_0000e3b6_1._1_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x12];
        DAT_0000e3b6_1._2_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x13];
        DAT_0000e3b6_1._3_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x14];
        DAT_0000e3b6_1._4_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x15];
        DAT_0000e3b6_1._5_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x16];
        DAT_0000e3b6_1._6_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x17];
        DAT_0000e3be = s_SY008_Note_message___Hit_return_00004c5d[0x18];
        DAT_0000e3be_1._0_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x19];
        DAT_0000e3be_1._1_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x1a];
        DAT_0000e3be_1._2_1_ = s_SY008_Note_message___Hit_return_00004c5d[0x1b];
        DAT_0000e3c2 = s_SY008_Note_message___Hit_return_00004c5d[0x1c];
        DAT_0000e3c2_1 = s_SY008_Note_message___Hit_return_00004c5d[0x1d];
        DAT_0000e3c4 = s_SY008_Note_message___Hit_return_00004c5d[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f35;
        _memcpy(&DAT_0000e3c5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f54;
        _memcpy(&DAT_0000e3fa,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e420 = s_IR010_Duplicate_key_s_found___00004cda[0];
        DAT_0000e420_1._0_1_ = s_IR010_Duplicate_key_s_found___00004cda[1];
        DAT_0000e420_1._1_1_ = s_IR010_Duplicate_key_s_found___00004cda[2];
        DAT_0000e420_1._2_1_ = s_IR010_Duplicate_key_s_found___00004cda[3];
        DAT_0000e420_1._3_1_ = s_IR010_Duplicate_key_s_found___00004cda[4];
        DAT_0000e420_1._4_1_ = s_IR010_Duplicate_key_s_found___00004cda[5];
        DAT_0000e420_1._5_1_ = s_IR010_Duplicate_key_s_found___00004cda[6];
        DAT_0000e420_1._6_1_ = s_IR010_Duplicate_key_s_found___00004cda[7];
        DAT_0000e428 = s_IR010_Duplicate_key_s_found___00004cda[8];
        DAT_0000e428_1._0_1_ = s_IR010_Duplicate_key_s_found___00004cda[9];
        DAT_0000e428_1._1_1_ = s_IR010_Duplicate_key_s_found___00004cda[10];
        DAT_0000e428_1._2_1_ = s_IR010_Duplicate_key_s_found___00004cda[0xb];
        DAT_0000e428_1._3_1_ = s_IR010_Duplicate_key_s_found___00004cda[0xc];
        DAT_0000e428_1._4_1_ = s_IR010_Duplicate_key_s_found___00004cda[0xd];
        DAT_0000e428_1._5_1_ = s_IR010_Duplicate_key_s_found___00004cda[0xe];
        DAT_0000e428_1._6_1_ = s_IR010_Duplicate_key_s_found___00004cda[0xf];
        DAT_0000e430 = s_IR010_Duplicate_key_s_found___00004cda[0x10];
        DAT_0000e430_1._0_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x11];
        DAT_0000e430_1._1_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x12];
        DAT_0000e430_1._2_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x13];
        DAT_0000e430_1._3_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x14];
        DAT_0000e430_1._4_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x15];
        DAT_0000e430_1._5_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x16];
        DAT_0000e430_1._6_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x17];
        DAT_0000e438 = s_IR010_Duplicate_key_s_found___00004cda[0x18];
        DAT_0000e438_1._0_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x19];
        DAT_0000e438_1._1_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x1a];
        DAT_0000e438_1._2_1_ = s_IR010_Duplicate_key_s_found___00004cda[0x1b];
        DAT_0000e43c = s_IR010_Duplicate_key_s_found___00004cda[0x1c];
        DAT_0000e43c_1 = s_IR010_Duplicate_key_s_found___00004cda[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb7;
        _memcpy(&DAT_0000e43e,"IR011 Error on irsfinalMT processing  ",0x26);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fd6;
        _memcpy(&DAT_0000e464,"IR012 Error opening IRS Final File = ",0x25);
        DAT_0000e489 = s_IR013_Error_on_reading_file___00004d46[0];
        DAT_0000e489_1._0_1_ = s_IR013_Error_on_reading_file___00004d46[1];
        DAT_0000e489_1._1_1_ = s_IR013_Error_on_reading_file___00004d46[2];
        DAT_0000e489_1._2_1_ = s_IR013_Error_on_reading_file___00004d46[3];
        DAT_0000e489_1._3_1_ = s_IR013_Error_on_reading_file___00004d46[4];
        DAT_0000e489_1._4_1_ = s_IR013_Error_on_reading_file___00004d46[5];
        DAT_0000e489_1._5_1_ = s_IR013_Error_on_reading_file___00004d46[6];
        DAT_0000e489_1._6_1_ = s_IR013_Error_on_reading_file___00004d46[7];
        DAT_0000e491 = s_IR013_Error_on_reading_file___00004d46[8];
        DAT_0000e491_1._0_1_ = s_IR013_Error_on_reading_file___00004d46[9];
        DAT_0000e491_1._1_1_ = s_IR013_Error_on_reading_file___00004d46[10];
        DAT_0000e491_1._2_1_ = s_IR013_Error_on_reading_file___00004d46[0xb];
        DAT_0000e491_1._3_1_ = s_IR013_Error_on_reading_file___00004d46[0xc];
        DAT_0000e491_1._4_1_ = s_IR013_Error_on_reading_file___00004d46[0xd];
        DAT_0000e491_1._5_1_ = s_IR013_Error_on_reading_file___00004d46[0xe];
        DAT_0000e491_1._6_1_ = s_IR013_Error_on_reading_file___00004d46[0xf];
        DAT_0000e499 = s_IR013_Error_on_reading_file___00004d46[0x10];
        DAT_0000e499_1._0_1_ = s_IR013_Error_on_reading_file___00004d46[0x11];
        DAT_0000e499_1._1_1_ = s_IR013_Error_on_reading_file___00004d46[0x12];
        DAT_0000e499_1._2_1_ = s_IR013_Error_on_reading_file___00004d46[0x13];
        DAT_0000e499_1._3_1_ = s_IR013_Error_on_reading_file___00004d46[0x14];
        DAT_0000e499_1._4_1_ = s_IR013_Error_on_reading_file___00004d46[0x15];
        DAT_0000e499_1._5_1_ = s_IR013_Error_on_reading_file___00004d46[0x16];
        DAT_0000e499_1._6_1_ = s_IR013_Error_on_reading_file___00004d46[0x17];
        DAT_0000e4a1 = s_IR013_Error_on_reading_file___00004d46[0x18];
        DAT_0000e4a1_1._0_1_ = s_IR013_Error_on_reading_file___00004d46[0x19];
        DAT_0000e4a1_1._1_1_ = s_IR013_Error_on_reading_file___00004d46[0x1a];
        DAT_0000e4a1_1._2_1_ = s_IR013_Error_on_reading_file___00004d46[0x1b];
        DAT_0000e4a5 = s_IR013_Error_on_reading_file___00004d46[0x1c];
        DAT_0000e4a5_1 = s_IR013_Error_on_reading_file___00004d46[0x1d];
        DAT_0000e4a7 = s_IR014_Error_on_writing_table___00004d65[0];
        DAT_0000e4a7_1._0_1_ = s_IR014_Error_on_writing_table___00004d65[1];
        DAT_0000e4a7_1._1_1_ = s_IR014_Error_on_writing_table___00004d65[2];
        DAT_0000e4a7_1._2_1_ = s_IR014_Error_on_writing_table___00004d65[3];
        DAT_0000e4a7_1._3_1_ = s_IR014_Error_on_writing_table___00004d65[4];
        DAT_0000e4a7_1._4_1_ = s_IR014_Error_on_writing_table___00004d65[5];
        DAT_0000e4a7_1._5_1_ = s_IR014_Error_on_writing_table___00004d65[6];
        DAT_0000e4a7_1._6_1_ = s_IR014_Error_on_writing_table___00004d65[7];
        DAT_0000e4af = s_IR014_Error_on_writing_table___00004d65[8];
        DAT_0000e4af_1._0_1_ = s_IR014_Error_on_writing_table___00004d65[9];
        DAT_0000e4af_1._1_1_ = s_IR014_Error_on_writing_table___00004d65[10];
        DAT_0000e4af_1._2_1_ = s_IR014_Error_on_writing_table___00004d65[0xb];
        DAT_0000e4af_1._3_1_ = s_IR014_Error_on_writing_table___00004d65[0xc];
        DAT_0000e4af_1._4_1_ = s_IR014_Error_on_writing_table___00004d65[0xd];
        DAT_0000e4af_1._5_1_ = s_IR014_Error_on_writing_table___00004d65[0xe];
        DAT_0000e4af_1._6_1_ = s_IR014_Error_on_writing_table___00004d65[0xf];
        DAT_0000e4b7 = s_IR014_Error_on_writing_table___00004d65[0x10];
        DAT_0000e4b7_1._0_1_ = s_IR014_Error_on_writing_table___00004d65[0x11];
        DAT_0000e4b7_1._1_1_ = s_IR014_Error_on_writing_table___00004d65[0x12];
        DAT_0000e4b7_1._2_1_ = s_IR014_Error_on_writing_table___00004d65[0x13];
        DAT_0000e4b7_1._3_1_ = s_IR014_Error_on_writing_table___00004d65[0x14];
        DAT_0000e4b7_1._4_1_ = s_IR014_Error_on_writing_table___00004d65[0x15];
        DAT_0000e4b7_1._5_1_ = s_IR014_Error_on_writing_table___00004d65[0x16];
        DAT_0000e4b7_1._6_1_ = s_IR014_Error_on_writing_table___00004d65[0x17];
        DAT_0000e4bf = s_IR014_Error_on_writing_table___00004d65[0x18];
        DAT_0000e4bf_1._0_1_ = s_IR014_Error_on_writing_table___00004d65[0x19];
        DAT_0000e4bf_1._1_1_ = s_IR014_Error_on_writing_table___00004d65[0x1a];
        DAT_0000e4bf_1._2_1_ = s_IR014_Error_on_writing_table___00004d65[0x1b];
        DAT_0000e4c3 = s_IR014_Error_on_writing_table___00004d65[0x1c];
        DAT_0000e4c3_1 = s_IR014_Error_on_writing_table___00004d65[0x1d];
        DAT_0000e4c5 = s_IR014_Error_on_writing_table___00004d65[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4089;
        _memcpy(&DAT_0000e4c6,"IR015 Error opening irsFinal Table = ",0x25);
        DAT_0000e4eb = s_IR018_RDBMS_details___00004dab[0];
        DAT_0000e4eb_1._0_1_ = s_IR018_RDBMS_details___00004dab[1];
        DAT_0000e4eb_1._1_1_ = s_IR018_RDBMS_details___00004dab[2];
        DAT_0000e4eb_1._2_1_ = s_IR018_RDBMS_details___00004dab[3];
        DAT_0000e4eb_1._3_1_ = s_IR018_RDBMS_details___00004dab[4];
        DAT_0000e4eb_1._4_1_ = s_IR018_RDBMS_details___00004dab[5];
        DAT_0000e4eb_1._5_1_ = s_IR018_RDBMS_details___00004dab[6];
        DAT_0000e4eb_1._6_1_ = s_IR018_RDBMS_details___00004dab[7];
        DAT_0000e4f3 = s_IR018_RDBMS_details___00004dab[8];
        DAT_0000e4f3_1._0_1_ = s_IR018_RDBMS_details___00004dab[9];
        DAT_0000e4f3_1._1_1_ = s_IR018_RDBMS_details___00004dab[10];
        DAT_0000e4f3_1._2_1_ = s_IR018_RDBMS_details___00004dab[0xb];
        DAT_0000e4f3_1._3_1_ = s_IR018_RDBMS_details___00004dab[0xc];
        DAT_0000e4f3_1._4_1_ = s_IR018_RDBMS_details___00004dab[0xd];
        DAT_0000e4f3_1._5_1_ = s_IR018_RDBMS_details___00004dab[0xe];
        DAT_0000e4f3_1._6_1_ = s_IR018_RDBMS_details___00004dab[0xf];
        DAT_0000e4fb = s_IR018_RDBMS_details___00004dab[0x10];
        DAT_0000e4fb_1._0_1_ = s_IR018_RDBMS_details___00004dab[0x11];
        DAT_0000e4fb_1._1_1_ = s_IR018_RDBMS_details___00004dab[0x12];
        DAT_0000e4fb_1._2_1_ = s_IR018_RDBMS_details___00004dab[0x13];
        DAT_0000e4ff = s_IR018_RDBMS_details___00004dab[0x14];
        DAT_0000e4ff_1 = s_IR018_RDBMS_details___00004dab[0x15];
        DAT_0000e501 = s_IR019_No_Data___aborting_00004dc2[0];
        DAT_0000e501_1._0_1_ = s_IR019_No_Data___aborting_00004dc2[1];
        DAT_0000e501_1._1_1_ = s_IR019_No_Data___aborting_00004dc2[2];
        DAT_0000e501_1._2_1_ = s_IR019_No_Data___aborting_00004dc2[3];
        DAT_0000e501_1._3_1_ = s_IR019_No_Data___aborting_00004dc2[4];
        DAT_0000e501_1._4_1_ = s_IR019_No_Data___aborting_00004dc2[5];
        DAT_0000e501_1._5_1_ = s_IR019_No_Data___aborting_00004dc2[6];
        DAT_0000e501_1._6_1_ = s_IR019_No_Data___aborting_00004dc2[7];
        DAT_0000e509 = s_IR019_No_Data___aborting_00004dc2[8];
        DAT_0000e509_1._0_1_ = s_IR019_No_Data___aborting_00004dc2[9];
        DAT_0000e509_1._1_1_ = s_IR019_No_Data___aborting_00004dc2[10];
        DAT_0000e509_1._2_1_ = s_IR019_No_Data___aborting_00004dc2[0xb];
        DAT_0000e509_1._3_1_ = s_IR019_No_Data___aborting_00004dc2[0xc];
        DAT_0000e509_1._4_1_ = s_IR019_No_Data___aborting_00004dc2[0xd];
        DAT_0000e509_1._5_1_ = s_IR019_No_Data___aborting_00004dc2[0xe];
        DAT_0000e509_1._6_1_ = s_IR019_No_Data___aborting_00004dc2[0xf];
        DAT_0000e511 = s_IR019_No_Data___aborting_00004dc2[0x10];
        DAT_0000e511_1._0_1_ = s_IR019_No_Data___aborting_00004dc2[0x11];
        DAT_0000e511_1._1_1_ = s_IR019_No_Data___aborting_00004dc2[0x12];
        DAT_0000e511_1._2_1_ = s_IR019_No_Data___aborting_00004dc2[0x13];
        DAT_0000e511_1._3_1_ = s_IR019_No_Data___aborting_00004dc2[0x14];
        DAT_0000e511_1._4_1_ = s_IR019_No_Data___aborting_00004dc2[0x15];
        DAT_0000e511_1._5_1_ = s_IR019_No_Data___aborting_00004dc2[0x16];
        DAT_0000e511_1._6_1_ = s_IR019_No_Data___aborting_00004dc2[0x17];
        DAT_0000e519 = s_IR098_Rewriting_00004ddb[0];
        DAT_0000e519_1._0_1_ = s_IR098_Rewriting_00004ddb[1];
        DAT_0000e519_1._1_1_ = s_IR098_Rewriting_00004ddb[2];
        DAT_0000e519_1._2_1_ = s_IR098_Rewriting_00004ddb[3];
        DAT_0000e519_1._3_1_ = s_IR098_Rewriting_00004ddb[4];
        DAT_0000e519_1._4_1_ = s_IR098_Rewriting_00004ddb[5];
        DAT_0000e519_1._5_1_ = s_IR098_Rewriting_00004ddb[6];
        DAT_0000e519_1._6_1_ = s_IR098_Rewriting_00004ddb[7];
        DAT_0000e521 = s_IR098_Rewriting_00004ddb[8];
        DAT_0000e521_1._0_1_ = s_IR098_Rewriting_00004ddb[9];
        DAT_0000e521_1._1_1_ = s_IR098_Rewriting_00004ddb[10];
        DAT_0000e521_1._2_1_ = s_IR098_Rewriting_00004ddb[0xb];
        DAT_0000e525 = s_IR098_Rewriting_00004ddb[0xc];
        DAT_0000e525_1 = s_IR098_Rewriting_00004ddb[0xd];
        DAT_0000e527 = s_IR098_Rewriting_00004ddb[0xe];
        DAT_0000e528 = s_IR099_Ignoring__00004deb[0];
        DAT_0000e528_1._0_1_ = s_IR099_Ignoring__00004deb[1];
        DAT_0000e528_1._1_1_ = s_IR099_Ignoring__00004deb[2];
        DAT_0000e528_1._2_1_ = s_IR099_Ignoring__00004deb[3];
        DAT_0000e528_1._3_1_ = s_IR099_Ignoring__00004deb[4];
        DAT_0000e528_1._4_1_ = s_IR099_Ignoring__00004deb[5];
        DAT_0000e528_1._5_1_ = s_IR099_Ignoring__00004deb[6];
        DAT_0000e528_1._6_1_ = s_IR099_Ignoring__00004deb[7];
        DAT_0000e530 = s_IR099_Ignoring__00004deb[8];
        DAT_0000e530_1._0_1_ = s_IR099_Ignoring__00004deb[9];
        DAT_0000e530_1._1_1_ = s_IR099_Ignoring__00004deb[10];
        DAT_0000e530_1._2_1_ = s_IR099_Ignoring__00004deb[0xb];
        DAT_0000e534 = s_IR099_Ignoring__00004deb[0xc];
        DAT_0000e534_1 = s_IR099_Ignoring__00004deb[0xd];
        DAT_0000e536 = s_IR099_Ignoring__00004deb[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4167;
        _memset(&_irsfinalLD__b_507,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4181;
        _cob_file_malloc(&_irsfinalLD__h_SYSTEM_FILE,&_irsfinalLD__k_SYSTEM_FILE,1,0);
        *_irsfinalLD__k_SYSTEM_FILE = &_irsfinalLD__f_367;
        *(undefined4 *)((long)_irsfinalLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_irsfinalLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_irsfinalLD__h_SYSTEM_FILE = "system-file";
        _irsfinalLD__h_SYSTEM_FILE[1] = &_irsfinalLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41e7;
        _memset(&_irsfinalLD__h_SYSTEM_FILE_status,0x30,2);
        _irsfinalLD__h_SYSTEM_FILE[2] = &_irsfinalLD__f_440;
        _irsfinalLD__h_SYSTEM_FILE[3] = &_irsfinalLD__f_275;
        _irsfinalLD__h_SYSTEM_FILE[4] = 0;
        _irsfinalLD__h_SYSTEM_FILE[10] = 0x400;
        _irsfinalLD__h_SYSTEM_FILE[0xb] = 0x400;
        _irsfinalLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_irsfinalLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_irsfinalLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_irsfinalLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irsfinalLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_irsfinalLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irsfinalLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_irsfinalLD__h_SYSTEM_FILE + 0xf) = 1;
        _irsfinalLD__initialized = 1;
      }
      *(int *)(_irsfinalLD__module + 0x60) = *(int *)(_irsfinalLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_000026d9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2586;
        _cob_get_environment(&_c_26,&_irsfinalLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2599;
        _cob_get_environment(&_c_27,&_irsfinalLD__f_279);
        if ((_irsfinalLD__b_280 == ' ') || (_irsfinalLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x25dc;
          _cob_display_field(&_irsfinalLD__f_495,&DAT_00001400,"p",&_c_28);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2604;
          _cob_display_field(&_irsfinalLD__f_494,0x1000,"pf",&_c_29,&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2624;
          _cob_accept_field(&_irsfinalLD__f_289,0,"p",&_c_31);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_000043d4;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2652;
          _cob_stop_run(_irsfinalLD__b_2);
        }
        if ((_irsfinalLD__b_280 == '\\') || (_irsfinalLD__b_280 == '/')) {
          _irsfinalLD__b_278 = _irsfinalLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x000043d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_0000439d:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_000043d4:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000043d9;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsfinalLD_module_init
// Address:  000043e0
// ========================================

void _irsfinalLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsfinalLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:07";
  *(char **)(param_1 + 0x20) = "irsfinalLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa3;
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
// Address:  0000454f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000454f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004555
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000455b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000455b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004561
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004561. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004567
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004567. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000456d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000456d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004573
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004573. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004579
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000457f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000457f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004585
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000458b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000458b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004591
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004597
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000459d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000459d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000045a3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000045a9
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000045af
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000045b5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000045bb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000045c1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000045c7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000045cd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000045d3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000045d9
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000045df
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000045e5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000045eb
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000045f1
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000045f7
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000045fd
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000045fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004603
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004609
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000460f
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000460f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004615
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000461b
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000461b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004621
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004627
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000462d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000462d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
