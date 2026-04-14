// Ghidra decompiled output for: common_deliveryLD.dylib
// Decompiled at: Mon Apr 06 12:45:10 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("deliveryLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _deliveryLD
// Address:  00000710
// ========================================

void _deliveryLD(void)

{
  _deliveryLD_(0);
  return;
}


// ========================================
// Function: _deliveryLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _deliveryLD_(int param_1)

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
        if (_deliveryLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004c51;
        }
        if ((_deliveryLD__module != 0) && (*(int *)(_deliveryLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004c88;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4bb6;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_deliveryLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4bdd;
          _cob_close(_deliveryLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bf0;
        _cob_file_free(&_deliveryLD__h_SYSTEM_FILE,&_deliveryLD__k_SYSTEM_FILE);
        __deliveryLD__call_ACAS__Sysout = 0;
        __deliveryLD__call_MySQL_commit = 0;
        __deliveryLD__call_MySQL_rollback = 0;
        __deliveryLD__call_acas014 = 0;
        __deliveryLD__call_acas__get__params = 0;
        _deliveryLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c3d;
        _cob_module_free(&_deliveryLD__module);
        _deliveryLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_deliveryLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_deliveryLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000037b3;
      if (_deliveryLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37e0;
        _deliveryLD_module_init(_deliveryLD__module);
        *(undefined8 *)(_deliveryLD__module + 0x38) = 0;
        *(undefined **)(_deliveryLD__module + 0x40) = &_deliveryLD__f_459;
        *(undefined8 *)(_deliveryLD__module + 0x48) = 0;
        *(undefined8 *)(_deliveryLD__module + 0x98) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xa0) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xa8) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xb0) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xc0) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xb8) = 0;
        *(undefined8 *)(_deliveryLD__module + 200) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xd0) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xd8) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xe0) = 0;
        *(undefined8 *)(_deliveryLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38e2;
        _cob_set_cancel(_deliveryLD__module);
        _deliveryLD__b_2 = 0;
        _deliveryLD__b_276 = s_deliveryLD__3_02_16__00005267[0];
        _deliveryLD__b_276_1._0_1_ = s_deliveryLD__3_02_16__00005267[1];
        _deliveryLD__b_276_1._1_1_ = s_deliveryLD__3_02_16__00005267[2];
        _deliveryLD__b_276_1._2_1_ = s_deliveryLD__3_02_16__00005267[3];
        _deliveryLD__b_276_1._3_1_ = s_deliveryLD__3_02_16__00005267[4];
        _deliveryLD__b_276_1._4_1_ = s_deliveryLD__3_02_16__00005267[5];
        _deliveryLD__b_276_1._5_1_ = s_deliveryLD__3_02_16__00005267[6];
        _deliveryLD__b_276_1._6_1_ = s_deliveryLD__3_02_16__00005267[7];
        DAT_00007af8 = s_deliveryLD__3_02_16__00005267[8];
        DAT_00007af8_1._0_1_ = s_deliveryLD__3_02_16__00005267[9];
        DAT_00007af8_1._1_1_ = s_deliveryLD__3_02_16__00005267[10];
        DAT_00007af8_1._2_1_ = s_deliveryLD__3_02_16__00005267[0xb];
        DAT_00007af8_1._3_1_ = s_deliveryLD__3_02_16__00005267[0xc];
        DAT_00007af8_1._4_1_ = s_deliveryLD__3_02_16__00005267[0xd];
        DAT_00007af8_1._5_1_ = s_deliveryLD__3_02_16__00005267[0xe];
        DAT_00007af8_1._6_1_ = s_deliveryLD__3_02_16__00005267[0xf];
        DAT_00007b00 = s_deliveryLD__3_02_16__00005267[0x10];
        DAT_00007b00_1._0_1_ = s_deliveryLD__3_02_16__00005267[0x11];
        DAT_00007b00_1._1_1_ = s_deliveryLD__3_02_16__00005267[0x12];
        DAT_00007b00_1._2_1_ = s_deliveryLD__3_02_16__00005267[0x13];
        DAT_00007b04 = s_deliveryLD__3_02_16__00005267[0x14];
        DAT_00007b04_1 = s_deliveryLD__3_02_16__00005267[0x15];
        _deliveryLD__b_277 = 0;
        _deliveryLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3946;
        _memset(&_deliveryLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x395c;
        _memset(&_deliveryLD__b_280,0x20,500);
        _deliveryLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3979;
        _memset(&_deliveryLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x398f;
        _memset(&_deliveryLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a5;
        _memset(&_deliveryLD__b_285,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39bf;
        _memset(&DAT_00008576,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39d9;
        _memset(&DAT_0000857c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f3;
        _memset(&DAT_00008582,0x30,6);
        DAT_00008588 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a10;
        _memset(&_deliveryLD__b_291,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a26;
        _memset(&_deliveryLD__b_292,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a3c;
        _memset(&_deliveryLD__b_293,0x20,0x144);
        _deliveryLD__b_300 = 0x31;
        DAT_00008791 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a64;
        _memset(&DAT_00008792,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a7a;
        _memset(&_deliveryLD__b_306,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a90;
        _memset(&_deliveryLD__b_317,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa7;
        _memset(&DAT_00008833,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac1;
        _memset(&DAT_00008837,0x30,2);
        DAT_00008839 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae2;
        _memset(&DAT_0000883a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3afc;
        _memset(&DAT_00008842,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b19;
        _memset(&DAT_00008a4f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b36;
        _memset(&DAT_00008c5c,0x20,0x16);
        DAT_00008c72 = 0x20;
        DAT_00008c73 = 0x30;
        DAT_00008c74 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b68;
        _memset(&DAT_00008c75,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b85;
        _memset(&DAT_00008c78,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba2;
        _memset(&DAT_00008c7d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbf;
        _memset(&DAT_00008e7d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdc;
        _memset(&DAT_00008e82,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf9;
        _memset(&DAT_00008ec2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c16;
        _memset(&DAT_00008fa9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c33;
        _memset(&DAT_00008fab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c50;
        _memset(&DAT_00008fb2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c6d;
        _memset(&DAT_00008fbe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c8a;
        _memset(&DAT_00008fca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca7;
        _memset(&DAT_00008fd6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cc4;
        _memset(&DAT_00008ff6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce1;
        _memset(&DAT_00009036,0x20,5);
        DAT_0000903b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d05;
        _memset(&DAT_0000903c,0x30,5);
        _deliveryLD__b_388 = s_pretrans_tmp_0000527e[0];
        _deliveryLD__b_388_1._0_1_ = s_pretrans_tmp_0000527e[1];
        _deliveryLD__b_388_1._1_1_ = s_pretrans_tmp_0000527e[2];
        _deliveryLD__b_388_1._2_1_ = s_pretrans_tmp_0000527e[3];
        _deliveryLD__b_388_1._3_1_ = s_pretrans_tmp_0000527e[4];
        _deliveryLD__b_388_1._4_1_ = s_pretrans_tmp_0000527e[5];
        _deliveryLD__b_388_1._5_1_ = s_pretrans_tmp_0000527e[6];
        _deliveryLD__b_388_1._6_1_ = s_pretrans_tmp_0000527e[7];
        DAT_00009058 = s_pretrans_tmp_0000527e[8];
        DAT_00009058_1._0_1_ = s_pretrans_tmp_0000527e[9];
        DAT_00009058_1._1_1_ = s_pretrans_tmp_0000527e[10];
        DAT_00009058_1._2_1_ = s_pretrans_tmp_0000527e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d39;
        _memset(&DAT_0000905c,0x20,0x208);
        DAT_00009264 = s_postrans_tmp_0000528b[0];
        DAT_00009264_1._0_1_ = s_postrans_tmp_0000528b[1];
        DAT_00009264_1._1_1_ = s_postrans_tmp_0000528b[2];
        DAT_00009264_1._2_1_ = s_postrans_tmp_0000528b[3];
        DAT_00009264_1._3_1_ = s_postrans_tmp_0000528b[4];
        DAT_00009264_1._4_1_ = s_postrans_tmp_0000528b[5];
        DAT_00009264_1._5_1_ = s_postrans_tmp_0000528b[6];
        DAT_00009264_1._6_1_ = s_postrans_tmp_0000528b[7];
        DAT_0000926c = s_postrans_tmp_0000528b[8];
        DAT_0000926c_1._0_1_ = s_postrans_tmp_0000528b[9];
        DAT_0000926c_1._1_1_ = s_postrans_tmp_0000528b[10];
        DAT_0000926c_1._2_1_ = s_postrans_tmp_0000528b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d74;
        _memset(&DAT_00009270,0x20,0x208);
        DAT_00009478 = s_system_dat_00005298[0];
        DAT_00009478_1._0_1_ = s_system_dat_00005298[1];
        DAT_00009478_1._1_1_ = s_system_dat_00005298[2];
        DAT_00009478_1._2_1_ = s_system_dat_00005298[3];
        DAT_00009478_1._3_1_ = s_system_dat_00005298[4];
        DAT_00009478_1._4_1_ = s_system_dat_00005298[5];
        DAT_00009478_1._5_1_ = s_system_dat_00005298[6];
        DAT_00009478_1._6_1_ = s_system_dat_00005298[7];
        DAT_00009480 = s_system_dat_00005298[8];
        DAT_00009480_1 = s_system_dat_00005298[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db1;
        _memset(&DAT_00009482,0x20,0x20a);
        DAT_0000968c = s_archive_dat_000052a3[0];
        DAT_0000968c_1._0_1_ = s_archive_dat_000052a3[1];
        DAT_0000968c_1._1_1_ = s_archive_dat_000052a3[2];
        DAT_0000968c_1._2_1_ = s_archive_dat_000052a3[3];
        DAT_0000968c_1._3_1_ = s_archive_dat_000052a3[4];
        DAT_0000968c_1._4_1_ = s_archive_dat_000052a3[5];
        DAT_0000968c_1._5_1_ = s_archive_dat_000052a3[6];
        DAT_0000968c_1._6_1_ = s_archive_dat_000052a3[7];
        DAT_00009694 = s_archive_dat_000052a3[8];
        DAT_00009694_1 = s_archive_dat_000052a3[9];
        DAT_00009696 = s_archive_dat_000052a3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dfa;
        _memset(&DAT_00009697,0x20,0x209);
        DAT_000098a0 = s_final_dat_000052af[0];
        DAT_000098a0_1._0_1_ = s_final_dat_000052af[1];
        DAT_000098a0_1._1_1_ = s_final_dat_000052af[2];
        DAT_000098a0_1._2_1_ = s_final_dat_000052af[3];
        DAT_000098a0_1._3_1_ = s_final_dat_000052af[4];
        DAT_000098a0_1._4_1_ = s_final_dat_000052af[5];
        DAT_000098a0_1._5_1_ = s_final_dat_000052af[6];
        DAT_000098a0_1._6_1_ = s_final_dat_000052af[7];
        DAT_000098a8 = s_final_dat_000052af[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e35;
        _memset(&DAT_000098a9,0x20,0x20b);
        DAT_00009ab4 = s_slautogen_dat_000052b9[0];
        DAT_00009ab4_1._0_1_ = s_slautogen_dat_000052b9[1];
        DAT_00009ab4_1._1_1_ = s_slautogen_dat_000052b9[2];
        DAT_00009ab4_1._2_1_ = s_slautogen_dat_000052b9[3];
        DAT_00009ab4_1._3_1_ = s_slautogen_dat_000052b9[4];
        DAT_00009ab4_1._4_1_ = s_slautogen_dat_000052b9[5];
        DAT_00009ab4_1._5_1_ = s_slautogen_dat_000052b9[6];
        DAT_00009ab4_1._6_1_ = s_slautogen_dat_000052b9[7];
        DAT_00009abc = s_slautogen_dat_000052b9[8];
        DAT_00009abc_1._0_1_ = s_slautogen_dat_000052b9[9];
        DAT_00009abc_1._1_1_ = s_slautogen_dat_000052b9[10];
        DAT_00009abc_1._2_1_ = s_slautogen_dat_000052b9[0xb];
        DAT_00009ac0 = s_slautogen_dat_000052b9[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e7c;
        _memset(&DAT_00009ac1,0x20,0x207);
        DAT_00009cc8 = s_ledger_dat_000052c7[0];
        DAT_00009cc8_1._0_1_ = s_ledger_dat_000052c7[1];
        DAT_00009cc8_1._1_1_ = s_ledger_dat_000052c7[2];
        DAT_00009cc8_1._2_1_ = s_ledger_dat_000052c7[3];
        DAT_00009cc8_1._3_1_ = s_ledger_dat_000052c7[4];
        DAT_00009cc8_1._4_1_ = s_ledger_dat_000052c7[5];
        DAT_00009cc8_1._5_1_ = s_ledger_dat_000052c7[6];
        DAT_00009cc8_1._6_1_ = s_ledger_dat_000052c7[7];
        DAT_00009cd0 = s_ledger_dat_000052c7[8];
        DAT_00009cd0_1 = s_ledger_dat_000052c7[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eb9;
        _memset(&DAT_00009cd2,0x20,0x20a);
        DAT_00009edc = s_posting_dat_000052d2[0];
        DAT_00009edc_1._0_1_ = s_posting_dat_000052d2[1];
        DAT_00009edc_1._1_1_ = s_posting_dat_000052d2[2];
        DAT_00009edc_1._2_1_ = s_posting_dat_000052d2[3];
        DAT_00009edc_1._3_1_ = s_posting_dat_000052d2[4];
        DAT_00009edc_1._4_1_ = s_posting_dat_000052d2[5];
        DAT_00009edc_1._5_1_ = s_posting_dat_000052d2[6];
        DAT_00009edc_1._6_1_ = s_posting_dat_000052d2[7];
        DAT_00009ee4 = s_posting_dat_000052d2[8];
        DAT_00009ee4_1 = s_posting_dat_000052d2[9];
        DAT_00009ee6 = s_posting_dat_000052d2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f02;
        _memset(&DAT_00009ee7,0x20,0x209);
        DAT_0000a0f0 = s_batch_dat_000052de[0];
        DAT_0000a0f0_1._0_1_ = s_batch_dat_000052de[1];
        DAT_0000a0f0_1._1_1_ = s_batch_dat_000052de[2];
        DAT_0000a0f0_1._2_1_ = s_batch_dat_000052de[3];
        DAT_0000a0f0_1._3_1_ = s_batch_dat_000052de[4];
        DAT_0000a0f0_1._4_1_ = s_batch_dat_000052de[5];
        DAT_0000a0f0_1._5_1_ = s_batch_dat_000052de[6];
        DAT_0000a0f0_1._6_1_ = s_batch_dat_000052de[7];
        DAT_0000a0f8 = s_batch_dat_000052de[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3d;
        _memset(&DAT_0000a0f9,0x20,0x20b);
        DAT_0000a304 = s_postings2irs_dat_000052e8[0];
        DAT_0000a304_1._0_1_ = s_postings2irs_dat_000052e8[1];
        DAT_0000a304_1._1_1_ = s_postings2irs_dat_000052e8[2];
        DAT_0000a304_1._2_1_ = s_postings2irs_dat_000052e8[3];
        DAT_0000a304_1._3_1_ = s_postings2irs_dat_000052e8[4];
        DAT_0000a304_1._4_1_ = s_postings2irs_dat_000052e8[5];
        DAT_0000a304_1._5_1_ = s_postings2irs_dat_000052e8[6];
        DAT_0000a304_1._6_1_ = s_postings2irs_dat_000052e8[7];
        DAT_0000a30c = s_postings2irs_dat_000052e8[8];
        DAT_0000a30c_1._0_1_ = s_postings2irs_dat_000052e8[9];
        DAT_0000a30c_1._1_1_ = s_postings2irs_dat_000052e8[10];
        DAT_0000a30c_1._2_1_ = s_postings2irs_dat_000052e8[0xb];
        DAT_0000a30c_1._3_1_ = s_postings2irs_dat_000052e8[0xc];
        DAT_0000a30c_1._4_1_ = s_postings2irs_dat_000052e8[0xd];
        DAT_0000a30c_1._5_1_ = s_postings2irs_dat_000052e8[0xe];
        DAT_0000a30c_1._6_1_ = s_postings2irs_dat_000052e8[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f7a;
        _memset(&DAT_0000a314,0x20,0x204);
        DAT_0000a518 = s_tmp_stock_dat_000052f9[0];
        DAT_0000a518_1._0_1_ = s_tmp_stock_dat_000052f9[1];
        DAT_0000a518_1._1_1_ = s_tmp_stock_dat_000052f9[2];
        DAT_0000a518_1._2_1_ = s_tmp_stock_dat_000052f9[3];
        DAT_0000a518_1._3_1_ = s_tmp_stock_dat_000052f9[4];
        DAT_0000a518_1._4_1_ = s_tmp_stock_dat_000052f9[5];
        DAT_0000a518_1._5_1_ = s_tmp_stock_dat_000052f9[6];
        DAT_0000a518_1._6_1_ = s_tmp_stock_dat_000052f9[7];
        DAT_0000a520 = s_tmp_stock_dat_000052f9[8];
        DAT_0000a520_1._0_1_ = s_tmp_stock_dat_000052f9[9];
        DAT_0000a520_1._1_1_ = s_tmp_stock_dat_000052f9[10];
        DAT_0000a520_1._2_1_ = s_tmp_stock_dat_000052f9[0xb];
        DAT_0000a524 = s_tmp_stock_dat_000052f9[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fc1;
        _memset(&DAT_0000a525,0x20,0x207);
        DAT_0000a72c = s_staudit_dat_00005307[0];
        DAT_0000a72c_1._0_1_ = s_staudit_dat_00005307[1];
        DAT_0000a72c_1._1_1_ = s_staudit_dat_00005307[2];
        DAT_0000a72c_1._2_1_ = s_staudit_dat_00005307[3];
        DAT_0000a72c_1._3_1_ = s_staudit_dat_00005307[4];
        DAT_0000a72c_1._4_1_ = s_staudit_dat_00005307[5];
        DAT_0000a72c_1._5_1_ = s_staudit_dat_00005307[6];
        DAT_0000a72c_1._6_1_ = s_staudit_dat_00005307[7];
        DAT_0000a734 = s_staudit_dat_00005307[8];
        DAT_0000a734_1 = s_staudit_dat_00005307[9];
        DAT_0000a736 = s_staudit_dat_00005307[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x400a;
        _memset(&DAT_0000a737,0x20,0x209);
        DAT_0000a940 = s_stockctl_dat_00005313[0];
        DAT_0000a940_1._0_1_ = s_stockctl_dat_00005313[1];
        DAT_0000a940_1._1_1_ = s_stockctl_dat_00005313[2];
        DAT_0000a940_1._2_1_ = s_stockctl_dat_00005313[3];
        DAT_0000a940_1._3_1_ = s_stockctl_dat_00005313[4];
        DAT_0000a940_1._4_1_ = s_stockctl_dat_00005313[5];
        DAT_0000a940_1._5_1_ = s_stockctl_dat_00005313[6];
        DAT_0000a940_1._6_1_ = s_stockctl_dat_00005313[7];
        DAT_0000a948 = s_stockctl_dat_00005313[8];
        DAT_0000a948_1._0_1_ = s_stockctl_dat_00005313[9];
        DAT_0000a948_1._1_1_ = s_stockctl_dat_00005313[10];
        DAT_0000a948_1._2_1_ = s_stockctl_dat_00005313[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4045;
        _memset(&DAT_0000a94c,0x20,0x208);
        DAT_0000ab54 = s_salesled_dat_00005320[0];
        DAT_0000ab54_1._0_1_ = s_salesled_dat_00005320[1];
        DAT_0000ab54_1._1_1_ = s_salesled_dat_00005320[2];
        DAT_0000ab54_1._2_1_ = s_salesled_dat_00005320[3];
        DAT_0000ab54_1._3_1_ = s_salesled_dat_00005320[4];
        DAT_0000ab54_1._4_1_ = s_salesled_dat_00005320[5];
        DAT_0000ab54_1._5_1_ = s_salesled_dat_00005320[6];
        DAT_0000ab54_1._6_1_ = s_salesled_dat_00005320[7];
        DAT_0000ab5c = s_salesled_dat_00005320[8];
        DAT_0000ab5c_1._0_1_ = s_salesled_dat_00005320[9];
        DAT_0000ab5c_1._1_1_ = s_salesled_dat_00005320[10];
        DAT_0000ab5c_1._2_1_ = s_salesled_dat_00005320[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4080;
        _memset(&DAT_0000ab60,0x20,0x208);
        DAT_0000ad68 = s_value_dat_0000532d[0];
        DAT_0000ad68_1._0_1_ = s_value_dat_0000532d[1];
        DAT_0000ad68_1._1_1_ = s_value_dat_0000532d[2];
        DAT_0000ad68_1._2_1_ = s_value_dat_0000532d[3];
        DAT_0000ad68_1._3_1_ = s_value_dat_0000532d[4];
        DAT_0000ad68_1._4_1_ = s_value_dat_0000532d[5];
        DAT_0000ad68_1._5_1_ = s_value_dat_0000532d[6];
        DAT_0000ad68_1._6_1_ = s_value_dat_0000532d[7];
        DAT_0000ad70 = s_value_dat_0000532d[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40bb;
        _memset(&DAT_0000ad71,0x20,0x20b);
        DAT_0000af7c = s_delivery_dat_00005337[0];
        DAT_0000af7c_1._0_1_ = s_delivery_dat_00005337[1];
        DAT_0000af7c_1._1_1_ = s_delivery_dat_00005337[2];
        DAT_0000af7c_1._2_1_ = s_delivery_dat_00005337[3];
        DAT_0000af7c_1._3_1_ = s_delivery_dat_00005337[4];
        DAT_0000af7c_1._4_1_ = s_delivery_dat_00005337[5];
        DAT_0000af7c_1._5_1_ = s_delivery_dat_00005337[6];
        DAT_0000af7c_1._6_1_ = s_delivery_dat_00005337[7];
        DAT_0000af84 = s_delivery_dat_00005337[8];
        DAT_0000af84_1._0_1_ = s_delivery_dat_00005337[9];
        DAT_0000af84_1._1_1_ = s_delivery_dat_00005337[10];
        DAT_0000af84_1._2_1_ = s_delivery_dat_00005337[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40f6;
        _memset(&DAT_0000af88,0x20,0x208);
        DAT_0000b190 = s_analysis_dat_00005344[0];
        DAT_0000b190_1._0_1_ = s_analysis_dat_00005344[1];
        DAT_0000b190_1._1_1_ = s_analysis_dat_00005344[2];
        DAT_0000b190_1._2_1_ = s_analysis_dat_00005344[3];
        DAT_0000b190_1._3_1_ = s_analysis_dat_00005344[4];
        DAT_0000b190_1._4_1_ = s_analysis_dat_00005344[5];
        DAT_0000b190_1._5_1_ = s_analysis_dat_00005344[6];
        DAT_0000b190_1._6_1_ = s_analysis_dat_00005344[7];
        DAT_0000b198 = s_analysis_dat_00005344[8];
        DAT_0000b198_1._0_1_ = s_analysis_dat_00005344[9];
        DAT_0000b198_1._1_1_ = s_analysis_dat_00005344[10];
        DAT_0000b198_1._2_1_ = s_analysis_dat_00005344[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4131;
        _memset(&DAT_0000b19c,0x20,0x208);
        DAT_0000b3a4 = s_invoice_dat_00005351[0];
        DAT_0000b3a4_1._0_1_ = s_invoice_dat_00005351[1];
        DAT_0000b3a4_1._1_1_ = s_invoice_dat_00005351[2];
        DAT_0000b3a4_1._2_1_ = s_invoice_dat_00005351[3];
        DAT_0000b3a4_1._3_1_ = s_invoice_dat_00005351[4];
        DAT_0000b3a4_1._4_1_ = s_invoice_dat_00005351[5];
        DAT_0000b3a4_1._5_1_ = s_invoice_dat_00005351[6];
        DAT_0000b3a4_1._6_1_ = s_invoice_dat_00005351[7];
        DAT_0000b3ac = s_invoice_dat_00005351[8];
        DAT_0000b3ac_1 = s_invoice_dat_00005351[9];
        DAT_0000b3ae = s_invoice_dat_00005351[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x417a;
        _memset(&DAT_0000b3af,0x20,0x209);
        DAT_0000b5b8 = s_delinvno_dat_0000535d[0];
        DAT_0000b5b8_1._0_1_ = s_delinvno_dat_0000535d[1];
        DAT_0000b5b8_1._1_1_ = s_delinvno_dat_0000535d[2];
        DAT_0000b5b8_1._2_1_ = s_delinvno_dat_0000535d[3];
        DAT_0000b5b8_1._3_1_ = s_delinvno_dat_0000535d[4];
        DAT_0000b5b8_1._4_1_ = s_delinvno_dat_0000535d[5];
        DAT_0000b5b8_1._5_1_ = s_delinvno_dat_0000535d[6];
        DAT_0000b5b8_1._6_1_ = s_delinvno_dat_0000535d[7];
        DAT_0000b5c0 = s_delinvno_dat_0000535d[8];
        DAT_0000b5c0_1._0_1_ = s_delinvno_dat_0000535d[9];
        DAT_0000b5c0_1._1_1_ = s_delinvno_dat_0000535d[10];
        DAT_0000b5c0_1._2_1_ = s_delinvno_dat_0000535d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41b5;
        _memset(&DAT_0000b5c4,0x20,0x208);
        DAT_0000b7cc = s_openitm2_dat_0000536a[0];
        DAT_0000b7cc_1._0_1_ = s_openitm2_dat_0000536a[1];
        DAT_0000b7cc_1._1_1_ = s_openitm2_dat_0000536a[2];
        DAT_0000b7cc_1._2_1_ = s_openitm2_dat_0000536a[3];
        DAT_0000b7cc_1._3_1_ = s_openitm2_dat_0000536a[4];
        DAT_0000b7cc_1._4_1_ = s_openitm2_dat_0000536a[5];
        DAT_0000b7cc_1._5_1_ = s_openitm2_dat_0000536a[6];
        DAT_0000b7cc_1._6_1_ = s_openitm2_dat_0000536a[7];
        DAT_0000b7d4 = s_openitm2_dat_0000536a[8];
        DAT_0000b7d4_1._0_1_ = s_openitm2_dat_0000536a[9];
        DAT_0000b7d4_1._1_1_ = s_openitm2_dat_0000536a[10];
        DAT_0000b7d4_1._2_1_ = s_openitm2_dat_0000536a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41f0;
        _memset(&DAT_0000b7d8,0x20,0x208);
        DAT_0000b9e0 = s_openitm3_dat_00005377[0];
        DAT_0000b9e0_1._0_1_ = s_openitm3_dat_00005377[1];
        DAT_0000b9e0_1._1_1_ = s_openitm3_dat_00005377[2];
        DAT_0000b9e0_1._2_1_ = s_openitm3_dat_00005377[3];
        DAT_0000b9e0_1._3_1_ = s_openitm3_dat_00005377[4];
        DAT_0000b9e0_1._4_1_ = s_openitm3_dat_00005377[5];
        DAT_0000b9e0_1._5_1_ = s_openitm3_dat_00005377[6];
        DAT_0000b9e0_1._6_1_ = s_openitm3_dat_00005377[7];
        DAT_0000b9e8 = s_openitm3_dat_00005377[8];
        DAT_0000b9e8_1._0_1_ = s_openitm3_dat_00005377[9];
        DAT_0000b9e8_1._1_1_ = s_openitm3_dat_00005377[10];
        DAT_0000b9e8_1._2_1_ = s_openitm3_dat_00005377[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x422b;
        _memset(&DAT_0000b9ec,0x20,0x208);
        DAT_0000bbf4 = s_oisort_wrk_00005384[0];
        DAT_0000bbf4_1._0_1_ = s_oisort_wrk_00005384[1];
        DAT_0000bbf4_1._1_1_ = s_oisort_wrk_00005384[2];
        DAT_0000bbf4_1._2_1_ = s_oisort_wrk_00005384[3];
        DAT_0000bbf4_1._3_1_ = s_oisort_wrk_00005384[4];
        DAT_0000bbf4_1._4_1_ = s_oisort_wrk_00005384[5];
        DAT_0000bbf4_1._5_1_ = s_oisort_wrk_00005384[6];
        DAT_0000bbf4_1._6_1_ = s_oisort_wrk_00005384[7];
        DAT_0000bbfc = s_oisort_wrk_00005384[8];
        DAT_0000bbfc_1 = s_oisort_wrk_00005384[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 17000;
        _memset(&DAT_0000bbfe,0x20,0x20a);
        DAT_0000be08 = s_work_tmp_0000538f[0];
        DAT_0000be08_1._0_1_ = s_work_tmp_0000538f[1];
        DAT_0000be08_1._1_1_ = s_work_tmp_0000538f[2];
        DAT_0000be08_1._2_1_ = s_work_tmp_0000538f[3];
        DAT_0000be08_1._3_1_ = s_work_tmp_0000538f[4];
        DAT_0000be08_1._4_1_ = s_work_tmp_0000538f[5];
        DAT_0000be08_1._5_1_ = s_work_tmp_0000538f[6];
        DAT_0000be08_1._6_1_ = s_work_tmp_0000538f[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4297;
        _memset(&DAT_0000be10,0x20,0x20c);
        DAT_0000c01c = s_purchled_dat_00005398[0];
        DAT_0000c01c_1._0_1_ = s_purchled_dat_00005398[1];
        DAT_0000c01c_1._1_1_ = s_purchled_dat_00005398[2];
        DAT_0000c01c_1._2_1_ = s_purchled_dat_00005398[3];
        DAT_0000c01c_1._3_1_ = s_purchled_dat_00005398[4];
        DAT_0000c01c_1._4_1_ = s_purchled_dat_00005398[5];
        DAT_0000c01c_1._5_1_ = s_purchled_dat_00005398[6];
        DAT_0000c01c_1._6_1_ = s_purchled_dat_00005398[7];
        DAT_0000c024 = s_purchled_dat_00005398[8];
        DAT_0000c024_1._0_1_ = s_purchled_dat_00005398[9];
        DAT_0000c024_1._1_1_ = s_purchled_dat_00005398[10];
        DAT_0000c024_1._2_1_ = s_purchled_dat_00005398[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d2;
        _memset(&DAT_0000c028,0x20,0x208);
        DAT_0000c230 = s_delfolio_dat_000053a5[0];
        DAT_0000c230_1._0_1_ = s_delfolio_dat_000053a5[1];
        DAT_0000c230_1._1_1_ = s_delfolio_dat_000053a5[2];
        DAT_0000c230_1._2_1_ = s_delfolio_dat_000053a5[3];
        DAT_0000c230_1._3_1_ = s_delfolio_dat_000053a5[4];
        DAT_0000c230_1._4_1_ = s_delfolio_dat_000053a5[5];
        DAT_0000c230_1._5_1_ = s_delfolio_dat_000053a5[6];
        DAT_0000c230_1._6_1_ = s_delfolio_dat_000053a5[7];
        DAT_0000c238 = s_delfolio_dat_000053a5[8];
        DAT_0000c238_1._0_1_ = s_delfolio_dat_000053a5[9];
        DAT_0000c238_1._1_1_ = s_delfolio_dat_000053a5[10];
        DAT_0000c238_1._2_1_ = s_delfolio_dat_000053a5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x430d;
        _memset(&DAT_0000c23c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x432a;
        _memset(&DAT_0000c444,0x20,0x214);
        DAT_0000c658 = s_pinvoice_dat_000053b2[0];
        DAT_0000c658_1._0_1_ = s_pinvoice_dat_000053b2[1];
        DAT_0000c658_1._1_1_ = s_pinvoice_dat_000053b2[2];
        DAT_0000c658_1._2_1_ = s_pinvoice_dat_000053b2[3];
        DAT_0000c658_1._3_1_ = s_pinvoice_dat_000053b2[4];
        DAT_0000c658_1._4_1_ = s_pinvoice_dat_000053b2[5];
        DAT_0000c658_1._5_1_ = s_pinvoice_dat_000053b2[6];
        DAT_0000c658_1._6_1_ = s_pinvoice_dat_000053b2[7];
        DAT_0000c660 = s_pinvoice_dat_000053b2[8];
        DAT_0000c660_1._0_1_ = s_pinvoice_dat_000053b2[9];
        DAT_0000c660_1._1_1_ = s_pinvoice_dat_000053b2[10];
        DAT_0000c660_1._2_1_ = s_pinvoice_dat_000053b2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4365;
        _memset(&DAT_0000c664,0x20,0x208);
        DAT_0000c86c = s_poisort_wrk_000053bf[0];
        DAT_0000c86c_1._0_1_ = s_poisort_wrk_000053bf[1];
        DAT_0000c86c_1._1_1_ = s_poisort_wrk_000053bf[2];
        DAT_0000c86c_1._2_1_ = s_poisort_wrk_000053bf[3];
        DAT_0000c86c_1._3_1_ = s_poisort_wrk_000053bf[4];
        DAT_0000c86c_1._4_1_ = s_poisort_wrk_000053bf[5];
        DAT_0000c86c_1._5_1_ = s_poisort_wrk_000053bf[6];
        DAT_0000c86c_1._6_1_ = s_poisort_wrk_000053bf[7];
        DAT_0000c874 = s_poisort_wrk_000053bf[8];
        DAT_0000c874_1 = s_poisort_wrk_000053bf[9];
        DAT_0000c876 = s_poisort_wrk_000053bf[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43ae;
        _memset(&DAT_0000c877,0x20,0x209);
        DAT_0000ca80 = s_openitm4_dat_000053cb[0];
        DAT_0000ca80_1._0_1_ = s_openitm4_dat_000053cb[1];
        DAT_0000ca80_1._1_1_ = s_openitm4_dat_000053cb[2];
        DAT_0000ca80_1._2_1_ = s_openitm4_dat_000053cb[3];
        DAT_0000ca80_1._3_1_ = s_openitm4_dat_000053cb[4];
        DAT_0000ca80_1._4_1_ = s_openitm4_dat_000053cb[5];
        DAT_0000ca80_1._5_1_ = s_openitm4_dat_000053cb[6];
        DAT_0000ca80_1._6_1_ = s_openitm4_dat_000053cb[7];
        DAT_0000ca88 = s_openitm4_dat_000053cb[8];
        DAT_0000ca88_1._0_1_ = s_openitm4_dat_000053cb[9];
        DAT_0000ca88_1._1_1_ = s_openitm4_dat_000053cb[10];
        DAT_0000ca88_1._2_1_ = s_openitm4_dat_000053cb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43e9;
        _memset(&DAT_0000ca8c,0x20,0x208);
        DAT_0000cc94 = s_openitm5_dat_000053d8[0];
        DAT_0000cc94_1._0_1_ = s_openitm5_dat_000053d8[1];
        DAT_0000cc94_1._1_1_ = s_openitm5_dat_000053d8[2];
        DAT_0000cc94_1._2_1_ = s_openitm5_dat_000053d8[3];
        DAT_0000cc94_1._3_1_ = s_openitm5_dat_000053d8[4];
        DAT_0000cc94_1._4_1_ = s_openitm5_dat_000053d8[5];
        DAT_0000cc94_1._5_1_ = s_openitm5_dat_000053d8[6];
        DAT_0000cc94_1._6_1_ = s_openitm5_dat_000053d8[7];
        DAT_0000cc9c = s_openitm5_dat_000053d8[8];
        DAT_0000cc9c_1._0_1_ = s_openitm5_dat_000053d8[9];
        DAT_0000cc9c_1._1_1_ = s_openitm5_dat_000053d8[10];
        DAT_0000cc9c_1._2_1_ = s_openitm5_dat_000053d8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4424;
        _memset(&DAT_0000cca0,0x20,0x208);
        DAT_0000cea8 = s_plautogen_dat_000053e5[0];
        DAT_0000cea8_1._0_1_ = s_plautogen_dat_000053e5[1];
        DAT_0000cea8_1._1_1_ = s_plautogen_dat_000053e5[2];
        DAT_0000cea8_1._2_1_ = s_plautogen_dat_000053e5[3];
        DAT_0000cea8_1._3_1_ = s_plautogen_dat_000053e5[4];
        DAT_0000cea8_1._4_1_ = s_plautogen_dat_000053e5[5];
        DAT_0000cea8_1._5_1_ = s_plautogen_dat_000053e5[6];
        DAT_0000cea8_1._6_1_ = s_plautogen_dat_000053e5[7];
        DAT_0000ceb0 = s_plautogen_dat_000053e5[8];
        DAT_0000ceb0_1._0_1_ = s_plautogen_dat_000053e5[9];
        DAT_0000ceb0_1._1_1_ = s_plautogen_dat_000053e5[10];
        DAT_0000ceb0_1._2_1_ = s_plautogen_dat_000053e5[0xb];
        DAT_0000ceb4 = s_plautogen_dat_000053e5[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x446b;
        _memset(&DAT_0000ceb5,0x20,0x207);
        DAT_0000d0bc = s_bostkitm_dat_000053f3[0];
        DAT_0000d0bc_1._0_1_ = s_bostkitm_dat_000053f3[1];
        DAT_0000d0bc_1._1_1_ = s_bostkitm_dat_000053f3[2];
        DAT_0000d0bc_1._2_1_ = s_bostkitm_dat_000053f3[3];
        DAT_0000d0bc_1._3_1_ = s_bostkitm_dat_000053f3[4];
        DAT_0000d0bc_1._4_1_ = s_bostkitm_dat_000053f3[5];
        DAT_0000d0bc_1._5_1_ = s_bostkitm_dat_000053f3[6];
        DAT_0000d0bc_1._6_1_ = s_bostkitm_dat_000053f3[7];
        DAT_0000d0c4 = s_bostkitm_dat_000053f3[8];
        DAT_0000d0c4_1._0_1_ = s_bostkitm_dat_000053f3[9];
        DAT_0000d0c4_1._1_1_ = s_bostkitm_dat_000053f3[10];
        DAT_0000d0c4_1._2_1_ = s_bostkitm_dat_000053f3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44a6;
        _memset(&DAT_0000d0c8,0x20,0x208);
        DAT_0000d2d0 = s_pay_dat_00005400[0];
        DAT_0000d2d0_1._0_1_ = s_pay_dat_00005400[1];
        DAT_0000d2d0_1._1_1_ = s_pay_dat_00005400[2];
        DAT_0000d2d0_1._2_1_ = s_pay_dat_00005400[3];
        DAT_0000d2d4 = s_pay_dat_00005400[4];
        DAT_0000d2d4_1 = s_pay_dat_00005400[5];
        DAT_0000d2d6 = s_pay_dat_00005400[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ed;
        _memset(&DAT_0000d2d7,0x20,0x20d);
        DAT_0000d4e4 = s_cheque_dat_00005408[0];
        DAT_0000d4e4_1._0_1_ = s_cheque_dat_00005408[1];
        DAT_0000d4e4_1._1_1_ = s_cheque_dat_00005408[2];
        DAT_0000d4e4_1._2_1_ = s_cheque_dat_00005408[3];
        DAT_0000d4e4_1._3_1_ = s_cheque_dat_00005408[4];
        DAT_0000d4e4_1._4_1_ = s_cheque_dat_00005408[5];
        DAT_0000d4e4_1._5_1_ = s_cheque_dat_00005408[6];
        DAT_0000d4e4_1._6_1_ = s_cheque_dat_00005408[7];
        DAT_0000d4ec = s_cheque_dat_00005408[8];
        DAT_0000d4ec_1 = s_cheque_dat_00005408[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452a;
        _memset(&DAT_0000d4ee,0x20,0x20a);
        DAT_0000d6f8 = s_irsacnts_dat_00005413[0];
        DAT_0000d6f8_1._0_1_ = s_irsacnts_dat_00005413[1];
        DAT_0000d6f8_1._1_1_ = s_irsacnts_dat_00005413[2];
        DAT_0000d6f8_1._2_1_ = s_irsacnts_dat_00005413[3];
        DAT_0000d6f8_1._3_1_ = s_irsacnts_dat_00005413[4];
        DAT_0000d6f8_1._4_1_ = s_irsacnts_dat_00005413[5];
        DAT_0000d6f8_1._5_1_ = s_irsacnts_dat_00005413[6];
        DAT_0000d6f8_1._6_1_ = s_irsacnts_dat_00005413[7];
        DAT_0000d700 = s_irsacnts_dat_00005413[8];
        DAT_0000d700_1._0_1_ = s_irsacnts_dat_00005413[9];
        DAT_0000d700_1._1_1_ = s_irsacnts_dat_00005413[10];
        DAT_0000d700_1._2_1_ = s_irsacnts_dat_00005413[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4565;
        _memset(&DAT_0000d704,0x20,0x208);
        DAT_0000d90c = s_irsdflt_dat_00005420[0];
        DAT_0000d90c_1._0_1_ = s_irsdflt_dat_00005420[1];
        DAT_0000d90c_1._1_1_ = s_irsdflt_dat_00005420[2];
        DAT_0000d90c_1._2_1_ = s_irsdflt_dat_00005420[3];
        DAT_0000d90c_1._3_1_ = s_irsdflt_dat_00005420[4];
        DAT_0000d90c_1._4_1_ = s_irsdflt_dat_00005420[5];
        DAT_0000d90c_1._5_1_ = s_irsdflt_dat_00005420[6];
        DAT_0000d90c_1._6_1_ = s_irsdflt_dat_00005420[7];
        DAT_0000d914 = s_irsdflt_dat_00005420[8];
        DAT_0000d914_1 = s_irsdflt_dat_00005420[9];
        DAT_0000d916 = s_irsdflt_dat_00005420[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ae;
        _memset(&DAT_0000d917,0x20,0x209);
        DAT_0000db20 = s_irspost_dat_0000542c[0];
        DAT_0000db20_1._0_1_ = s_irspost_dat_0000542c[1];
        DAT_0000db20_1._1_1_ = s_irspost_dat_0000542c[2];
        DAT_0000db20_1._2_1_ = s_irspost_dat_0000542c[3];
        DAT_0000db20_1._3_1_ = s_irspost_dat_0000542c[4];
        DAT_0000db20_1._4_1_ = s_irspost_dat_0000542c[5];
        DAT_0000db20_1._5_1_ = s_irspost_dat_0000542c[6];
        DAT_0000db20_1._6_1_ = s_irspost_dat_0000542c[7];
        DAT_0000db28 = s_irspost_dat_0000542c[8];
        DAT_0000db28_1 = s_irspost_dat_0000542c[9];
        DAT_0000db2a = s_irspost_dat_0000542c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45f7;
        _memset(&DAT_0000db2b,0x20,0x209);
        DAT_0000dd34 = s_irsfinal_dat_00005438[0];
        DAT_0000dd34_1._0_1_ = s_irsfinal_dat_00005438[1];
        DAT_0000dd34_1._1_1_ = s_irsfinal_dat_00005438[2];
        DAT_0000dd34_1._2_1_ = s_irsfinal_dat_00005438[3];
        DAT_0000dd34_1._3_1_ = s_irsfinal_dat_00005438[4];
        DAT_0000dd34_1._4_1_ = s_irsfinal_dat_00005438[5];
        DAT_0000dd34_1._5_1_ = s_irsfinal_dat_00005438[6];
        DAT_0000dd34_1._6_1_ = s_irsfinal_dat_00005438[7];
        DAT_0000dd3c = s_irsfinal_dat_00005438[8];
        DAT_0000dd3c_1._0_1_ = s_irsfinal_dat_00005438[9];
        DAT_0000dd3c_1._1_1_ = s_irsfinal_dat_00005438[10];
        DAT_0000dd3c_1._2_1_ = s_irsfinal_dat_00005438[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4632;
        _memset(&DAT_0000dd40,0x20,0x208);
        DAT_0000df48 = s_postsort_dat_00005445[0];
        DAT_0000df48_1._0_1_ = s_postsort_dat_00005445[1];
        DAT_0000df48_1._1_1_ = s_postsort_dat_00005445[2];
        DAT_0000df48_1._2_1_ = s_postsort_dat_00005445[3];
        DAT_0000df48_1._3_1_ = s_postsort_dat_00005445[4];
        DAT_0000df48_1._4_1_ = s_postsort_dat_00005445[5];
        DAT_0000df48_1._5_1_ = s_postsort_dat_00005445[6];
        DAT_0000df48_1._6_1_ = s_postsort_dat_00005445[7];
        DAT_0000df50 = s_postsort_dat_00005445[8];
        DAT_0000df50_1._0_1_ = s_postsort_dat_00005445[9];
        DAT_0000df50_1._1_1_ = s_postsort_dat_00005445[10];
        DAT_0000df50_1._2_1_ = s_postsort_dat_00005445[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x466d;
        _memset(&DAT_0000df54,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4680;
        _cob_move(&_c_41,&_deliveryLD__f_431);
        DAT_0000e15e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x469d;
        _memset(&_deliveryLD__b_433,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46b7;
        _memset(&DAT_0000e178,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46d1;
        _memset(&DAT_0000e17b,0x20,0xd);
        _deliveryLD__b_441 = s_SY001_System_1_read_err___00005452[0];
        _deliveryLD__b_441_1._0_1_ = s_SY001_System_1_read_err___00005452[1];
        _deliveryLD__b_441_1._1_1_ = s_SY001_System_1_read_err___00005452[2];
        _deliveryLD__b_441_1._2_1_ = s_SY001_System_1_read_err___00005452[3];
        _deliveryLD__b_441_1._3_1_ = s_SY001_System_1_read_err___00005452[4];
        _deliveryLD__b_441_1._4_1_ = s_SY001_System_1_read_err___00005452[5];
        _deliveryLD__b_441_1._5_1_ = s_SY001_System_1_read_err___00005452[6];
        _deliveryLD__b_441_1._6_1_ = s_SY001_System_1_read_err___00005452[7];
        DAT_0000e198 = s_SY001_System_1_read_err___00005452[8];
        DAT_0000e198_1._0_1_ = s_SY001_System_1_read_err___00005452[9];
        DAT_0000e198_1._1_1_ = s_SY001_System_1_read_err___00005452[10];
        DAT_0000e198_1._2_1_ = s_SY001_System_1_read_err___00005452[0xb];
        DAT_0000e198_1._3_1_ = s_SY001_System_1_read_err___00005452[0xc];
        DAT_0000e198_1._4_1_ = s_SY001_System_1_read_err___00005452[0xd];
        DAT_0000e198_1._5_1_ = s_SY001_System_1_read_err___00005452[0xe];
        DAT_0000e198_1._6_1_ = s_SY001_System_1_read_err___00005452[0xf];
        DAT_0000e1a0 = s_SY001_System_1_read_err___00005452[0x10];
        DAT_0000e1a0_1._0_1_ = s_SY001_System_1_read_err___00005452[0x11];
        DAT_0000e1a0_1._1_1_ = s_SY001_System_1_read_err___00005452[0x12];
        DAT_0000e1a0_1._2_1_ = s_SY001_System_1_read_err___00005452[0x13];
        DAT_0000e1a0_1._3_1_ = s_SY001_System_1_read_err___00005452[0x14];
        DAT_0000e1a0_1._4_1_ = s_SY001_System_1_read_err___00005452[0x15];
        DAT_0000e1a0_1._5_1_ = s_SY001_System_1_read_err___00005452[0x16];
        DAT_0000e1a0_1._6_1_ = s_SY001_System_1_read_err___00005452[0x17];
        DAT_0000e1a8 = s_SY001_System_1_read_err___00005452[0x18];
        DAT_0000e1a8_1 = s_SY001_System_1_read_err___00005452[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4725;
        _memcpy(&DAT_0000e1aa,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4741;
        _memcpy(&DAT_0000e1e5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4760;
        _memcpy(&DAT_0000e223,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e246 = s_SY008_Note_message___Hit_return_0000550c[0];
        DAT_0000e246_1._0_1_ = s_SY008_Note_message___Hit_return_0000550c[1];
        DAT_0000e246_1._1_1_ = s_SY008_Note_message___Hit_return_0000550c[2];
        DAT_0000e246_1._2_1_ = s_SY008_Note_message___Hit_return_0000550c[3];
        DAT_0000e246_1._3_1_ = s_SY008_Note_message___Hit_return_0000550c[4];
        DAT_0000e246_1._4_1_ = s_SY008_Note_message___Hit_return_0000550c[5];
        DAT_0000e246_1._5_1_ = s_SY008_Note_message___Hit_return_0000550c[6];
        DAT_0000e246_1._6_1_ = s_SY008_Note_message___Hit_return_0000550c[7];
        DAT_0000e24e = s_SY008_Note_message___Hit_return_0000550c[8];
        DAT_0000e24e_1._0_1_ = s_SY008_Note_message___Hit_return_0000550c[9];
        DAT_0000e24e_1._1_1_ = s_SY008_Note_message___Hit_return_0000550c[10];
        DAT_0000e24e_1._2_1_ = s_SY008_Note_message___Hit_return_0000550c[0xb];
        DAT_0000e24e_1._3_1_ = s_SY008_Note_message___Hit_return_0000550c[0xc];
        DAT_0000e24e_1._4_1_ = s_SY008_Note_message___Hit_return_0000550c[0xd];
        DAT_0000e24e_1._5_1_ = s_SY008_Note_message___Hit_return_0000550c[0xe];
        DAT_0000e24e_1._6_1_ = s_SY008_Note_message___Hit_return_0000550c[0xf];
        DAT_0000e256 = s_SY008_Note_message___Hit_return_0000550c[0x10];
        DAT_0000e256_1._0_1_ = s_SY008_Note_message___Hit_return_0000550c[0x11];
        DAT_0000e256_1._1_1_ = s_SY008_Note_message___Hit_return_0000550c[0x12];
        DAT_0000e256_1._2_1_ = s_SY008_Note_message___Hit_return_0000550c[0x13];
        DAT_0000e256_1._3_1_ = s_SY008_Note_message___Hit_return_0000550c[0x14];
        DAT_0000e256_1._4_1_ = s_SY008_Note_message___Hit_return_0000550c[0x15];
        DAT_0000e256_1._5_1_ = s_SY008_Note_message___Hit_return_0000550c[0x16];
        DAT_0000e256_1._6_1_ = s_SY008_Note_message___Hit_return_0000550c[0x17];
        DAT_0000e25e = s_SY008_Note_message___Hit_return_0000550c[0x18];
        DAT_0000e25e_1._0_1_ = s_SY008_Note_message___Hit_return_0000550c[0x19];
        DAT_0000e25e_1._1_1_ = s_SY008_Note_message___Hit_return_0000550c[0x1a];
        DAT_0000e25e_1._2_1_ = s_SY008_Note_message___Hit_return_0000550c[0x1b];
        DAT_0000e262 = s_SY008_Note_message___Hit_return_0000550c[0x1c];
        DAT_0000e262_1 = s_SY008_Note_message___Hit_return_0000550c[0x1d];
        DAT_0000e264 = s_SY008_Note_message___Hit_return_0000550c[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47cf;
        _memcpy(&DAT_0000e265,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ee;
        _memcpy(&DAT_0000e29a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e2c0 = s_SY010_Duplicate_key_s_found___00005589[0];
        DAT_0000e2c0_1._0_1_ = s_SY010_Duplicate_key_s_found___00005589[1];
        DAT_0000e2c0_1._1_1_ = s_SY010_Duplicate_key_s_found___00005589[2];
        DAT_0000e2c0_1._2_1_ = s_SY010_Duplicate_key_s_found___00005589[3];
        DAT_0000e2c0_1._3_1_ = s_SY010_Duplicate_key_s_found___00005589[4];
        DAT_0000e2c0_1._4_1_ = s_SY010_Duplicate_key_s_found___00005589[5];
        DAT_0000e2c0_1._5_1_ = s_SY010_Duplicate_key_s_found___00005589[6];
        DAT_0000e2c0_1._6_1_ = s_SY010_Duplicate_key_s_found___00005589[7];
        DAT_0000e2c8 = s_SY010_Duplicate_key_s_found___00005589[8];
        DAT_0000e2c8_1._0_1_ = s_SY010_Duplicate_key_s_found___00005589[9];
        DAT_0000e2c8_1._1_1_ = s_SY010_Duplicate_key_s_found___00005589[10];
        DAT_0000e2c8_1._2_1_ = s_SY010_Duplicate_key_s_found___00005589[0xb];
        DAT_0000e2c8_1._3_1_ = s_SY010_Duplicate_key_s_found___00005589[0xc];
        DAT_0000e2c8_1._4_1_ = s_SY010_Duplicate_key_s_found___00005589[0xd];
        DAT_0000e2c8_1._5_1_ = s_SY010_Duplicate_key_s_found___00005589[0xe];
        DAT_0000e2c8_1._6_1_ = s_SY010_Duplicate_key_s_found___00005589[0xf];
        DAT_0000e2d0 = s_SY010_Duplicate_key_s_found___00005589[0x10];
        DAT_0000e2d0_1._0_1_ = s_SY010_Duplicate_key_s_found___00005589[0x11];
        DAT_0000e2d0_1._1_1_ = s_SY010_Duplicate_key_s_found___00005589[0x12];
        DAT_0000e2d0_1._2_1_ = s_SY010_Duplicate_key_s_found___00005589[0x13];
        DAT_0000e2d0_1._3_1_ = s_SY010_Duplicate_key_s_found___00005589[0x14];
        DAT_0000e2d0_1._4_1_ = s_SY010_Duplicate_key_s_found___00005589[0x15];
        DAT_0000e2d0_1._5_1_ = s_SY010_Duplicate_key_s_found___00005589[0x16];
        DAT_0000e2d0_1._6_1_ = s_SY010_Duplicate_key_s_found___00005589[0x17];
        DAT_0000e2d8 = s_SY010_Duplicate_key_s_found___00005589[0x18];
        DAT_0000e2d8_1._0_1_ = s_SY010_Duplicate_key_s_found___00005589[0x19];
        DAT_0000e2d8_1._1_1_ = s_SY010_Duplicate_key_s_found___00005589[0x1a];
        DAT_0000e2d8_1._2_1_ = s_SY010_Duplicate_key_s_found___00005589[0x1b];
        DAT_0000e2dc = s_SY010_Duplicate_key_s_found___00005589[0x1c];
        DAT_0000e2dc_1 = s_SY010_Duplicate_key_s_found___00005589[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4851;
        _memcpy(&DAT_0000e2de,"SY011 Error on deliveryMT processing   ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4870;
        _memcpy(&DAT_0000e305,"SY012 Error opening Delivery File = ",0x24);
        DAT_0000e329 = s_SY013_Error_on_reading_file___000055f5[0];
        DAT_0000e329_1._0_1_ = s_SY013_Error_on_reading_file___000055f5[1];
        DAT_0000e329_1._1_1_ = s_SY013_Error_on_reading_file___000055f5[2];
        DAT_0000e329_1._2_1_ = s_SY013_Error_on_reading_file___000055f5[3];
        DAT_0000e329_1._3_1_ = s_SY013_Error_on_reading_file___000055f5[4];
        DAT_0000e329_1._4_1_ = s_SY013_Error_on_reading_file___000055f5[5];
        DAT_0000e329_1._5_1_ = s_SY013_Error_on_reading_file___000055f5[6];
        DAT_0000e329_1._6_1_ = s_SY013_Error_on_reading_file___000055f5[7];
        DAT_0000e331 = s_SY013_Error_on_reading_file___000055f5[8];
        DAT_0000e331_1._0_1_ = s_SY013_Error_on_reading_file___000055f5[9];
        DAT_0000e331_1._1_1_ = s_SY013_Error_on_reading_file___000055f5[10];
        DAT_0000e331_1._2_1_ = s_SY013_Error_on_reading_file___000055f5[0xb];
        DAT_0000e331_1._3_1_ = s_SY013_Error_on_reading_file___000055f5[0xc];
        DAT_0000e331_1._4_1_ = s_SY013_Error_on_reading_file___000055f5[0xd];
        DAT_0000e331_1._5_1_ = s_SY013_Error_on_reading_file___000055f5[0xe];
        DAT_0000e331_1._6_1_ = s_SY013_Error_on_reading_file___000055f5[0xf];
        DAT_0000e339 = s_SY013_Error_on_reading_file___000055f5[0x10];
        DAT_0000e339_1._0_1_ = s_SY013_Error_on_reading_file___000055f5[0x11];
        DAT_0000e339_1._1_1_ = s_SY013_Error_on_reading_file___000055f5[0x12];
        DAT_0000e339_1._2_1_ = s_SY013_Error_on_reading_file___000055f5[0x13];
        DAT_0000e339_1._3_1_ = s_SY013_Error_on_reading_file___000055f5[0x14];
        DAT_0000e339_1._4_1_ = s_SY013_Error_on_reading_file___000055f5[0x15];
        DAT_0000e339_1._5_1_ = s_SY013_Error_on_reading_file___000055f5[0x16];
        DAT_0000e339_1._6_1_ = s_SY013_Error_on_reading_file___000055f5[0x17];
        DAT_0000e341 = s_SY013_Error_on_reading_file___000055f5[0x18];
        DAT_0000e341_1._0_1_ = s_SY013_Error_on_reading_file___000055f5[0x19];
        DAT_0000e341_1._1_1_ = s_SY013_Error_on_reading_file___000055f5[0x1a];
        DAT_0000e341_1._2_1_ = s_SY013_Error_on_reading_file___000055f5[0x1b];
        DAT_0000e345 = s_SY013_Error_on_reading_file___000055f5[0x1c];
        DAT_0000e345_1 = s_SY013_Error_on_reading_file___000055f5[0x1d];
        DAT_0000e347 = s_SY014_Error_on_writing_table___00005614[0];
        DAT_0000e347_1._0_1_ = s_SY014_Error_on_writing_table___00005614[1];
        DAT_0000e347_1._1_1_ = s_SY014_Error_on_writing_table___00005614[2];
        DAT_0000e347_1._2_1_ = s_SY014_Error_on_writing_table___00005614[3];
        DAT_0000e347_1._3_1_ = s_SY014_Error_on_writing_table___00005614[4];
        DAT_0000e347_1._4_1_ = s_SY014_Error_on_writing_table___00005614[5];
        DAT_0000e347_1._5_1_ = s_SY014_Error_on_writing_table___00005614[6];
        DAT_0000e347_1._6_1_ = s_SY014_Error_on_writing_table___00005614[7];
        DAT_0000e34f = s_SY014_Error_on_writing_table___00005614[8];
        DAT_0000e34f_1._0_1_ = s_SY014_Error_on_writing_table___00005614[9];
        DAT_0000e34f_1._1_1_ = s_SY014_Error_on_writing_table___00005614[10];
        DAT_0000e34f_1._2_1_ = s_SY014_Error_on_writing_table___00005614[0xb];
        DAT_0000e34f_1._3_1_ = s_SY014_Error_on_writing_table___00005614[0xc];
        DAT_0000e34f_1._4_1_ = s_SY014_Error_on_writing_table___00005614[0xd];
        DAT_0000e34f_1._5_1_ = s_SY014_Error_on_writing_table___00005614[0xe];
        DAT_0000e34f_1._6_1_ = s_SY014_Error_on_writing_table___00005614[0xf];
        DAT_0000e357 = s_SY014_Error_on_writing_table___00005614[0x10];
        DAT_0000e357_1._0_1_ = s_SY014_Error_on_writing_table___00005614[0x11];
        DAT_0000e357_1._1_1_ = s_SY014_Error_on_writing_table___00005614[0x12];
        DAT_0000e357_1._2_1_ = s_SY014_Error_on_writing_table___00005614[0x13];
        DAT_0000e357_1._3_1_ = s_SY014_Error_on_writing_table___00005614[0x14];
        DAT_0000e357_1._4_1_ = s_SY014_Error_on_writing_table___00005614[0x15];
        DAT_0000e357_1._5_1_ = s_SY014_Error_on_writing_table___00005614[0x16];
        DAT_0000e357_1._6_1_ = s_SY014_Error_on_writing_table___00005614[0x17];
        DAT_0000e35f = s_SY014_Error_on_writing_table___00005614[0x18];
        DAT_0000e35f_1._0_1_ = s_SY014_Error_on_writing_table___00005614[0x19];
        DAT_0000e35f_1._1_1_ = s_SY014_Error_on_writing_table___00005614[0x1a];
        DAT_0000e35f_1._2_1_ = s_SY014_Error_on_writing_table___00005614[0x1b];
        DAT_0000e363 = s_SY014_Error_on_writing_table___00005614[0x1c];
        DAT_0000e363_1 = s_SY014_Error_on_writing_table___00005614[0x1d];
        DAT_0000e365 = s_SY014_Error_on_writing_table___00005614[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4923;
        _memcpy(&DAT_0000e366,"SY015 Error opening Delivery Table = ",0x25);
        DAT_0000e38b = s_SY018_RDBMS_details___0000565a[0];
        DAT_0000e38b_1._0_1_ = s_SY018_RDBMS_details___0000565a[1];
        DAT_0000e38b_1._1_1_ = s_SY018_RDBMS_details___0000565a[2];
        DAT_0000e38b_1._2_1_ = s_SY018_RDBMS_details___0000565a[3];
        DAT_0000e38b_1._3_1_ = s_SY018_RDBMS_details___0000565a[4];
        DAT_0000e38b_1._4_1_ = s_SY018_RDBMS_details___0000565a[5];
        DAT_0000e38b_1._5_1_ = s_SY018_RDBMS_details___0000565a[6];
        DAT_0000e38b_1._6_1_ = s_SY018_RDBMS_details___0000565a[7];
        DAT_0000e393 = s_SY018_RDBMS_details___0000565a[8];
        DAT_0000e393_1._0_1_ = s_SY018_RDBMS_details___0000565a[9];
        DAT_0000e393_1._1_1_ = s_SY018_RDBMS_details___0000565a[10];
        DAT_0000e393_1._2_1_ = s_SY018_RDBMS_details___0000565a[0xb];
        DAT_0000e393_1._3_1_ = s_SY018_RDBMS_details___0000565a[0xc];
        DAT_0000e393_1._4_1_ = s_SY018_RDBMS_details___0000565a[0xd];
        DAT_0000e393_1._5_1_ = s_SY018_RDBMS_details___0000565a[0xe];
        DAT_0000e393_1._6_1_ = s_SY018_RDBMS_details___0000565a[0xf];
        DAT_0000e39b = s_SY018_RDBMS_details___0000565a[0x10];
        DAT_0000e39b_1._0_1_ = s_SY018_RDBMS_details___0000565a[0x11];
        DAT_0000e39b_1._1_1_ = s_SY018_RDBMS_details___0000565a[0x12];
        DAT_0000e39b_1._2_1_ = s_SY018_RDBMS_details___0000565a[0x13];
        DAT_0000e39f = s_SY018_RDBMS_details___0000565a[0x14];
        DAT_0000e39f_1 = s_SY018_RDBMS_details___0000565a[0x15];
        DAT_0000e3a1 = s_SY097_No_Delivery_file_present_00005671[0];
        DAT_0000e3a1_1._0_1_ = s_SY097_No_Delivery_file_present_00005671[1];
        DAT_0000e3a1_1._1_1_ = s_SY097_No_Delivery_file_present_00005671[2];
        DAT_0000e3a1_1._2_1_ = s_SY097_No_Delivery_file_present_00005671[3];
        DAT_0000e3a1_1._3_1_ = s_SY097_No_Delivery_file_present_00005671[4];
        DAT_0000e3a1_1._4_1_ = s_SY097_No_Delivery_file_present_00005671[5];
        DAT_0000e3a1_1._5_1_ = s_SY097_No_Delivery_file_present_00005671[6];
        DAT_0000e3a1_1._6_1_ = s_SY097_No_Delivery_file_present_00005671[7];
        DAT_0000e3a9 = s_SY097_No_Delivery_file_present_00005671[8];
        DAT_0000e3a9_1._0_1_ = s_SY097_No_Delivery_file_present_00005671[9];
        DAT_0000e3a9_1._1_1_ = s_SY097_No_Delivery_file_present_00005671[10];
        DAT_0000e3a9_1._2_1_ = s_SY097_No_Delivery_file_present_00005671[0xb];
        DAT_0000e3a9_1._3_1_ = s_SY097_No_Delivery_file_present_00005671[0xc];
        DAT_0000e3a9_1._4_1_ = s_SY097_No_Delivery_file_present_00005671[0xd];
        DAT_0000e3a9_1._5_1_ = s_SY097_No_Delivery_file_present_00005671[0xe];
        DAT_0000e3a9_1._6_1_ = s_SY097_No_Delivery_file_present_00005671[0xf];
        DAT_0000e3b1 = s_SY097_No_Delivery_file_present_00005671[0x10];
        DAT_0000e3b1_1._0_1_ = s_SY097_No_Delivery_file_present_00005671[0x11];
        DAT_0000e3b1_1._1_1_ = s_SY097_No_Delivery_file_present_00005671[0x12];
        DAT_0000e3b1_1._2_1_ = s_SY097_No_Delivery_file_present_00005671[0x13];
        DAT_0000e3b1_1._3_1_ = s_SY097_No_Delivery_file_present_00005671[0x14];
        DAT_0000e3b1_1._4_1_ = s_SY097_No_Delivery_file_present_00005671[0x15];
        DAT_0000e3b1_1._5_1_ = s_SY097_No_Delivery_file_present_00005671[0x16];
        DAT_0000e3b1_1._6_1_ = s_SY097_No_Delivery_file_present_00005671[0x17];
        DAT_0000e3b9 = s_SY097_No_Delivery_file_present_00005671[0x18];
        DAT_0000e3b9_1._0_1_ = s_SY097_No_Delivery_file_present_00005671[0x19];
        DAT_0000e3b9_1._1_1_ = s_SY097_No_Delivery_file_present_00005671[0x1a];
        DAT_0000e3b9_1._2_1_ = s_SY097_No_Delivery_file_present_00005671[0x1b];
        DAT_0000e3bd = s_SY097_No_Delivery_file_present_00005671[0x1c];
        DAT_0000e3bd_1 = s_SY097_No_Delivery_file_present_00005671[0x1d];
        DAT_0000e3bf = s_SY098_Rewriting_00005690[0];
        DAT_0000e3bf_1._0_1_ = s_SY098_Rewriting_00005690[1];
        DAT_0000e3bf_1._1_1_ = s_SY098_Rewriting_00005690[2];
        DAT_0000e3bf_1._2_1_ = s_SY098_Rewriting_00005690[3];
        DAT_0000e3bf_1._3_1_ = s_SY098_Rewriting_00005690[4];
        DAT_0000e3bf_1._4_1_ = s_SY098_Rewriting_00005690[5];
        DAT_0000e3bf_1._5_1_ = s_SY098_Rewriting_00005690[6];
        DAT_0000e3bf_1._6_1_ = s_SY098_Rewriting_00005690[7];
        DAT_0000e3c7 = s_SY098_Rewriting_00005690[8];
        DAT_0000e3c7_1._0_1_ = s_SY098_Rewriting_00005690[9];
        DAT_0000e3c7_1._1_1_ = s_SY098_Rewriting_00005690[10];
        DAT_0000e3c7_1._2_1_ = s_SY098_Rewriting_00005690[0xb];
        DAT_0000e3cb = s_SY098_Rewriting_00005690[0xc];
        DAT_0000e3cb_1 = s_SY098_Rewriting_00005690[0xd];
        DAT_0000e3cd = s_SY098_Rewriting_00005690[0xe];
        DAT_0000e3ce = s_SY099_Ignoring__000056a0[0];
        DAT_0000e3ce_1._0_1_ = s_SY099_Ignoring__000056a0[1];
        DAT_0000e3ce_1._1_1_ = s_SY099_Ignoring__000056a0[2];
        DAT_0000e3ce_1._2_1_ = s_SY099_Ignoring__000056a0[3];
        DAT_0000e3ce_1._3_1_ = s_SY099_Ignoring__000056a0[4];
        DAT_0000e3ce_1._4_1_ = s_SY099_Ignoring__000056a0[5];
        DAT_0000e3ce_1._5_1_ = s_SY099_Ignoring__000056a0[6];
        DAT_0000e3ce_1._6_1_ = s_SY099_Ignoring__000056a0[7];
        DAT_0000e3d6 = s_SY099_Ignoring__000056a0[8];
        DAT_0000e3d6_1._0_1_ = s_SY099_Ignoring__000056a0[9];
        DAT_0000e3d6_1._1_1_ = s_SY099_Ignoring__000056a0[10];
        DAT_0000e3d6_1._2_1_ = s_SY099_Ignoring__000056a0[0xb];
        DAT_0000e3da = s_SY099_Ignoring__000056a0[0xc];
        DAT_0000e3da_1 = s_SY099_Ignoring__000056a0[0xd];
        DAT_0000e3dc = s_SY099_Ignoring__000056a0[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a1b;
        _memset(&_deliveryLD__b_459,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a35;
        _cob_file_malloc(&_deliveryLD__h_SYSTEM_FILE,&_deliveryLD__k_SYSTEM_FILE,1,0);
        *_deliveryLD__k_SYSTEM_FILE = &_deliveryLD__f_319;
        *(undefined4 *)((long)_deliveryLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_deliveryLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_deliveryLD__h_SYSTEM_FILE = "system-file";
        _deliveryLD__h_SYSTEM_FILE[1] = &_deliveryLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a9b;
        _memset(&_deliveryLD__h_SYSTEM_FILE_status,0x30,2);
        _deliveryLD__h_SYSTEM_FILE[2] = &_deliveryLD__f_392;
        _deliveryLD__h_SYSTEM_FILE[3] = &_deliveryLD__f_275;
        _deliveryLD__h_SYSTEM_FILE[4] = 0;
        _deliveryLD__h_SYSTEM_FILE[10] = 0x400;
        _deliveryLD__h_SYSTEM_FILE[0xb] = 0x400;
        _deliveryLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_deliveryLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_deliveryLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_deliveryLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_deliveryLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_deliveryLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_deliveryLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_deliveryLD__h_SYSTEM_FILE + 0xf) = 1;
        _deliveryLD__initialized = 1;
      }
      *(int *)(_deliveryLD__module + 0x60) = *(int *)(_deliveryLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002f4b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2df8;
        _cob_get_environment(&_c_28,&_deliveryLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e0b;
        _cob_get_environment(&_c_29,&_deliveryLD__f_279);
        if ((_deliveryLD__b_280 == ' ') || (_deliveryLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e4e;
          _cob_display_field(&_deliveryLD__f_447,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e76;
          _cob_display_field(&_deliveryLD__f_446,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e96;
          _cob_accept_field(&_deliveryLD__f_290,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004c88;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ec4;
          _cob_stop_run(_deliveryLD__b_2);
        }
        if ((_deliveryLD__b_280 == '\\') || (_deliveryLD__b_280 == '/')) {
          _deliveryLD__b_278 = _deliveryLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004c51:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004c88:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004c8d;
  ___stack_chk_fail();
}


// ========================================
// Function: _deliveryLD_module_init
// Address:  00004c90
// ========================================

void _deliveryLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "deliveryLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:57";
  *(char **)(param_1 + 0x20) = "deliveryLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da71;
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
// Address:  00004dff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004dff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004e05
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004e0b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004e11
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004e17
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004e1d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004e23
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004e29
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004e2f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004e35
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004e3b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004e41
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004e47
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004e4d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004e53
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004e59
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004e5f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004e65
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004e6b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004e71
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004e77
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004e7d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004e83
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004e89
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004e8f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004e95
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004e9b
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004ea1
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004ea7
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004ead
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004eb3
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004eb9
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004ebf
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004ec5
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004ecb
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004ed1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004ed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004ed7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004ed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004edd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004edd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
