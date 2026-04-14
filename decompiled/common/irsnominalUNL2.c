// Ghidra decompiled output for: common_irsnominalUNL2.dylib
// Decompiled at: Mon Apr 06 13:10:08 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsnominalUNL2.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsnominalUNL2
// Address:  00000710
// ========================================

void _irsnominalUNL2(void)

{
  _irsnominalUNL2_(0);
  return;
}


// ========================================
// Function: _irsnominalUNL2_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsnominalUNL2_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1068;
  undefined1 local_1028 [12];
  int local_101c;
  uint local_1018;
  undefined *local_1008;
  undefined4 local_1000;
  undefined8 local_ff8;
  undefined4 local_ff0;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x72e;
  local_101c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00004008;
  if (local_101c < 0) {
    if (local_101c == -10) {
      local_1018 = 0;
    }
    else {
      if (local_101c != -0x14) {
        if (_irsnominalUNL2__initialized == 0) {
          local_1018 = 0;
          goto LAB_0000359d;
        }
        if ((_irsnominalUNL2__module != 0) && (*(int *)(_irsnominalUNL2__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_000035d4;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x34f7;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsnominalUNL2__h_NOMINAL_LEDGER + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x351e;
          _cob_close(_irsnominalUNL2__h_NOMINAL_LEDGER,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3531;
        _cob_file_free(&_irsnominalUNL2__h_NOMINAL_LEDGER,&_irsnominalUNL2__k_NOMINAL_LEDGER);
        if (*(char *)((long)_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3558;
          _cob_close(_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3568;
        _cob_file_free(&_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ,0);
        __irsnominalUNL2__call_ACAS__Sysout = 0;
        _irsnominalUNL2__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3589;
        _cob_module_free(&_irsnominalUNL2__module);
        _irsnominalUNL2__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsnominalUNL2__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsnominalUNL2__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_000022c9;
      if (_irsnominalUNL2__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22f6;
        _irsnominalUNL2_module_init(_irsnominalUNL2__module);
        *(undefined8 *)(_irsnominalUNL2__module + 0x38) = 0;
        *(undefined **)(_irsnominalUNL2__module + 0x40) = &_irsnominalUNL2__f_213;
        *(undefined8 *)(_irsnominalUNL2__module + 0x48) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0x98) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xa0) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xa8) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xb0) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xc0) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xb8) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 200) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xd0) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xd8) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xe0) = 0;
        *(undefined8 *)(_irsnominalUNL2__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f8;
        _cob_set_cancel(_irsnominalUNL2__module);
        _irsnominalUNL2__b_2 = 0;
        _irsnominalUNL2__b_63 = s_irsnominalUNL2__3_02_00__00003b91[0];
        _irsnominalUNL2__b_63_1._0_1_ = s_irsnominalUNL2__3_02_00__00003b91[1];
        _irsnominalUNL2__b_63_1._1_1_ = s_irsnominalUNL2__3_02_00__00003b91[2];
        _irsnominalUNL2__b_63_1._2_1_ = s_irsnominalUNL2__3_02_00__00003b91[3];
        _irsnominalUNL2__b_63_1._3_1_ = s_irsnominalUNL2__3_02_00__00003b91[4];
        _irsnominalUNL2__b_63_1._4_1_ = s_irsnominalUNL2__3_02_00__00003b91[5];
        _irsnominalUNL2__b_63_1._5_1_ = s_irsnominalUNL2__3_02_00__00003b91[6];
        _irsnominalUNL2__b_63_1._6_1_ = s_irsnominalUNL2__3_02_00__00003b91[7];
        DAT_00005598 = s_irsnominalUNL2__3_02_00__00003b91[8];
        DAT_00005598_1._0_1_ = s_irsnominalUNL2__3_02_00__00003b91[9];
        DAT_00005598_1._1_1_ = s_irsnominalUNL2__3_02_00__00003b91[10];
        DAT_00005598_1._2_1_ = s_irsnominalUNL2__3_02_00__00003b91[0xb];
        DAT_00005598_1._3_1_ = s_irsnominalUNL2__3_02_00__00003b91[0xc];
        DAT_00005598_1._4_1_ = s_irsnominalUNL2__3_02_00__00003b91[0xd];
        DAT_00005598_1._5_1_ = s_irsnominalUNL2__3_02_00__00003b91[0xe];
        DAT_00005598_1._6_1_ = s_irsnominalUNL2__3_02_00__00003b91[0xf];
        DAT_000055a0 = s_irsnominalUNL2__3_02_00__00003b91[0x10];
        DAT_000055a0_1._0_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x11];
        DAT_000055a0_1._1_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x12];
        DAT_000055a0_1._2_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x13];
        DAT_000055a0_1._3_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x14];
        DAT_000055a0_1._4_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x15];
        DAT_000055a0_1._5_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x16];
        DAT_000055a0_1._6_1_ = s_irsnominalUNL2__3_02_00__00003b91[0x17];
        _irsnominalUNL2__b_64 = 0;
        _irsnominalUNL2__b_65 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2450;
        _memset(&_irsnominalUNL2__b_66,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2466;
        _memset(&_irsnominalUNL2__b_67,0x20,500);
        _irsnominalUNL2__b_68 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2483;
        _memset(&_irsnominalUNL2__b_69,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2499;
        _memset(&_irsnominalUNL2__b_71,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24af;
        _memset(&_irsnominalUNL2__b_72,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24c9;
        _memset(&DAT_00006013,0x30,3);
        DAT_00006016 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e6;
        _memset(&_irsnominalUNL2__b_76,0x20,0xa0);
        _irsnominalUNL2__b_77 = 0x31;
        DAT_000060c1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x250e;
        _memset(&DAT_000060c2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2524;
        _memset(&_irsnominalUNL2__b_83,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x253b;
        _memset(&DAT_000060d3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2555;
        _memset(&DAT_000060d7,0x30,2);
        DAT_000060d9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2576;
        _memset(&DAT_000060da,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2590;
        _memset(&DAT_000060e2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ad;
        _memset(&DAT_000062ef,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ca;
        _memset(&DAT_000064fc,0x20,0x16);
        DAT_00006512 = 0x20;
        DAT_00006513 = 0x30;
        DAT_00006514 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25fc;
        _memset(&DAT_00006515,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2619;
        _memset(&DAT_00006518,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2636;
        _memset(&DAT_0000651d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2653;
        _memset(&DAT_0000671d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2670;
        _memset(&DAT_00006722,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x268d;
        _memset(&DAT_00006762,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26aa;
        _memset(&DAT_00006849,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26c7;
        _memset(&DAT_0000684b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e4;
        _memset(&DAT_00006852,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2701;
        _memset(&DAT_0000685e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x271e;
        _memset(&DAT_0000686a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x273b;
        _memset(&DAT_00006876,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2758;
        _memset(&DAT_00006896,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2775;
        _memset(&DAT_000068d6,0x20,5);
        DAT_000068db = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2799;
        _memset(&DAT_000068dc,0x30,5);
        _irsnominalUNL2__b_154 = s_pretrans_tmp_00003baa[0];
        _irsnominalUNL2__b_154_1._0_1_ = s_pretrans_tmp_00003baa[1];
        _irsnominalUNL2__b_154_1._1_1_ = s_pretrans_tmp_00003baa[2];
        _irsnominalUNL2__b_154_1._2_1_ = s_pretrans_tmp_00003baa[3];
        _irsnominalUNL2__b_154_1._3_1_ = s_pretrans_tmp_00003baa[4];
        _irsnominalUNL2__b_154_1._4_1_ = s_pretrans_tmp_00003baa[5];
        _irsnominalUNL2__b_154_1._5_1_ = s_pretrans_tmp_00003baa[6];
        _irsnominalUNL2__b_154_1._6_1_ = s_pretrans_tmp_00003baa[7];
        DAT_000068f8 = s_pretrans_tmp_00003baa[8];
        DAT_000068f8_1._0_1_ = s_pretrans_tmp_00003baa[9];
        DAT_000068f8_1._1_1_ = s_pretrans_tmp_00003baa[10];
        DAT_000068f8_1._2_1_ = s_pretrans_tmp_00003baa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27cd;
        _memset(&DAT_000068fc,0x20,0x208);
        DAT_00006b04 = s_postrans_tmp_00003bb7[0];
        DAT_00006b04_1._0_1_ = s_postrans_tmp_00003bb7[1];
        DAT_00006b04_1._1_1_ = s_postrans_tmp_00003bb7[2];
        DAT_00006b04_1._2_1_ = s_postrans_tmp_00003bb7[3];
        DAT_00006b04_1._3_1_ = s_postrans_tmp_00003bb7[4];
        DAT_00006b04_1._4_1_ = s_postrans_tmp_00003bb7[5];
        DAT_00006b04_1._5_1_ = s_postrans_tmp_00003bb7[6];
        DAT_00006b04_1._6_1_ = s_postrans_tmp_00003bb7[7];
        DAT_00006b0c = s_postrans_tmp_00003bb7[8];
        DAT_00006b0c_1._0_1_ = s_postrans_tmp_00003bb7[9];
        DAT_00006b0c_1._1_1_ = s_postrans_tmp_00003bb7[10];
        DAT_00006b0c_1._2_1_ = s_postrans_tmp_00003bb7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2808;
        _memset(&DAT_00006b10,0x20,0x208);
        DAT_00006d18 = s_system_dat_00003bc4[0];
        DAT_00006d18_1._0_1_ = s_system_dat_00003bc4[1];
        DAT_00006d18_1._1_1_ = s_system_dat_00003bc4[2];
        DAT_00006d18_1._2_1_ = s_system_dat_00003bc4[3];
        DAT_00006d18_1._3_1_ = s_system_dat_00003bc4[4];
        DAT_00006d18_1._4_1_ = s_system_dat_00003bc4[5];
        DAT_00006d18_1._5_1_ = s_system_dat_00003bc4[6];
        DAT_00006d18_1._6_1_ = s_system_dat_00003bc4[7];
        DAT_00006d20 = s_system_dat_00003bc4[8];
        DAT_00006d20_1 = s_system_dat_00003bc4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2845;
        _memset(&DAT_00006d22,0x20,0x20a);
        DAT_00006f2c = s_archive_dat_00003bcf[0];
        DAT_00006f2c_1._0_1_ = s_archive_dat_00003bcf[1];
        DAT_00006f2c_1._1_1_ = s_archive_dat_00003bcf[2];
        DAT_00006f2c_1._2_1_ = s_archive_dat_00003bcf[3];
        DAT_00006f2c_1._3_1_ = s_archive_dat_00003bcf[4];
        DAT_00006f2c_1._4_1_ = s_archive_dat_00003bcf[5];
        DAT_00006f2c_1._5_1_ = s_archive_dat_00003bcf[6];
        DAT_00006f2c_1._6_1_ = s_archive_dat_00003bcf[7];
        DAT_00006f34 = s_archive_dat_00003bcf[8];
        DAT_00006f34_1 = s_archive_dat_00003bcf[9];
        DAT_00006f36 = s_archive_dat_00003bcf[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x288e;
        _memset(&DAT_00006f37,0x20,0x209);
        DAT_00007140 = s_final_dat_00003bdb[0];
        DAT_00007140_1._0_1_ = s_final_dat_00003bdb[1];
        DAT_00007140_1._1_1_ = s_final_dat_00003bdb[2];
        DAT_00007140_1._2_1_ = s_final_dat_00003bdb[3];
        DAT_00007140_1._3_1_ = s_final_dat_00003bdb[4];
        DAT_00007140_1._4_1_ = s_final_dat_00003bdb[5];
        DAT_00007140_1._5_1_ = s_final_dat_00003bdb[6];
        DAT_00007140_1._6_1_ = s_final_dat_00003bdb[7];
        DAT_00007148 = s_final_dat_00003bdb[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28c9;
        _memset(&DAT_00007149,0x20,0x20b);
        DAT_00007354 = s_slautogen_dat_00003be5[0];
        DAT_00007354_1._0_1_ = s_slautogen_dat_00003be5[1];
        DAT_00007354_1._1_1_ = s_slautogen_dat_00003be5[2];
        DAT_00007354_1._2_1_ = s_slautogen_dat_00003be5[3];
        DAT_00007354_1._3_1_ = s_slautogen_dat_00003be5[4];
        DAT_00007354_1._4_1_ = s_slautogen_dat_00003be5[5];
        DAT_00007354_1._5_1_ = s_slautogen_dat_00003be5[6];
        DAT_00007354_1._6_1_ = s_slautogen_dat_00003be5[7];
        DAT_0000735c = s_slautogen_dat_00003be5[8];
        DAT_0000735c_1._0_1_ = s_slautogen_dat_00003be5[9];
        DAT_0000735c_1._1_1_ = s_slautogen_dat_00003be5[10];
        DAT_0000735c_1._2_1_ = s_slautogen_dat_00003be5[0xb];
        DAT_00007360 = s_slautogen_dat_00003be5[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2910;
        _memset(&DAT_00007361,0x20,0x207);
        DAT_00007568 = s_ledger_dat_00003bf3[0];
        DAT_00007568_1._0_1_ = s_ledger_dat_00003bf3[1];
        DAT_00007568_1._1_1_ = s_ledger_dat_00003bf3[2];
        DAT_00007568_1._2_1_ = s_ledger_dat_00003bf3[3];
        DAT_00007568_1._3_1_ = s_ledger_dat_00003bf3[4];
        DAT_00007568_1._4_1_ = s_ledger_dat_00003bf3[5];
        DAT_00007568_1._5_1_ = s_ledger_dat_00003bf3[6];
        DAT_00007568_1._6_1_ = s_ledger_dat_00003bf3[7];
        DAT_00007570 = s_ledger_dat_00003bf3[8];
        DAT_00007570_1 = s_ledger_dat_00003bf3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294d;
        _memset(&DAT_00007572,0x20,0x20a);
        DAT_0000777c = s_posting_dat_00003bfe[0];
        DAT_0000777c_1._0_1_ = s_posting_dat_00003bfe[1];
        DAT_0000777c_1._1_1_ = s_posting_dat_00003bfe[2];
        DAT_0000777c_1._2_1_ = s_posting_dat_00003bfe[3];
        DAT_0000777c_1._3_1_ = s_posting_dat_00003bfe[4];
        DAT_0000777c_1._4_1_ = s_posting_dat_00003bfe[5];
        DAT_0000777c_1._5_1_ = s_posting_dat_00003bfe[6];
        DAT_0000777c_1._6_1_ = s_posting_dat_00003bfe[7];
        DAT_00007784 = s_posting_dat_00003bfe[8];
        DAT_00007784_1 = s_posting_dat_00003bfe[9];
        DAT_00007786 = s_posting_dat_00003bfe[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2996;
        _memset(&DAT_00007787,0x20,0x209);
        DAT_00007990 = s_batch_dat_00003c0a[0];
        DAT_00007990_1._0_1_ = s_batch_dat_00003c0a[1];
        DAT_00007990_1._1_1_ = s_batch_dat_00003c0a[2];
        DAT_00007990_1._2_1_ = s_batch_dat_00003c0a[3];
        DAT_00007990_1._3_1_ = s_batch_dat_00003c0a[4];
        DAT_00007990_1._4_1_ = s_batch_dat_00003c0a[5];
        DAT_00007990_1._5_1_ = s_batch_dat_00003c0a[6];
        DAT_00007990_1._6_1_ = s_batch_dat_00003c0a[7];
        DAT_00007998 = s_batch_dat_00003c0a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d1;
        _memset(&DAT_00007999,0x20,0x20b);
        DAT_00007ba4 = s_postings2irs_dat_00003c14[0];
        DAT_00007ba4_1._0_1_ = s_postings2irs_dat_00003c14[1];
        DAT_00007ba4_1._1_1_ = s_postings2irs_dat_00003c14[2];
        DAT_00007ba4_1._2_1_ = s_postings2irs_dat_00003c14[3];
        DAT_00007ba4_1._3_1_ = s_postings2irs_dat_00003c14[4];
        DAT_00007ba4_1._4_1_ = s_postings2irs_dat_00003c14[5];
        DAT_00007ba4_1._5_1_ = s_postings2irs_dat_00003c14[6];
        DAT_00007ba4_1._6_1_ = s_postings2irs_dat_00003c14[7];
        DAT_00007bac = s_postings2irs_dat_00003c14[8];
        DAT_00007bac_1._0_1_ = s_postings2irs_dat_00003c14[9];
        DAT_00007bac_1._1_1_ = s_postings2irs_dat_00003c14[10];
        DAT_00007bac_1._2_1_ = s_postings2irs_dat_00003c14[0xb];
        DAT_00007bac_1._3_1_ = s_postings2irs_dat_00003c14[0xc];
        DAT_00007bac_1._4_1_ = s_postings2irs_dat_00003c14[0xd];
        DAT_00007bac_1._5_1_ = s_postings2irs_dat_00003c14[0xe];
        DAT_00007bac_1._6_1_ = s_postings2irs_dat_00003c14[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a0e;
        _memset(&DAT_00007bb4,0x20,0x204);
        DAT_00007db8 = s_tmp_stock_dat_00003c25[0];
        DAT_00007db8_1._0_1_ = s_tmp_stock_dat_00003c25[1];
        DAT_00007db8_1._1_1_ = s_tmp_stock_dat_00003c25[2];
        DAT_00007db8_1._2_1_ = s_tmp_stock_dat_00003c25[3];
        DAT_00007db8_1._3_1_ = s_tmp_stock_dat_00003c25[4];
        DAT_00007db8_1._4_1_ = s_tmp_stock_dat_00003c25[5];
        DAT_00007db8_1._5_1_ = s_tmp_stock_dat_00003c25[6];
        DAT_00007db8_1._6_1_ = s_tmp_stock_dat_00003c25[7];
        DAT_00007dc0 = s_tmp_stock_dat_00003c25[8];
        DAT_00007dc0_1._0_1_ = s_tmp_stock_dat_00003c25[9];
        DAT_00007dc0_1._1_1_ = s_tmp_stock_dat_00003c25[10];
        DAT_00007dc0_1._2_1_ = s_tmp_stock_dat_00003c25[0xb];
        DAT_00007dc4 = s_tmp_stock_dat_00003c25[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a55;
        _memset(&DAT_00007dc5,0x20,0x207);
        DAT_00007fcc = s_staudit_dat_00003c33[0];
        DAT_00007fcc_1._0_1_ = s_staudit_dat_00003c33[1];
        DAT_00007fcc_1._1_1_ = s_staudit_dat_00003c33[2];
        DAT_00007fcc_1._2_1_ = s_staudit_dat_00003c33[3];
        DAT_00007fcc_1._3_1_ = s_staudit_dat_00003c33[4];
        DAT_00007fcc_1._4_1_ = s_staudit_dat_00003c33[5];
        DAT_00007fcc_1._5_1_ = s_staudit_dat_00003c33[6];
        DAT_00007fcc_1._6_1_ = s_staudit_dat_00003c33[7];
        DAT_00007fd4 = s_staudit_dat_00003c33[8];
        DAT_00007fd4_1 = s_staudit_dat_00003c33[9];
        DAT_00007fd6 = s_staudit_dat_00003c33[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a9e;
        _memset(&DAT_00007fd7,0x20,0x209);
        DAT_000081e0 = s_stockctl_dat_00003c3f[0];
        DAT_000081e0_1._0_1_ = s_stockctl_dat_00003c3f[1];
        DAT_000081e0_1._1_1_ = s_stockctl_dat_00003c3f[2];
        DAT_000081e0_1._2_1_ = s_stockctl_dat_00003c3f[3];
        DAT_000081e0_1._3_1_ = s_stockctl_dat_00003c3f[4];
        DAT_000081e0_1._4_1_ = s_stockctl_dat_00003c3f[5];
        DAT_000081e0_1._5_1_ = s_stockctl_dat_00003c3f[6];
        DAT_000081e0_1._6_1_ = s_stockctl_dat_00003c3f[7];
        DAT_000081e8 = s_stockctl_dat_00003c3f[8];
        DAT_000081e8_1._0_1_ = s_stockctl_dat_00003c3f[9];
        DAT_000081e8_1._1_1_ = s_stockctl_dat_00003c3f[10];
        DAT_000081e8_1._2_1_ = s_stockctl_dat_00003c3f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad9;
        _memset(&DAT_000081ec,0x20,0x208);
        DAT_000083f4 = s_salesled_dat_00003c4c[0];
        DAT_000083f4_1._0_1_ = s_salesled_dat_00003c4c[1];
        DAT_000083f4_1._1_1_ = s_salesled_dat_00003c4c[2];
        DAT_000083f4_1._2_1_ = s_salesled_dat_00003c4c[3];
        DAT_000083f4_1._3_1_ = s_salesled_dat_00003c4c[4];
        DAT_000083f4_1._4_1_ = s_salesled_dat_00003c4c[5];
        DAT_000083f4_1._5_1_ = s_salesled_dat_00003c4c[6];
        DAT_000083f4_1._6_1_ = s_salesled_dat_00003c4c[7];
        DAT_000083fc = s_salesled_dat_00003c4c[8];
        DAT_000083fc_1._0_1_ = s_salesled_dat_00003c4c[9];
        DAT_000083fc_1._1_1_ = s_salesled_dat_00003c4c[10];
        DAT_000083fc_1._2_1_ = s_salesled_dat_00003c4c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b14;
        _memset(&DAT_00008400,0x20,0x208);
        DAT_00008608 = s_value_dat_00003c59[0];
        DAT_00008608_1._0_1_ = s_value_dat_00003c59[1];
        DAT_00008608_1._1_1_ = s_value_dat_00003c59[2];
        DAT_00008608_1._2_1_ = s_value_dat_00003c59[3];
        DAT_00008608_1._3_1_ = s_value_dat_00003c59[4];
        DAT_00008608_1._4_1_ = s_value_dat_00003c59[5];
        DAT_00008608_1._5_1_ = s_value_dat_00003c59[6];
        DAT_00008608_1._6_1_ = s_value_dat_00003c59[7];
        DAT_00008610 = s_value_dat_00003c59[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b4f;
        _memset(&DAT_00008611,0x20,0x20b);
        DAT_0000881c = s_delivery_dat_00003c63[0];
        DAT_0000881c_1._0_1_ = s_delivery_dat_00003c63[1];
        DAT_0000881c_1._1_1_ = s_delivery_dat_00003c63[2];
        DAT_0000881c_1._2_1_ = s_delivery_dat_00003c63[3];
        DAT_0000881c_1._3_1_ = s_delivery_dat_00003c63[4];
        DAT_0000881c_1._4_1_ = s_delivery_dat_00003c63[5];
        DAT_0000881c_1._5_1_ = s_delivery_dat_00003c63[6];
        DAT_0000881c_1._6_1_ = s_delivery_dat_00003c63[7];
        DAT_00008824 = s_delivery_dat_00003c63[8];
        DAT_00008824_1._0_1_ = s_delivery_dat_00003c63[9];
        DAT_00008824_1._1_1_ = s_delivery_dat_00003c63[10];
        DAT_00008824_1._2_1_ = s_delivery_dat_00003c63[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b8a;
        _memset(&DAT_00008828,0x20,0x208);
        DAT_00008a30 = s_analysis_dat_00003c70[0];
        DAT_00008a30_1._0_1_ = s_analysis_dat_00003c70[1];
        DAT_00008a30_1._1_1_ = s_analysis_dat_00003c70[2];
        DAT_00008a30_1._2_1_ = s_analysis_dat_00003c70[3];
        DAT_00008a30_1._3_1_ = s_analysis_dat_00003c70[4];
        DAT_00008a30_1._4_1_ = s_analysis_dat_00003c70[5];
        DAT_00008a30_1._5_1_ = s_analysis_dat_00003c70[6];
        DAT_00008a30_1._6_1_ = s_analysis_dat_00003c70[7];
        DAT_00008a38 = s_analysis_dat_00003c70[8];
        DAT_00008a38_1._0_1_ = s_analysis_dat_00003c70[9];
        DAT_00008a38_1._1_1_ = s_analysis_dat_00003c70[10];
        DAT_00008a38_1._2_1_ = s_analysis_dat_00003c70[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc5;
        _memset(&DAT_00008a3c,0x20,0x208);
        DAT_00008c44 = s_invoice_dat_00003c7d[0];
        DAT_00008c44_1._0_1_ = s_invoice_dat_00003c7d[1];
        DAT_00008c44_1._1_1_ = s_invoice_dat_00003c7d[2];
        DAT_00008c44_1._2_1_ = s_invoice_dat_00003c7d[3];
        DAT_00008c44_1._3_1_ = s_invoice_dat_00003c7d[4];
        DAT_00008c44_1._4_1_ = s_invoice_dat_00003c7d[5];
        DAT_00008c44_1._5_1_ = s_invoice_dat_00003c7d[6];
        DAT_00008c44_1._6_1_ = s_invoice_dat_00003c7d[7];
        DAT_00008c4c = s_invoice_dat_00003c7d[8];
        DAT_00008c4c_1 = s_invoice_dat_00003c7d[9];
        DAT_00008c4e = s_invoice_dat_00003c7d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c0e;
        _memset(&DAT_00008c4f,0x20,0x209);
        DAT_00008e58 = s_delinvno_dat_00003c89[0];
        DAT_00008e58_1._0_1_ = s_delinvno_dat_00003c89[1];
        DAT_00008e58_1._1_1_ = s_delinvno_dat_00003c89[2];
        DAT_00008e58_1._2_1_ = s_delinvno_dat_00003c89[3];
        DAT_00008e58_1._3_1_ = s_delinvno_dat_00003c89[4];
        DAT_00008e58_1._4_1_ = s_delinvno_dat_00003c89[5];
        DAT_00008e58_1._5_1_ = s_delinvno_dat_00003c89[6];
        DAT_00008e58_1._6_1_ = s_delinvno_dat_00003c89[7];
        DAT_00008e60 = s_delinvno_dat_00003c89[8];
        DAT_00008e60_1._0_1_ = s_delinvno_dat_00003c89[9];
        DAT_00008e60_1._1_1_ = s_delinvno_dat_00003c89[10];
        DAT_00008e60_1._2_1_ = s_delinvno_dat_00003c89[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c49;
        _memset(&DAT_00008e64,0x20,0x208);
        DAT_0000906c = s_openitm2_dat_00003c96[0];
        DAT_0000906c_1._0_1_ = s_openitm2_dat_00003c96[1];
        DAT_0000906c_1._1_1_ = s_openitm2_dat_00003c96[2];
        DAT_0000906c_1._2_1_ = s_openitm2_dat_00003c96[3];
        DAT_0000906c_1._3_1_ = s_openitm2_dat_00003c96[4];
        DAT_0000906c_1._4_1_ = s_openitm2_dat_00003c96[5];
        DAT_0000906c_1._5_1_ = s_openitm2_dat_00003c96[6];
        DAT_0000906c_1._6_1_ = s_openitm2_dat_00003c96[7];
        DAT_00009074 = s_openitm2_dat_00003c96[8];
        DAT_00009074_1._0_1_ = s_openitm2_dat_00003c96[9];
        DAT_00009074_1._1_1_ = s_openitm2_dat_00003c96[10];
        DAT_00009074_1._2_1_ = s_openitm2_dat_00003c96[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c84;
        _memset(&DAT_00009078,0x20,0x208);
        DAT_00009280 = s_openitm3_dat_00003ca3[0];
        DAT_00009280_1._0_1_ = s_openitm3_dat_00003ca3[1];
        DAT_00009280_1._1_1_ = s_openitm3_dat_00003ca3[2];
        DAT_00009280_1._2_1_ = s_openitm3_dat_00003ca3[3];
        DAT_00009280_1._3_1_ = s_openitm3_dat_00003ca3[4];
        DAT_00009280_1._4_1_ = s_openitm3_dat_00003ca3[5];
        DAT_00009280_1._5_1_ = s_openitm3_dat_00003ca3[6];
        DAT_00009280_1._6_1_ = s_openitm3_dat_00003ca3[7];
        DAT_00009288 = s_openitm3_dat_00003ca3[8];
        DAT_00009288_1._0_1_ = s_openitm3_dat_00003ca3[9];
        DAT_00009288_1._1_1_ = s_openitm3_dat_00003ca3[10];
        DAT_00009288_1._2_1_ = s_openitm3_dat_00003ca3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cbf;
        _memset(&DAT_0000928c,0x20,0x208);
        DAT_00009494 = s_oisort_wrk_00003cb0[0];
        DAT_00009494_1._0_1_ = s_oisort_wrk_00003cb0[1];
        DAT_00009494_1._1_1_ = s_oisort_wrk_00003cb0[2];
        DAT_00009494_1._2_1_ = s_oisort_wrk_00003cb0[3];
        DAT_00009494_1._3_1_ = s_oisort_wrk_00003cb0[4];
        DAT_00009494_1._4_1_ = s_oisort_wrk_00003cb0[5];
        DAT_00009494_1._5_1_ = s_oisort_wrk_00003cb0[6];
        DAT_00009494_1._6_1_ = s_oisort_wrk_00003cb0[7];
        DAT_0000949c = s_oisort_wrk_00003cb0[8];
        DAT_0000949c_1 = s_oisort_wrk_00003cb0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cfc;
        _memset(&DAT_0000949e,0x20,0x20a);
        DAT_000096a8 = s_work_tmp_00003cbb[0];
        DAT_000096a8_1._0_1_ = s_work_tmp_00003cbb[1];
        DAT_000096a8_1._1_1_ = s_work_tmp_00003cbb[2];
        DAT_000096a8_1._2_1_ = s_work_tmp_00003cbb[3];
        DAT_000096a8_1._3_1_ = s_work_tmp_00003cbb[4];
        DAT_000096a8_1._4_1_ = s_work_tmp_00003cbb[5];
        DAT_000096a8_1._5_1_ = s_work_tmp_00003cbb[6];
        DAT_000096a8_1._6_1_ = s_work_tmp_00003cbb[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d2b;
        _memset(&DAT_000096b0,0x20,0x20c);
        DAT_000098bc = s_purchled_dat_00003cc4[0];
        DAT_000098bc_1._0_1_ = s_purchled_dat_00003cc4[1];
        DAT_000098bc_1._1_1_ = s_purchled_dat_00003cc4[2];
        DAT_000098bc_1._2_1_ = s_purchled_dat_00003cc4[3];
        DAT_000098bc_1._3_1_ = s_purchled_dat_00003cc4[4];
        DAT_000098bc_1._4_1_ = s_purchled_dat_00003cc4[5];
        DAT_000098bc_1._5_1_ = s_purchled_dat_00003cc4[6];
        DAT_000098bc_1._6_1_ = s_purchled_dat_00003cc4[7];
        DAT_000098c4 = s_purchled_dat_00003cc4[8];
        DAT_000098c4_1._0_1_ = s_purchled_dat_00003cc4[9];
        DAT_000098c4_1._1_1_ = s_purchled_dat_00003cc4[10];
        DAT_000098c4_1._2_1_ = s_purchled_dat_00003cc4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d66;
        _memset(&DAT_000098c8,0x20,0x208);
        DAT_00009ad0 = s_delfolio_dat_00003cd1[0];
        DAT_00009ad0_1._0_1_ = s_delfolio_dat_00003cd1[1];
        DAT_00009ad0_1._1_1_ = s_delfolio_dat_00003cd1[2];
        DAT_00009ad0_1._2_1_ = s_delfolio_dat_00003cd1[3];
        DAT_00009ad0_1._3_1_ = s_delfolio_dat_00003cd1[4];
        DAT_00009ad0_1._4_1_ = s_delfolio_dat_00003cd1[5];
        DAT_00009ad0_1._5_1_ = s_delfolio_dat_00003cd1[6];
        DAT_00009ad0_1._6_1_ = s_delfolio_dat_00003cd1[7];
        DAT_00009ad8 = s_delfolio_dat_00003cd1[8];
        DAT_00009ad8_1._0_1_ = s_delfolio_dat_00003cd1[9];
        DAT_00009ad8_1._1_1_ = s_delfolio_dat_00003cd1[10];
        DAT_00009ad8_1._2_1_ = s_delfolio_dat_00003cd1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2da1;
        _memset(&DAT_00009adc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dbe;
        _memset(&DAT_00009ce4,0x20,0x214);
        DAT_00009ef8 = s_pinvoice_dat_00003cde[0];
        DAT_00009ef8_1._0_1_ = s_pinvoice_dat_00003cde[1];
        DAT_00009ef8_1._1_1_ = s_pinvoice_dat_00003cde[2];
        DAT_00009ef8_1._2_1_ = s_pinvoice_dat_00003cde[3];
        DAT_00009ef8_1._3_1_ = s_pinvoice_dat_00003cde[4];
        DAT_00009ef8_1._4_1_ = s_pinvoice_dat_00003cde[5];
        DAT_00009ef8_1._5_1_ = s_pinvoice_dat_00003cde[6];
        DAT_00009ef8_1._6_1_ = s_pinvoice_dat_00003cde[7];
        DAT_00009f00 = s_pinvoice_dat_00003cde[8];
        DAT_00009f00_1._0_1_ = s_pinvoice_dat_00003cde[9];
        DAT_00009f00_1._1_1_ = s_pinvoice_dat_00003cde[10];
        DAT_00009f00_1._2_1_ = s_pinvoice_dat_00003cde[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2df9;
        _memset(&DAT_00009f04,0x20,0x208);
        DAT_0000a10c = s_poisort_wrk_00003ceb[0];
        DAT_0000a10c_1._0_1_ = s_poisort_wrk_00003ceb[1];
        DAT_0000a10c_1._1_1_ = s_poisort_wrk_00003ceb[2];
        DAT_0000a10c_1._2_1_ = s_poisort_wrk_00003ceb[3];
        DAT_0000a10c_1._3_1_ = s_poisort_wrk_00003ceb[4];
        DAT_0000a10c_1._4_1_ = s_poisort_wrk_00003ceb[5];
        DAT_0000a10c_1._5_1_ = s_poisort_wrk_00003ceb[6];
        DAT_0000a10c_1._6_1_ = s_poisort_wrk_00003ceb[7];
        DAT_0000a114 = s_poisort_wrk_00003ceb[8];
        DAT_0000a114_1 = s_poisort_wrk_00003ceb[9];
        DAT_0000a116 = s_poisort_wrk_00003ceb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e42;
        _memset(&DAT_0000a117,0x20,0x209);
        DAT_0000a320 = s_openitm4_dat_00003cf7[0];
        DAT_0000a320_1._0_1_ = s_openitm4_dat_00003cf7[1];
        DAT_0000a320_1._1_1_ = s_openitm4_dat_00003cf7[2];
        DAT_0000a320_1._2_1_ = s_openitm4_dat_00003cf7[3];
        DAT_0000a320_1._3_1_ = s_openitm4_dat_00003cf7[4];
        DAT_0000a320_1._4_1_ = s_openitm4_dat_00003cf7[5];
        DAT_0000a320_1._5_1_ = s_openitm4_dat_00003cf7[6];
        DAT_0000a320_1._6_1_ = s_openitm4_dat_00003cf7[7];
        DAT_0000a328 = s_openitm4_dat_00003cf7[8];
        DAT_0000a328_1._0_1_ = s_openitm4_dat_00003cf7[9];
        DAT_0000a328_1._1_1_ = s_openitm4_dat_00003cf7[10];
        DAT_0000a328_1._2_1_ = s_openitm4_dat_00003cf7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e7d;
        _memset(&DAT_0000a32c,0x20,0x208);
        DAT_0000a534 = s_openitm5_dat_00003d04[0];
        DAT_0000a534_1._0_1_ = s_openitm5_dat_00003d04[1];
        DAT_0000a534_1._1_1_ = s_openitm5_dat_00003d04[2];
        DAT_0000a534_1._2_1_ = s_openitm5_dat_00003d04[3];
        DAT_0000a534_1._3_1_ = s_openitm5_dat_00003d04[4];
        DAT_0000a534_1._4_1_ = s_openitm5_dat_00003d04[5];
        DAT_0000a534_1._5_1_ = s_openitm5_dat_00003d04[6];
        DAT_0000a534_1._6_1_ = s_openitm5_dat_00003d04[7];
        DAT_0000a53c = s_openitm5_dat_00003d04[8];
        DAT_0000a53c_1._0_1_ = s_openitm5_dat_00003d04[9];
        DAT_0000a53c_1._1_1_ = s_openitm5_dat_00003d04[10];
        DAT_0000a53c_1._2_1_ = s_openitm5_dat_00003d04[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2eb8;
        _memset(&DAT_0000a540,0x20,0x208);
        DAT_0000a748 = s_plautogen_dat_00003d11[0];
        DAT_0000a748_1._0_1_ = s_plautogen_dat_00003d11[1];
        DAT_0000a748_1._1_1_ = s_plautogen_dat_00003d11[2];
        DAT_0000a748_1._2_1_ = s_plautogen_dat_00003d11[3];
        DAT_0000a748_1._3_1_ = s_plautogen_dat_00003d11[4];
        DAT_0000a748_1._4_1_ = s_plautogen_dat_00003d11[5];
        DAT_0000a748_1._5_1_ = s_plautogen_dat_00003d11[6];
        DAT_0000a748_1._6_1_ = s_plautogen_dat_00003d11[7];
        DAT_0000a750 = s_plautogen_dat_00003d11[8];
        DAT_0000a750_1._0_1_ = s_plautogen_dat_00003d11[9];
        DAT_0000a750_1._1_1_ = s_plautogen_dat_00003d11[10];
        DAT_0000a750_1._2_1_ = s_plautogen_dat_00003d11[0xb];
        DAT_0000a754 = s_plautogen_dat_00003d11[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2eff;
        _memset(&DAT_0000a755,0x20,0x207);
        DAT_0000a95c = s_bostkitm_dat_00003d1f[0];
        DAT_0000a95c_1._0_1_ = s_bostkitm_dat_00003d1f[1];
        DAT_0000a95c_1._1_1_ = s_bostkitm_dat_00003d1f[2];
        DAT_0000a95c_1._2_1_ = s_bostkitm_dat_00003d1f[3];
        DAT_0000a95c_1._3_1_ = s_bostkitm_dat_00003d1f[4];
        DAT_0000a95c_1._4_1_ = s_bostkitm_dat_00003d1f[5];
        DAT_0000a95c_1._5_1_ = s_bostkitm_dat_00003d1f[6];
        DAT_0000a95c_1._6_1_ = s_bostkitm_dat_00003d1f[7];
        DAT_0000a964 = s_bostkitm_dat_00003d1f[8];
        DAT_0000a964_1._0_1_ = s_bostkitm_dat_00003d1f[9];
        DAT_0000a964_1._1_1_ = s_bostkitm_dat_00003d1f[10];
        DAT_0000a964_1._2_1_ = s_bostkitm_dat_00003d1f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f3a;
        _memset(&DAT_0000a968,0x20,0x208);
        DAT_0000ab70 = s_pay_dat_00003d2c[0];
        DAT_0000ab70_1._0_1_ = s_pay_dat_00003d2c[1];
        DAT_0000ab70_1._1_1_ = s_pay_dat_00003d2c[2];
        DAT_0000ab70_1._2_1_ = s_pay_dat_00003d2c[3];
        DAT_0000ab74 = s_pay_dat_00003d2c[4];
        DAT_0000ab74_1 = s_pay_dat_00003d2c[5];
        DAT_0000ab76 = s_pay_dat_00003d2c[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f81;
        _memset(&DAT_0000ab77,0x20,0x20d);
        DAT_0000ad84 = s_cheque_dat_00003d34[0];
        DAT_0000ad84_1._0_1_ = s_cheque_dat_00003d34[1];
        DAT_0000ad84_1._1_1_ = s_cheque_dat_00003d34[2];
        DAT_0000ad84_1._2_1_ = s_cheque_dat_00003d34[3];
        DAT_0000ad84_1._3_1_ = s_cheque_dat_00003d34[4];
        DAT_0000ad84_1._4_1_ = s_cheque_dat_00003d34[5];
        DAT_0000ad84_1._5_1_ = s_cheque_dat_00003d34[6];
        DAT_0000ad84_1._6_1_ = s_cheque_dat_00003d34[7];
        DAT_0000ad8c = s_cheque_dat_00003d34[8];
        DAT_0000ad8c_1 = s_cheque_dat_00003d34[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fbe;
        _memset(&DAT_0000ad8e,0x20,0x20a);
        DAT_0000af98 = s_irsacnts_dat_00003d3f[0];
        DAT_0000af98_1._0_1_ = s_irsacnts_dat_00003d3f[1];
        DAT_0000af98_1._1_1_ = s_irsacnts_dat_00003d3f[2];
        DAT_0000af98_1._2_1_ = s_irsacnts_dat_00003d3f[3];
        DAT_0000af98_1._3_1_ = s_irsacnts_dat_00003d3f[4];
        DAT_0000af98_1._4_1_ = s_irsacnts_dat_00003d3f[5];
        DAT_0000af98_1._5_1_ = s_irsacnts_dat_00003d3f[6];
        DAT_0000af98_1._6_1_ = s_irsacnts_dat_00003d3f[7];
        DAT_0000afa0 = s_irsacnts_dat_00003d3f[8];
        DAT_0000afa0_1._0_1_ = s_irsacnts_dat_00003d3f[9];
        DAT_0000afa0_1._1_1_ = s_irsacnts_dat_00003d3f[10];
        DAT_0000afa0_1._2_1_ = s_irsacnts_dat_00003d3f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ff9;
        _memset(&DAT_0000afa4,0x20,0x208);
        DAT_0000b1ac = s_irsdflt_dat_00003d4c[0];
        DAT_0000b1ac_1._0_1_ = s_irsdflt_dat_00003d4c[1];
        DAT_0000b1ac_1._1_1_ = s_irsdflt_dat_00003d4c[2];
        DAT_0000b1ac_1._2_1_ = s_irsdflt_dat_00003d4c[3];
        DAT_0000b1ac_1._3_1_ = s_irsdflt_dat_00003d4c[4];
        DAT_0000b1ac_1._4_1_ = s_irsdflt_dat_00003d4c[5];
        DAT_0000b1ac_1._5_1_ = s_irsdflt_dat_00003d4c[6];
        DAT_0000b1ac_1._6_1_ = s_irsdflt_dat_00003d4c[7];
        DAT_0000b1b4 = s_irsdflt_dat_00003d4c[8];
        DAT_0000b1b4_1 = s_irsdflt_dat_00003d4c[9];
        DAT_0000b1b6 = s_irsdflt_dat_00003d4c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3042;
        _memset(&DAT_0000b1b7,0x20,0x209);
        DAT_0000b3c0 = s_irspost_dat_00003d58[0];
        DAT_0000b3c0_1._0_1_ = s_irspost_dat_00003d58[1];
        DAT_0000b3c0_1._1_1_ = s_irspost_dat_00003d58[2];
        DAT_0000b3c0_1._2_1_ = s_irspost_dat_00003d58[3];
        DAT_0000b3c0_1._3_1_ = s_irspost_dat_00003d58[4];
        DAT_0000b3c0_1._4_1_ = s_irspost_dat_00003d58[5];
        DAT_0000b3c0_1._5_1_ = s_irspost_dat_00003d58[6];
        DAT_0000b3c0_1._6_1_ = s_irspost_dat_00003d58[7];
        DAT_0000b3c8 = s_irspost_dat_00003d58[8];
        DAT_0000b3c8_1 = s_irspost_dat_00003d58[9];
        DAT_0000b3ca = s_irspost_dat_00003d58[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x308b;
        _memset(&DAT_0000b3cb,0x20,0x209);
        DAT_0000b5d4 = s_irsfinal_dat_00003d64[0];
        DAT_0000b5d4_1._0_1_ = s_irsfinal_dat_00003d64[1];
        DAT_0000b5d4_1._1_1_ = s_irsfinal_dat_00003d64[2];
        DAT_0000b5d4_1._2_1_ = s_irsfinal_dat_00003d64[3];
        DAT_0000b5d4_1._3_1_ = s_irsfinal_dat_00003d64[4];
        DAT_0000b5d4_1._4_1_ = s_irsfinal_dat_00003d64[5];
        DAT_0000b5d4_1._5_1_ = s_irsfinal_dat_00003d64[6];
        DAT_0000b5d4_1._6_1_ = s_irsfinal_dat_00003d64[7];
        DAT_0000b5dc = s_irsfinal_dat_00003d64[8];
        DAT_0000b5dc_1._0_1_ = s_irsfinal_dat_00003d64[9];
        DAT_0000b5dc_1._1_1_ = s_irsfinal_dat_00003d64[10];
        DAT_0000b5dc_1._2_1_ = s_irsfinal_dat_00003d64[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30c6;
        _memset(&DAT_0000b5e0,0x20,0x208);
        DAT_0000b7e8 = s_postsort_dat_00003d71[0];
        DAT_0000b7e8_1._0_1_ = s_postsort_dat_00003d71[1];
        DAT_0000b7e8_1._1_1_ = s_postsort_dat_00003d71[2];
        DAT_0000b7e8_1._2_1_ = s_postsort_dat_00003d71[3];
        DAT_0000b7e8_1._3_1_ = s_postsort_dat_00003d71[4];
        DAT_0000b7e8_1._4_1_ = s_postsort_dat_00003d71[5];
        DAT_0000b7e8_1._5_1_ = s_postsort_dat_00003d71[6];
        DAT_0000b7e8_1._6_1_ = s_postsort_dat_00003d71[7];
        DAT_0000b7f0 = s_postsort_dat_00003d71[8];
        DAT_0000b7f0_1._0_1_ = s_postsort_dat_00003d71[9];
        DAT_0000b7f0_1._1_1_ = s_postsort_dat_00003d71[10];
        DAT_0000b7f0_1._2_1_ = s_postsort_dat_00003d71[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3101;
        _memset(&DAT_0000b7f4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3114;
        _cob_move(&_c_25,&_irsnominalUNL2__f_197);
        DAT_0000b9fe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3131;
        _memset(&_irsnominalUNL2__b_199,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x314b;
        _memset(&DAT_0000ba18,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3165;
        _memset(&DAT_0000ba1b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x317d;
        _memcpy(&_irsnominalUNL2__b_207,"SY003 Problem reading irsnominal file = ",0x28);
        DAT_0000ba58 = s_SYS06_Write_error_on__seq_file_00003da7[0];
        DAT_0000ba58_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003da7[1];
        DAT_0000ba58_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003da7[2];
        DAT_0000ba58_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003da7[3];
        DAT_0000ba58_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003da7[4];
        DAT_0000ba58_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003da7[5];
        DAT_0000ba58_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003da7[6];
        DAT_0000ba58_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003da7[7];
        DAT_0000ba60 = s_SYS06_Write_error_on__seq_file_00003da7[8];
        DAT_0000ba60_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003da7[9];
        DAT_0000ba60_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003da7[10];
        DAT_0000ba60_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0xb];
        DAT_0000ba60_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0xc];
        DAT_0000ba60_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0xd];
        DAT_0000ba60_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0xe];
        DAT_0000ba60_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0xf];
        DAT_0000ba68 = s_SYS06_Write_error_on__seq_file_00003da7[0x10];
        DAT_0000ba68_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x11];
        DAT_0000ba68_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x12];
        DAT_0000ba68_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x13];
        DAT_0000ba68_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x14];
        DAT_0000ba68_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x15];
        DAT_0000ba68_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x16];
        DAT_0000ba68_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x17];
        DAT_0000ba70 = s_SYS06_Write_error_on__seq_file_00003da7[0x18];
        DAT_0000ba70_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x19];
        DAT_0000ba70_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x1a];
        DAT_0000ba70_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003da7[0x1b];
        DAT_0000ba74 = s_SYS06_Write_error_on__seq_file_00003da7[0x1c];
        DAT_0000ba74_1 = s_SYS06_Write_error_on__seq_file_00003da7[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31dd;
        _memcpy(&DAT_0000ba76,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba99 = s_SY008_Note_message___Hit_return_00003dea[0];
        DAT_0000ba99_1._0_1_ = s_SY008_Note_message___Hit_return_00003dea[1];
        DAT_0000ba99_1._1_1_ = s_SY008_Note_message___Hit_return_00003dea[2];
        DAT_0000ba99_1._2_1_ = s_SY008_Note_message___Hit_return_00003dea[3];
        DAT_0000ba99_1._3_1_ = s_SY008_Note_message___Hit_return_00003dea[4];
        DAT_0000ba99_1._4_1_ = s_SY008_Note_message___Hit_return_00003dea[5];
        DAT_0000ba99_1._5_1_ = s_SY008_Note_message___Hit_return_00003dea[6];
        DAT_0000ba99_1._6_1_ = s_SY008_Note_message___Hit_return_00003dea[7];
        DAT_0000baa1 = s_SY008_Note_message___Hit_return_00003dea[8];
        DAT_0000baa1_1._0_1_ = s_SY008_Note_message___Hit_return_00003dea[9];
        DAT_0000baa1_1._1_1_ = s_SY008_Note_message___Hit_return_00003dea[10];
        DAT_0000baa1_1._2_1_ = s_SY008_Note_message___Hit_return_00003dea[0xb];
        DAT_0000baa1_1._3_1_ = s_SY008_Note_message___Hit_return_00003dea[0xc];
        DAT_0000baa1_1._4_1_ = s_SY008_Note_message___Hit_return_00003dea[0xd];
        DAT_0000baa1_1._5_1_ = s_SY008_Note_message___Hit_return_00003dea[0xe];
        DAT_0000baa1_1._6_1_ = s_SY008_Note_message___Hit_return_00003dea[0xf];
        DAT_0000baa9 = s_SY008_Note_message___Hit_return_00003dea[0x10];
        DAT_0000baa9_1._0_1_ = s_SY008_Note_message___Hit_return_00003dea[0x11];
        DAT_0000baa9_1._1_1_ = s_SY008_Note_message___Hit_return_00003dea[0x12];
        DAT_0000baa9_1._2_1_ = s_SY008_Note_message___Hit_return_00003dea[0x13];
        DAT_0000baa9_1._3_1_ = s_SY008_Note_message___Hit_return_00003dea[0x14];
        DAT_0000baa9_1._4_1_ = s_SY008_Note_message___Hit_return_00003dea[0x15];
        DAT_0000baa9_1._5_1_ = s_SY008_Note_message___Hit_return_00003dea[0x16];
        DAT_0000baa9_1._6_1_ = s_SY008_Note_message___Hit_return_00003dea[0x17];
        DAT_0000bab1 = s_SY008_Note_message___Hit_return_00003dea[0x18];
        DAT_0000bab1_1._0_1_ = s_SY008_Note_message___Hit_return_00003dea[0x19];
        DAT_0000bab1_1._1_1_ = s_SY008_Note_message___Hit_return_00003dea[0x1a];
        DAT_0000bab1_1._2_1_ = s_SY008_Note_message___Hit_return_00003dea[0x1b];
        DAT_0000bab5 = s_SY008_Note_message___Hit_return_00003dea[0x1c];
        DAT_0000bab5_1 = s_SY008_Note_message___Hit_return_00003dea[0x1d];
        DAT_0000bab7 = s_SY008_Note_message___Hit_return_00003dea[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x324c;
        _memcpy(&DAT_0000bab8,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3262;
        _memset(&_irsnominalUNL2__b_213,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x327c;
        _cob_file_malloc(&_irsnominalUNL2__h_NOMINAL_LEDGER,&_irsnominalUNL2__k_NOMINAL_LEDGER,1,0);
        *_irsnominalUNL2__k_NOMINAL_LEDGER = &_irsnominalUNL2__f_18;
        *(undefined4 *)((long)_irsnominalUNL2__k_NOMINAL_LEDGER + 0xc) = 0;
        *(undefined4 *)((long)_irsnominalUNL2__k_NOMINAL_LEDGER + 0x1c) = 0;
        *_irsnominalUNL2__h_NOMINAL_LEDGER = "nominal-ledger";
        _irsnominalUNL2__h_NOMINAL_LEDGER[1] = &_irsnominalUNL2__h_NOMINAL_LEDGER_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32e2;
        _memset(&_irsnominalUNL2__h_NOMINAL_LEDGER_status,0x30,2);
        _irsnominalUNL2__h_NOMINAL_LEDGER[2] = &_irsnominalUNL2__f_190;
        _irsnominalUNL2__h_NOMINAL_LEDGER[3] = &_irsnominalUNL2__f_39;
        _irsnominalUNL2__h_NOMINAL_LEDGER[4] = 0;
        _irsnominalUNL2__h_NOMINAL_LEDGER[10] = 0x74;
        _irsnominalUNL2__h_NOMINAL_LEDGER[0xb] = 0x74;
        _irsnominalUNL2__h_NOMINAL_LEDGER[6] = 0;
        *(undefined1 *)((long)_irsnominalUNL2__h_NOMINAL_LEDGER + 0x6c) = 3;
        *(undefined1 *)((long)_irsnominalUNL2__h_NOMINAL_LEDGER + 0x6d) = 2;
        *(undefined1 *)((long)_irsnominalUNL2__h_NOMINAL_LEDGER + 0x6e) = 0;
        *(undefined1 *)((long)_irsnominalUNL2__h_NOMINAL_LEDGER + 0x6f) = 0;
        *(undefined1 *)(_irsnominalUNL2__h_NOMINAL_LEDGER + 0xe) = 0;
        *(undefined1 *)((long)_irsnominalUNL2__h_NOMINAL_LEDGER + 0x7c) = 0;
        *(undefined1 *)(_irsnominalUNL2__h_NOMINAL_LEDGER + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33a3;
        _cob_file_malloc(&_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ,0,0);
        *_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ = "irsnominal-File-Seq";
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[1] = &_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33dc;
        _memset(&_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ_status,0x30,2);
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[2] = &_c_26;
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[3] = &_irsnominalUNL2__f_62;
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[4] = 0;
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[10] = 0;
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[0xb] = 0x92;
        _irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0x6c) = 1;
        *(undefined1 *)((long)_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_irsnominalUNL2__h_IRSNOMINAL_FILE_SEQ + 0xf) = 1;
        _irsnominalUNL2__initialized = 1;
      }
      *(int *)(_irsnominalUNL2__module + 0x60) = *(int *)(_irsnominalUNL2__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1068 = &local_ff8;
      do {
        puVar4 = local_1068 + 2;
        *(undefined4 *)(local_1068 + 3) = 7;
        *puVar4 = &LAB_00001a61;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x190e;
        _cob_get_environment(&_c_10,&_irsnominalUNL2__f_67);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1921;
        _cob_get_environment(&_c_11,&_irsnominalUNL2__f_66);
        if ((_irsnominalUNL2__b_67 == ' ') || (_irsnominalUNL2__b_66 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1964;
          _cob_display_field(&_irsnominalUNL2__f_212,&DAT_00001400,"p",&_c_12);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x198c;
          _cob_display_field(&_irsnominalUNL2__f_211,0x1000,"pf",&_c_13,&_c_14);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x19ac;
          _cob_accept_field(&_irsnominalUNL2__f_75,0,"p",&_c_15);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_000035d4;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x19da;
          _cob_stop_run(_irsnominalUNL2__b_2);
        }
        if ((_irsnominalUNL2__b_67 == '\\') || (_irsnominalUNL2__b_67 == '/')) {
          _irsnominalUNL2__b_65 = _irsnominalUNL2__b_67;
        }
        piVar1 = (int *)(local_1068 + 3);
        local_1068 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x000035d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_0000359d:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_000035d4:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000035d9;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsnominalUNL2_module_init
// Address:  000035e0
// ========================================

void _irsnominalUNL2_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsnominalUNL2";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:10";
  *(char **)(param_1 + 0x20) = "irsnominalUNL2.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa6;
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
// Address:  0000374f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000374f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003755
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000375b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000375b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003761
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00003767
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000376d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000376d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003773
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00003779
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000377f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000377f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003785
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000378b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000378b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003791
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003797
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000379d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000379d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000037a3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000037a9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000037af
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000037b5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000037bb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000037c1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000037c7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000037cd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000037d3
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000037d9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000037df
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000037e5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000037eb
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000037f1
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000037f7
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000037fd
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00003803
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00003809
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000380f
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000380f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00003815
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000381b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000381b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003821
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00003827
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003827. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000382d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000382d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
