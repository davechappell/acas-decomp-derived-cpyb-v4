// Ghidra decompiled output for: common_paymentsLD.dylib
// Decompiled at: Mon Apr 06 13:25:43 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("paymentsLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _paymentsLD
// Address:  00000710
// ========================================

void _paymentsLD(void)

{
  _paymentsLD_(0);
  return;
}


// ========================================
// Function: _paymentsLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _paymentsLD_(int param_1)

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
        if (_paymentsLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004d0d;
        }
        if ((_paymentsLD__module != 0) && (*(int *)(_paymentsLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d44;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c72;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_paymentsLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c99;
          _cob_close(_paymentsLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cac;
        _cob_file_free(&_paymentsLD__h_SYSTEM_FILE,&_paymentsLD__k_SYSTEM_FILE);
        __paymentsLD__call_ACAS__Sysout = 0;
        __paymentsLD__call_MySQL_commit = 0;
        __paymentsLD__call_MySQL_rollback = 0;
        __paymentsLD__call_acas032 = 0;
        __paymentsLD__call_acas__get__params = 0;
        _paymentsLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cf9;
        _cob_module_free(&_paymentsLD__module);
        _paymentsLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_paymentsLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_paymentsLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000036a8;
      if (_paymentsLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36d5;
        _paymentsLD_module_init(_paymentsLD__module);
        *(undefined8 *)(_paymentsLD__module + 0x38) = 0;
        *(undefined **)(_paymentsLD__module + 0x40) = &_paymentsLD__f_464;
        *(undefined8 *)(_paymentsLD__module + 0x48) = 0;
        *(undefined8 *)(_paymentsLD__module + 0x98) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xa0) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xa8) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xb0) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xc0) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xb8) = 0;
        *(undefined8 *)(_paymentsLD__module + 200) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xd0) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xd8) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xe0) = 0;
        *(undefined8 *)(_paymentsLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d7;
        _cob_set_cancel(_paymentsLD__module);
        _paymentsLD__b_2 = 0;
        _paymentsLD__b_276 = s_paymentsLD__3_02_16__00005387[0];
        _paymentsLD__b_276_1._0_1_ = s_paymentsLD__3_02_16__00005387[1];
        _paymentsLD__b_276_1._1_1_ = s_paymentsLD__3_02_16__00005387[2];
        _paymentsLD__b_276_1._2_1_ = s_paymentsLD__3_02_16__00005387[3];
        _paymentsLD__b_276_1._3_1_ = s_paymentsLD__3_02_16__00005387[4];
        _paymentsLD__b_276_1._4_1_ = s_paymentsLD__3_02_16__00005387[5];
        _paymentsLD__b_276_1._5_1_ = s_paymentsLD__3_02_16__00005387[6];
        _paymentsLD__b_276_1._6_1_ = s_paymentsLD__3_02_16__00005387[7];
        DAT_00007b18 = s_paymentsLD__3_02_16__00005387[8];
        DAT_00007b18_1._0_1_ = s_paymentsLD__3_02_16__00005387[9];
        DAT_00007b18_1._1_1_ = s_paymentsLD__3_02_16__00005387[10];
        DAT_00007b18_1._2_1_ = s_paymentsLD__3_02_16__00005387[0xb];
        DAT_00007b18_1._3_1_ = s_paymentsLD__3_02_16__00005387[0xc];
        DAT_00007b18_1._4_1_ = s_paymentsLD__3_02_16__00005387[0xd];
        DAT_00007b18_1._5_1_ = s_paymentsLD__3_02_16__00005387[0xe];
        DAT_00007b18_1._6_1_ = s_paymentsLD__3_02_16__00005387[0xf];
        DAT_00007b20 = s_paymentsLD__3_02_16__00005387[0x10];
        DAT_00007b20_1._0_1_ = s_paymentsLD__3_02_16__00005387[0x11];
        DAT_00007b20_1._1_1_ = s_paymentsLD__3_02_16__00005387[0x12];
        DAT_00007b20_1._2_1_ = s_paymentsLD__3_02_16__00005387[0x13];
        DAT_00007b24 = s_paymentsLD__3_02_16__00005387[0x14];
        DAT_00007b24_1 = s_paymentsLD__3_02_16__00005387[0x15];
        DAT_00007b26 = s_paymentsLD__3_02_16__00005387[0x16];
        _paymentsLD__b_277 = 0;
        _paymentsLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3847;
        _memset(&_paymentsLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x385d;
        _memset(&_paymentsLD__b_280,0x20,500);
        _paymentsLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x387a;
        _memset(&_paymentsLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3890;
        _memset(&_paymentsLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38a6;
        _memset(&_paymentsLD__b_285,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38c0;
        _memset(&DAT_00008596,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38da;
        _memset(&DAT_0000859c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38f4;
        _memset(&DAT_000085a2,0x30,6);
        DAT_000085a8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3911;
        _memset(&_paymentsLD__b_291,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3927;
        _memset(&_paymentsLD__b_292,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x393d;
        _memset(&_paymentsLD__b_293,0x20,0x144);
        _paymentsLD__b_300 = 0x31;
        DAT_000087b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3965;
        _memset(&DAT_000087b2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x397b;
        _memset(&_paymentsLD__b_306,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3995;
        _memset(&DAT_000087c7,0x30,2);
        DAT_000087c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b3;
        _memset(&DAT_000087ca,0,0x10);
        local_1068 = 5;
        local_1060 = &DAT_000087da;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ea;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a01;
        _memset(&DAT_000087df,0,5);
        local_1068 = 5;
        local_1060 = &DAT_000087e4;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a38;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 3;
        local_1060 = &DAT_000087e9;
        local_1058 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6f;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a89;
        _memset(&DAT_000087ec,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3abe;
        ___memcpy_chk(&DAT_000087f6,&DAT_000087df,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae1;
        ___memcpy_chk(&DAT_0000880d,&DAT_000087df,0x2e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b04;
        ___memcpy_chk(&DAT_0000883b,&DAT_000087df,0x5c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2a;
        ___memcpy_chk(&DAT_00008897,&DAT_000087df,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b40;
        _memset(&_paymentsLD__b_322,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b57;
        _memset(&DAT_000088b3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b71;
        _memset(&DAT_000088b7,0x30,2);
        DAT_000088b9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b92;
        _memset(&DAT_000088ba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bac;
        _memset(&DAT_000088c2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc9;
        _memset(&DAT_00008acf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be6;
        _memset(&DAT_00008cdc,0x20,0x16);
        DAT_00008cf2 = 0x20;
        DAT_00008cf3 = 0x30;
        DAT_00008cf4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c18;
        _memset(&DAT_00008cf5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c35;
        _memset(&DAT_00008cf8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c52;
        _memset(&DAT_00008cfd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c6f;
        _memset(&DAT_00008efd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c8c;
        _memset(&DAT_00008f02,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca9;
        _memset(&DAT_00008f42,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cc6;
        _memset(&DAT_00009029,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce3;
        _memset(&DAT_0000902b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d00;
        _memset(&DAT_00009032,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d1d;
        _memset(&DAT_0000903e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d3a;
        _memset(&DAT_0000904a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d57;
        _memset(&DAT_00009056,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d74;
        _memset(&DAT_00009076,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d91;
        _memset(&DAT_000090b6,0x20,5);
        DAT_000090bb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db5;
        _memset(&DAT_000090bc,0x30,5);
        _paymentsLD__b_393 = s_pretrans_tmp_0000539f[0];
        _paymentsLD__b_393_1._0_1_ = s_pretrans_tmp_0000539f[1];
        _paymentsLD__b_393_1._1_1_ = s_pretrans_tmp_0000539f[2];
        _paymentsLD__b_393_1._2_1_ = s_pretrans_tmp_0000539f[3];
        _paymentsLD__b_393_1._3_1_ = s_pretrans_tmp_0000539f[4];
        _paymentsLD__b_393_1._4_1_ = s_pretrans_tmp_0000539f[5];
        _paymentsLD__b_393_1._5_1_ = s_pretrans_tmp_0000539f[6];
        _paymentsLD__b_393_1._6_1_ = s_pretrans_tmp_0000539f[7];
        DAT_000090d8 = s_pretrans_tmp_0000539f[8];
        DAT_000090d8_1._0_1_ = s_pretrans_tmp_0000539f[9];
        DAT_000090d8_1._1_1_ = s_pretrans_tmp_0000539f[10];
        DAT_000090d8_1._2_1_ = s_pretrans_tmp_0000539f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de9;
        _memset(&DAT_000090dc,0x20,0x208);
        DAT_000092e4 = s_postrans_tmp_000053ac[0];
        DAT_000092e4_1._0_1_ = s_postrans_tmp_000053ac[1];
        DAT_000092e4_1._1_1_ = s_postrans_tmp_000053ac[2];
        DAT_000092e4_1._2_1_ = s_postrans_tmp_000053ac[3];
        DAT_000092e4_1._3_1_ = s_postrans_tmp_000053ac[4];
        DAT_000092e4_1._4_1_ = s_postrans_tmp_000053ac[5];
        DAT_000092e4_1._5_1_ = s_postrans_tmp_000053ac[6];
        DAT_000092e4_1._6_1_ = s_postrans_tmp_000053ac[7];
        DAT_000092ec = s_postrans_tmp_000053ac[8];
        DAT_000092ec_1._0_1_ = s_postrans_tmp_000053ac[9];
        DAT_000092ec_1._1_1_ = s_postrans_tmp_000053ac[10];
        DAT_000092ec_1._2_1_ = s_postrans_tmp_000053ac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e24;
        _memset(&DAT_000092f0,0x20,0x208);
        DAT_000094f8 = s_system_dat_000053b9[0];
        DAT_000094f8_1._0_1_ = s_system_dat_000053b9[1];
        DAT_000094f8_1._1_1_ = s_system_dat_000053b9[2];
        DAT_000094f8_1._2_1_ = s_system_dat_000053b9[3];
        DAT_000094f8_1._3_1_ = s_system_dat_000053b9[4];
        DAT_000094f8_1._4_1_ = s_system_dat_000053b9[5];
        DAT_000094f8_1._5_1_ = s_system_dat_000053b9[6];
        DAT_000094f8_1._6_1_ = s_system_dat_000053b9[7];
        DAT_00009500 = s_system_dat_000053b9[8];
        DAT_00009500_1 = s_system_dat_000053b9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e61;
        _memset(&DAT_00009502,0x20,0x20a);
        DAT_0000970c = s_archive_dat_000053c4[0];
        DAT_0000970c_1._0_1_ = s_archive_dat_000053c4[1];
        DAT_0000970c_1._1_1_ = s_archive_dat_000053c4[2];
        DAT_0000970c_1._2_1_ = s_archive_dat_000053c4[3];
        DAT_0000970c_1._3_1_ = s_archive_dat_000053c4[4];
        DAT_0000970c_1._4_1_ = s_archive_dat_000053c4[5];
        DAT_0000970c_1._5_1_ = s_archive_dat_000053c4[6];
        DAT_0000970c_1._6_1_ = s_archive_dat_000053c4[7];
        DAT_00009714 = s_archive_dat_000053c4[8];
        DAT_00009714_1 = s_archive_dat_000053c4[9];
        DAT_00009716 = s_archive_dat_000053c4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eaa;
        _memset(&DAT_00009717,0x20,0x209);
        DAT_00009920 = s_final_dat_000053d0[0];
        DAT_00009920_1._0_1_ = s_final_dat_000053d0[1];
        DAT_00009920_1._1_1_ = s_final_dat_000053d0[2];
        DAT_00009920_1._2_1_ = s_final_dat_000053d0[3];
        DAT_00009920_1._3_1_ = s_final_dat_000053d0[4];
        DAT_00009920_1._4_1_ = s_final_dat_000053d0[5];
        DAT_00009920_1._5_1_ = s_final_dat_000053d0[6];
        DAT_00009920_1._6_1_ = s_final_dat_000053d0[7];
        DAT_00009928 = s_final_dat_000053d0[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ee5;
        _memset(&DAT_00009929,0x20,0x20b);
        DAT_00009b34 = s_slautogen_dat_000053da[0];
        DAT_00009b34_1._0_1_ = s_slautogen_dat_000053da[1];
        DAT_00009b34_1._1_1_ = s_slautogen_dat_000053da[2];
        DAT_00009b34_1._2_1_ = s_slautogen_dat_000053da[3];
        DAT_00009b34_1._3_1_ = s_slautogen_dat_000053da[4];
        DAT_00009b34_1._4_1_ = s_slautogen_dat_000053da[5];
        DAT_00009b34_1._5_1_ = s_slautogen_dat_000053da[6];
        DAT_00009b34_1._6_1_ = s_slautogen_dat_000053da[7];
        DAT_00009b3c = s_slautogen_dat_000053da[8];
        DAT_00009b3c_1._0_1_ = s_slautogen_dat_000053da[9];
        DAT_00009b3c_1._1_1_ = s_slautogen_dat_000053da[10];
        DAT_00009b3c_1._2_1_ = s_slautogen_dat_000053da[0xb];
        DAT_00009b40 = s_slautogen_dat_000053da[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f2c;
        _memset(&DAT_00009b41,0x20,0x207);
        DAT_00009d48 = s_ledger_dat_000053e8[0];
        DAT_00009d48_1._0_1_ = s_ledger_dat_000053e8[1];
        DAT_00009d48_1._1_1_ = s_ledger_dat_000053e8[2];
        DAT_00009d48_1._2_1_ = s_ledger_dat_000053e8[3];
        DAT_00009d48_1._3_1_ = s_ledger_dat_000053e8[4];
        DAT_00009d48_1._4_1_ = s_ledger_dat_000053e8[5];
        DAT_00009d48_1._5_1_ = s_ledger_dat_000053e8[6];
        DAT_00009d48_1._6_1_ = s_ledger_dat_000053e8[7];
        DAT_00009d50 = s_ledger_dat_000053e8[8];
        DAT_00009d50_1 = s_ledger_dat_000053e8[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f69;
        _memset(&DAT_00009d52,0x20,0x20a);
        DAT_00009f5c = s_posting_dat_000053f3[0];
        DAT_00009f5c_1._0_1_ = s_posting_dat_000053f3[1];
        DAT_00009f5c_1._1_1_ = s_posting_dat_000053f3[2];
        DAT_00009f5c_1._2_1_ = s_posting_dat_000053f3[3];
        DAT_00009f5c_1._3_1_ = s_posting_dat_000053f3[4];
        DAT_00009f5c_1._4_1_ = s_posting_dat_000053f3[5];
        DAT_00009f5c_1._5_1_ = s_posting_dat_000053f3[6];
        DAT_00009f5c_1._6_1_ = s_posting_dat_000053f3[7];
        DAT_00009f64 = s_posting_dat_000053f3[8];
        DAT_00009f64_1 = s_posting_dat_000053f3[9];
        DAT_00009f66 = s_posting_dat_000053f3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb2;
        _memset(&DAT_00009f67,0x20,0x209);
        DAT_0000a170 = s_batch_dat_000053ff[0];
        DAT_0000a170_1._0_1_ = s_batch_dat_000053ff[1];
        DAT_0000a170_1._1_1_ = s_batch_dat_000053ff[2];
        DAT_0000a170_1._2_1_ = s_batch_dat_000053ff[3];
        DAT_0000a170_1._3_1_ = s_batch_dat_000053ff[4];
        DAT_0000a170_1._4_1_ = s_batch_dat_000053ff[5];
        DAT_0000a170_1._5_1_ = s_batch_dat_000053ff[6];
        DAT_0000a170_1._6_1_ = s_batch_dat_000053ff[7];
        DAT_0000a178 = s_batch_dat_000053ff[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fed;
        _memset(&DAT_0000a179,0x20,0x20b);
        DAT_0000a384 = s_postings2irs_dat_00005409[0];
        DAT_0000a384_1._0_1_ = s_postings2irs_dat_00005409[1];
        DAT_0000a384_1._1_1_ = s_postings2irs_dat_00005409[2];
        DAT_0000a384_1._2_1_ = s_postings2irs_dat_00005409[3];
        DAT_0000a384_1._3_1_ = s_postings2irs_dat_00005409[4];
        DAT_0000a384_1._4_1_ = s_postings2irs_dat_00005409[5];
        DAT_0000a384_1._5_1_ = s_postings2irs_dat_00005409[6];
        DAT_0000a384_1._6_1_ = s_postings2irs_dat_00005409[7];
        DAT_0000a38c = s_postings2irs_dat_00005409[8];
        DAT_0000a38c_1._0_1_ = s_postings2irs_dat_00005409[9];
        DAT_0000a38c_1._1_1_ = s_postings2irs_dat_00005409[10];
        DAT_0000a38c_1._2_1_ = s_postings2irs_dat_00005409[0xb];
        DAT_0000a38c_1._3_1_ = s_postings2irs_dat_00005409[0xc];
        DAT_0000a38c_1._4_1_ = s_postings2irs_dat_00005409[0xd];
        DAT_0000a38c_1._5_1_ = s_postings2irs_dat_00005409[0xe];
        DAT_0000a38c_1._6_1_ = s_postings2irs_dat_00005409[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x402a;
        _memset(&DAT_0000a394,0x20,0x204);
        DAT_0000a598 = s_tmp_stock_dat_0000541a[0];
        DAT_0000a598_1._0_1_ = s_tmp_stock_dat_0000541a[1];
        DAT_0000a598_1._1_1_ = s_tmp_stock_dat_0000541a[2];
        DAT_0000a598_1._2_1_ = s_tmp_stock_dat_0000541a[3];
        DAT_0000a598_1._3_1_ = s_tmp_stock_dat_0000541a[4];
        DAT_0000a598_1._4_1_ = s_tmp_stock_dat_0000541a[5];
        DAT_0000a598_1._5_1_ = s_tmp_stock_dat_0000541a[6];
        DAT_0000a598_1._6_1_ = s_tmp_stock_dat_0000541a[7];
        DAT_0000a5a0 = s_tmp_stock_dat_0000541a[8];
        DAT_0000a5a0_1._0_1_ = s_tmp_stock_dat_0000541a[9];
        DAT_0000a5a0_1._1_1_ = s_tmp_stock_dat_0000541a[10];
        DAT_0000a5a0_1._2_1_ = s_tmp_stock_dat_0000541a[0xb];
        DAT_0000a5a4 = s_tmp_stock_dat_0000541a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4071;
        _memset(&DAT_0000a5a5,0x20,0x207);
        DAT_0000a7ac = s_staudit_dat_00005428[0];
        DAT_0000a7ac_1._0_1_ = s_staudit_dat_00005428[1];
        DAT_0000a7ac_1._1_1_ = s_staudit_dat_00005428[2];
        DAT_0000a7ac_1._2_1_ = s_staudit_dat_00005428[3];
        DAT_0000a7ac_1._3_1_ = s_staudit_dat_00005428[4];
        DAT_0000a7ac_1._4_1_ = s_staudit_dat_00005428[5];
        DAT_0000a7ac_1._5_1_ = s_staudit_dat_00005428[6];
        DAT_0000a7ac_1._6_1_ = s_staudit_dat_00005428[7];
        DAT_0000a7b4 = s_staudit_dat_00005428[8];
        DAT_0000a7b4_1 = s_staudit_dat_00005428[9];
        DAT_0000a7b6 = s_staudit_dat_00005428[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40ba;
        _memset(&DAT_0000a7b7,0x20,0x209);
        DAT_0000a9c0 = s_stockctl_dat_00005434[0];
        DAT_0000a9c0_1._0_1_ = s_stockctl_dat_00005434[1];
        DAT_0000a9c0_1._1_1_ = s_stockctl_dat_00005434[2];
        DAT_0000a9c0_1._2_1_ = s_stockctl_dat_00005434[3];
        DAT_0000a9c0_1._3_1_ = s_stockctl_dat_00005434[4];
        DAT_0000a9c0_1._4_1_ = s_stockctl_dat_00005434[5];
        DAT_0000a9c0_1._5_1_ = s_stockctl_dat_00005434[6];
        DAT_0000a9c0_1._6_1_ = s_stockctl_dat_00005434[7];
        DAT_0000a9c8 = s_stockctl_dat_00005434[8];
        DAT_0000a9c8_1._0_1_ = s_stockctl_dat_00005434[9];
        DAT_0000a9c8_1._1_1_ = s_stockctl_dat_00005434[10];
        DAT_0000a9c8_1._2_1_ = s_stockctl_dat_00005434[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40f5;
        _memset(&DAT_0000a9cc,0x20,0x208);
        DAT_0000abd4 = s_salesled_dat_00005441[0];
        DAT_0000abd4_1._0_1_ = s_salesled_dat_00005441[1];
        DAT_0000abd4_1._1_1_ = s_salesled_dat_00005441[2];
        DAT_0000abd4_1._2_1_ = s_salesled_dat_00005441[3];
        DAT_0000abd4_1._3_1_ = s_salesled_dat_00005441[4];
        DAT_0000abd4_1._4_1_ = s_salesled_dat_00005441[5];
        DAT_0000abd4_1._5_1_ = s_salesled_dat_00005441[6];
        DAT_0000abd4_1._6_1_ = s_salesled_dat_00005441[7];
        DAT_0000abdc = s_salesled_dat_00005441[8];
        DAT_0000abdc_1._0_1_ = s_salesled_dat_00005441[9];
        DAT_0000abdc_1._1_1_ = s_salesled_dat_00005441[10];
        DAT_0000abdc_1._2_1_ = s_salesled_dat_00005441[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4130;
        _memset(&DAT_0000abe0,0x20,0x208);
        DAT_0000ade8 = s_value_dat_0000544e[0];
        DAT_0000ade8_1._0_1_ = s_value_dat_0000544e[1];
        DAT_0000ade8_1._1_1_ = s_value_dat_0000544e[2];
        DAT_0000ade8_1._2_1_ = s_value_dat_0000544e[3];
        DAT_0000ade8_1._3_1_ = s_value_dat_0000544e[4];
        DAT_0000ade8_1._4_1_ = s_value_dat_0000544e[5];
        DAT_0000ade8_1._5_1_ = s_value_dat_0000544e[6];
        DAT_0000ade8_1._6_1_ = s_value_dat_0000544e[7];
        DAT_0000adf0 = s_value_dat_0000544e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x416b;
        _memset(&DAT_0000adf1,0x20,0x20b);
        DAT_0000affc = s_delivery_dat_00005458[0];
        DAT_0000affc_1._0_1_ = s_delivery_dat_00005458[1];
        DAT_0000affc_1._1_1_ = s_delivery_dat_00005458[2];
        DAT_0000affc_1._2_1_ = s_delivery_dat_00005458[3];
        DAT_0000affc_1._3_1_ = s_delivery_dat_00005458[4];
        DAT_0000affc_1._4_1_ = s_delivery_dat_00005458[5];
        DAT_0000affc_1._5_1_ = s_delivery_dat_00005458[6];
        DAT_0000affc_1._6_1_ = s_delivery_dat_00005458[7];
        DAT_0000b004 = s_delivery_dat_00005458[8];
        DAT_0000b004_1._0_1_ = s_delivery_dat_00005458[9];
        DAT_0000b004_1._1_1_ = s_delivery_dat_00005458[10];
        DAT_0000b004_1._2_1_ = s_delivery_dat_00005458[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a6;
        _memset(&DAT_0000b008,0x20,0x208);
        DAT_0000b210 = s_analysis_dat_00005465[0];
        DAT_0000b210_1._0_1_ = s_analysis_dat_00005465[1];
        DAT_0000b210_1._1_1_ = s_analysis_dat_00005465[2];
        DAT_0000b210_1._2_1_ = s_analysis_dat_00005465[3];
        DAT_0000b210_1._3_1_ = s_analysis_dat_00005465[4];
        DAT_0000b210_1._4_1_ = s_analysis_dat_00005465[5];
        DAT_0000b210_1._5_1_ = s_analysis_dat_00005465[6];
        DAT_0000b210_1._6_1_ = s_analysis_dat_00005465[7];
        DAT_0000b218 = s_analysis_dat_00005465[8];
        DAT_0000b218_1._0_1_ = s_analysis_dat_00005465[9];
        DAT_0000b218_1._1_1_ = s_analysis_dat_00005465[10];
        DAT_0000b218_1._2_1_ = s_analysis_dat_00005465[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41e1;
        _memset(&DAT_0000b21c,0x20,0x208);
        DAT_0000b424 = s_invoice_dat_00005472[0];
        DAT_0000b424_1._0_1_ = s_invoice_dat_00005472[1];
        DAT_0000b424_1._1_1_ = s_invoice_dat_00005472[2];
        DAT_0000b424_1._2_1_ = s_invoice_dat_00005472[3];
        DAT_0000b424_1._3_1_ = s_invoice_dat_00005472[4];
        DAT_0000b424_1._4_1_ = s_invoice_dat_00005472[5];
        DAT_0000b424_1._5_1_ = s_invoice_dat_00005472[6];
        DAT_0000b424_1._6_1_ = s_invoice_dat_00005472[7];
        DAT_0000b42c = s_invoice_dat_00005472[8];
        DAT_0000b42c_1 = s_invoice_dat_00005472[9];
        DAT_0000b42e = s_invoice_dat_00005472[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x422a;
        _memset(&DAT_0000b42f,0x20,0x209);
        DAT_0000b638 = s_delinvno_dat_0000547e[0];
        DAT_0000b638_1._0_1_ = s_delinvno_dat_0000547e[1];
        DAT_0000b638_1._1_1_ = s_delinvno_dat_0000547e[2];
        DAT_0000b638_1._2_1_ = s_delinvno_dat_0000547e[3];
        DAT_0000b638_1._3_1_ = s_delinvno_dat_0000547e[4];
        DAT_0000b638_1._4_1_ = s_delinvno_dat_0000547e[5];
        DAT_0000b638_1._5_1_ = s_delinvno_dat_0000547e[6];
        DAT_0000b638_1._6_1_ = s_delinvno_dat_0000547e[7];
        DAT_0000b640 = s_delinvno_dat_0000547e[8];
        DAT_0000b640_1._0_1_ = s_delinvno_dat_0000547e[9];
        DAT_0000b640_1._1_1_ = s_delinvno_dat_0000547e[10];
        DAT_0000b640_1._2_1_ = s_delinvno_dat_0000547e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4265;
        _memset(&DAT_0000b644,0x20,0x208);
        DAT_0000b84c = s_openitm2_dat_0000548b[0];
        DAT_0000b84c_1._0_1_ = s_openitm2_dat_0000548b[1];
        DAT_0000b84c_1._1_1_ = s_openitm2_dat_0000548b[2];
        DAT_0000b84c_1._2_1_ = s_openitm2_dat_0000548b[3];
        DAT_0000b84c_1._3_1_ = s_openitm2_dat_0000548b[4];
        DAT_0000b84c_1._4_1_ = s_openitm2_dat_0000548b[5];
        DAT_0000b84c_1._5_1_ = s_openitm2_dat_0000548b[6];
        DAT_0000b84c_1._6_1_ = s_openitm2_dat_0000548b[7];
        DAT_0000b854 = s_openitm2_dat_0000548b[8];
        DAT_0000b854_1._0_1_ = s_openitm2_dat_0000548b[9];
        DAT_0000b854_1._1_1_ = s_openitm2_dat_0000548b[10];
        DAT_0000b854_1._2_1_ = s_openitm2_dat_0000548b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42a0;
        _memset(&DAT_0000b858,0x20,0x208);
        DAT_0000ba60 = s_openitm3_dat_00005498[0];
        DAT_0000ba60_1._0_1_ = s_openitm3_dat_00005498[1];
        DAT_0000ba60_1._1_1_ = s_openitm3_dat_00005498[2];
        DAT_0000ba60_1._2_1_ = s_openitm3_dat_00005498[3];
        DAT_0000ba60_1._3_1_ = s_openitm3_dat_00005498[4];
        DAT_0000ba60_1._4_1_ = s_openitm3_dat_00005498[5];
        DAT_0000ba60_1._5_1_ = s_openitm3_dat_00005498[6];
        DAT_0000ba60_1._6_1_ = s_openitm3_dat_00005498[7];
        DAT_0000ba68 = s_openitm3_dat_00005498[8];
        DAT_0000ba68_1._0_1_ = s_openitm3_dat_00005498[9];
        DAT_0000ba68_1._1_1_ = s_openitm3_dat_00005498[10];
        DAT_0000ba68_1._2_1_ = s_openitm3_dat_00005498[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42db;
        _memset(&DAT_0000ba6c,0x20,0x208);
        DAT_0000bc74 = s_oisort_wrk_000054a5[0];
        DAT_0000bc74_1._0_1_ = s_oisort_wrk_000054a5[1];
        DAT_0000bc74_1._1_1_ = s_oisort_wrk_000054a5[2];
        DAT_0000bc74_1._2_1_ = s_oisort_wrk_000054a5[3];
        DAT_0000bc74_1._3_1_ = s_oisort_wrk_000054a5[4];
        DAT_0000bc74_1._4_1_ = s_oisort_wrk_000054a5[5];
        DAT_0000bc74_1._5_1_ = s_oisort_wrk_000054a5[6];
        DAT_0000bc74_1._6_1_ = s_oisort_wrk_000054a5[7];
        DAT_0000bc7c = s_oisort_wrk_000054a5[8];
        DAT_0000bc7c_1 = s_oisort_wrk_000054a5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4318;
        _memset(&DAT_0000bc7e,0x20,0x20a);
        DAT_0000be88 = s_work_tmp_000054b0[0];
        DAT_0000be88_1._0_1_ = s_work_tmp_000054b0[1];
        DAT_0000be88_1._1_1_ = s_work_tmp_000054b0[2];
        DAT_0000be88_1._2_1_ = s_work_tmp_000054b0[3];
        DAT_0000be88_1._3_1_ = s_work_tmp_000054b0[4];
        DAT_0000be88_1._4_1_ = s_work_tmp_000054b0[5];
        DAT_0000be88_1._5_1_ = s_work_tmp_000054b0[6];
        DAT_0000be88_1._6_1_ = s_work_tmp_000054b0[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4347;
        _memset(&DAT_0000be90,0x20,0x20c);
        DAT_0000c09c = s_purchled_dat_000054b9[0];
        DAT_0000c09c_1._0_1_ = s_purchled_dat_000054b9[1];
        DAT_0000c09c_1._1_1_ = s_purchled_dat_000054b9[2];
        DAT_0000c09c_1._2_1_ = s_purchled_dat_000054b9[3];
        DAT_0000c09c_1._3_1_ = s_purchled_dat_000054b9[4];
        DAT_0000c09c_1._4_1_ = s_purchled_dat_000054b9[5];
        DAT_0000c09c_1._5_1_ = s_purchled_dat_000054b9[6];
        DAT_0000c09c_1._6_1_ = s_purchled_dat_000054b9[7];
        DAT_0000c0a4 = s_purchled_dat_000054b9[8];
        DAT_0000c0a4_1._0_1_ = s_purchled_dat_000054b9[9];
        DAT_0000c0a4_1._1_1_ = s_purchled_dat_000054b9[10];
        DAT_0000c0a4_1._2_1_ = s_purchled_dat_000054b9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4382;
        _memset(&DAT_0000c0a8,0x20,0x208);
        DAT_0000c2b0 = s_delfolio_dat_000054c6[0];
        DAT_0000c2b0_1._0_1_ = s_delfolio_dat_000054c6[1];
        DAT_0000c2b0_1._1_1_ = s_delfolio_dat_000054c6[2];
        DAT_0000c2b0_1._2_1_ = s_delfolio_dat_000054c6[3];
        DAT_0000c2b0_1._3_1_ = s_delfolio_dat_000054c6[4];
        DAT_0000c2b0_1._4_1_ = s_delfolio_dat_000054c6[5];
        DAT_0000c2b0_1._5_1_ = s_delfolio_dat_000054c6[6];
        DAT_0000c2b0_1._6_1_ = s_delfolio_dat_000054c6[7];
        DAT_0000c2b8 = s_delfolio_dat_000054c6[8];
        DAT_0000c2b8_1._0_1_ = s_delfolio_dat_000054c6[9];
        DAT_0000c2b8_1._1_1_ = s_delfolio_dat_000054c6[10];
        DAT_0000c2b8_1._2_1_ = s_delfolio_dat_000054c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43bd;
        _memset(&DAT_0000c2bc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43da;
        _memset(&DAT_0000c4c4,0x20,0x214);
        DAT_0000c6d8 = s_pinvoice_dat_000054d3[0];
        DAT_0000c6d8_1._0_1_ = s_pinvoice_dat_000054d3[1];
        DAT_0000c6d8_1._1_1_ = s_pinvoice_dat_000054d3[2];
        DAT_0000c6d8_1._2_1_ = s_pinvoice_dat_000054d3[3];
        DAT_0000c6d8_1._3_1_ = s_pinvoice_dat_000054d3[4];
        DAT_0000c6d8_1._4_1_ = s_pinvoice_dat_000054d3[5];
        DAT_0000c6d8_1._5_1_ = s_pinvoice_dat_000054d3[6];
        DAT_0000c6d8_1._6_1_ = s_pinvoice_dat_000054d3[7];
        DAT_0000c6e0 = s_pinvoice_dat_000054d3[8];
        DAT_0000c6e0_1._0_1_ = s_pinvoice_dat_000054d3[9];
        DAT_0000c6e0_1._1_1_ = s_pinvoice_dat_000054d3[10];
        DAT_0000c6e0_1._2_1_ = s_pinvoice_dat_000054d3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4415;
        _memset(&DAT_0000c6e4,0x20,0x208);
        DAT_0000c8ec = s_poisort_wrk_000054e0[0];
        DAT_0000c8ec_1._0_1_ = s_poisort_wrk_000054e0[1];
        DAT_0000c8ec_1._1_1_ = s_poisort_wrk_000054e0[2];
        DAT_0000c8ec_1._2_1_ = s_poisort_wrk_000054e0[3];
        DAT_0000c8ec_1._3_1_ = s_poisort_wrk_000054e0[4];
        DAT_0000c8ec_1._4_1_ = s_poisort_wrk_000054e0[5];
        DAT_0000c8ec_1._5_1_ = s_poisort_wrk_000054e0[6];
        DAT_0000c8ec_1._6_1_ = s_poisort_wrk_000054e0[7];
        DAT_0000c8f4 = s_poisort_wrk_000054e0[8];
        DAT_0000c8f4_1 = s_poisort_wrk_000054e0[9];
        DAT_0000c8f6 = s_poisort_wrk_000054e0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x445e;
        _memset(&DAT_0000c8f7,0x20,0x209);
        DAT_0000cb00 = s_openitm4_dat_000054ec[0];
        DAT_0000cb00_1._0_1_ = s_openitm4_dat_000054ec[1];
        DAT_0000cb00_1._1_1_ = s_openitm4_dat_000054ec[2];
        DAT_0000cb00_1._2_1_ = s_openitm4_dat_000054ec[3];
        DAT_0000cb00_1._3_1_ = s_openitm4_dat_000054ec[4];
        DAT_0000cb00_1._4_1_ = s_openitm4_dat_000054ec[5];
        DAT_0000cb00_1._5_1_ = s_openitm4_dat_000054ec[6];
        DAT_0000cb00_1._6_1_ = s_openitm4_dat_000054ec[7];
        DAT_0000cb08 = s_openitm4_dat_000054ec[8];
        DAT_0000cb08_1._0_1_ = s_openitm4_dat_000054ec[9];
        DAT_0000cb08_1._1_1_ = s_openitm4_dat_000054ec[10];
        DAT_0000cb08_1._2_1_ = s_openitm4_dat_000054ec[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4499;
        _memset(&DAT_0000cb0c,0x20,0x208);
        DAT_0000cd14 = s_openitm5_dat_000054f9[0];
        DAT_0000cd14_1._0_1_ = s_openitm5_dat_000054f9[1];
        DAT_0000cd14_1._1_1_ = s_openitm5_dat_000054f9[2];
        DAT_0000cd14_1._2_1_ = s_openitm5_dat_000054f9[3];
        DAT_0000cd14_1._3_1_ = s_openitm5_dat_000054f9[4];
        DAT_0000cd14_1._4_1_ = s_openitm5_dat_000054f9[5];
        DAT_0000cd14_1._5_1_ = s_openitm5_dat_000054f9[6];
        DAT_0000cd14_1._6_1_ = s_openitm5_dat_000054f9[7];
        DAT_0000cd1c = s_openitm5_dat_000054f9[8];
        DAT_0000cd1c_1._0_1_ = s_openitm5_dat_000054f9[9];
        DAT_0000cd1c_1._1_1_ = s_openitm5_dat_000054f9[10];
        DAT_0000cd1c_1._2_1_ = s_openitm5_dat_000054f9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d4;
        _memset(&DAT_0000cd20,0x20,0x208);
        DAT_0000cf28 = s_plautogen_dat_00005506[0];
        DAT_0000cf28_1._0_1_ = s_plautogen_dat_00005506[1];
        DAT_0000cf28_1._1_1_ = s_plautogen_dat_00005506[2];
        DAT_0000cf28_1._2_1_ = s_plautogen_dat_00005506[3];
        DAT_0000cf28_1._3_1_ = s_plautogen_dat_00005506[4];
        DAT_0000cf28_1._4_1_ = s_plautogen_dat_00005506[5];
        DAT_0000cf28_1._5_1_ = s_plautogen_dat_00005506[6];
        DAT_0000cf28_1._6_1_ = s_plautogen_dat_00005506[7];
        DAT_0000cf30 = s_plautogen_dat_00005506[8];
        DAT_0000cf30_1._0_1_ = s_plautogen_dat_00005506[9];
        DAT_0000cf30_1._1_1_ = s_plautogen_dat_00005506[10];
        DAT_0000cf30_1._2_1_ = s_plautogen_dat_00005506[0xb];
        DAT_0000cf34 = s_plautogen_dat_00005506[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x451b;
        _memset(&DAT_0000cf35,0x20,0x207);
        DAT_0000d13c = s_bostkitm_dat_00005514[0];
        DAT_0000d13c_1._0_1_ = s_bostkitm_dat_00005514[1];
        DAT_0000d13c_1._1_1_ = s_bostkitm_dat_00005514[2];
        DAT_0000d13c_1._2_1_ = s_bostkitm_dat_00005514[3];
        DAT_0000d13c_1._3_1_ = s_bostkitm_dat_00005514[4];
        DAT_0000d13c_1._4_1_ = s_bostkitm_dat_00005514[5];
        DAT_0000d13c_1._5_1_ = s_bostkitm_dat_00005514[6];
        DAT_0000d13c_1._6_1_ = s_bostkitm_dat_00005514[7];
        DAT_0000d144 = s_bostkitm_dat_00005514[8];
        DAT_0000d144_1._0_1_ = s_bostkitm_dat_00005514[9];
        DAT_0000d144_1._1_1_ = s_bostkitm_dat_00005514[10];
        DAT_0000d144_1._2_1_ = s_bostkitm_dat_00005514[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4556;
        _memset(&DAT_0000d148,0x20,0x208);
        DAT_0000d350 = s_pay_dat_00005521[0];
        DAT_0000d350_1._0_1_ = s_pay_dat_00005521[1];
        DAT_0000d350_1._1_1_ = s_pay_dat_00005521[2];
        DAT_0000d350_1._2_1_ = s_pay_dat_00005521[3];
        DAT_0000d354 = s_pay_dat_00005521[4];
        DAT_0000d354_1 = s_pay_dat_00005521[5];
        DAT_0000d356 = s_pay_dat_00005521[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x459d;
        _memset(&DAT_0000d357,0x20,0x20d);
        DAT_0000d564 = s_cheque_dat_00005529[0];
        DAT_0000d564_1._0_1_ = s_cheque_dat_00005529[1];
        DAT_0000d564_1._1_1_ = s_cheque_dat_00005529[2];
        DAT_0000d564_1._2_1_ = s_cheque_dat_00005529[3];
        DAT_0000d564_1._3_1_ = s_cheque_dat_00005529[4];
        DAT_0000d564_1._4_1_ = s_cheque_dat_00005529[5];
        DAT_0000d564_1._5_1_ = s_cheque_dat_00005529[6];
        DAT_0000d564_1._6_1_ = s_cheque_dat_00005529[7];
        DAT_0000d56c = s_cheque_dat_00005529[8];
        DAT_0000d56c_1 = s_cheque_dat_00005529[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45da;
        _memset(&DAT_0000d56e,0x20,0x20a);
        DAT_0000d778 = s_irsacnts_dat_00005534[0];
        DAT_0000d778_1._0_1_ = s_irsacnts_dat_00005534[1];
        DAT_0000d778_1._1_1_ = s_irsacnts_dat_00005534[2];
        DAT_0000d778_1._2_1_ = s_irsacnts_dat_00005534[3];
        DAT_0000d778_1._3_1_ = s_irsacnts_dat_00005534[4];
        DAT_0000d778_1._4_1_ = s_irsacnts_dat_00005534[5];
        DAT_0000d778_1._5_1_ = s_irsacnts_dat_00005534[6];
        DAT_0000d778_1._6_1_ = s_irsacnts_dat_00005534[7];
        DAT_0000d780 = s_irsacnts_dat_00005534[8];
        DAT_0000d780_1._0_1_ = s_irsacnts_dat_00005534[9];
        DAT_0000d780_1._1_1_ = s_irsacnts_dat_00005534[10];
        DAT_0000d780_1._2_1_ = s_irsacnts_dat_00005534[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4615;
        _memset(&DAT_0000d784,0x20,0x208);
        DAT_0000d98c = s_irsdflt_dat_00005541[0];
        DAT_0000d98c_1._0_1_ = s_irsdflt_dat_00005541[1];
        DAT_0000d98c_1._1_1_ = s_irsdflt_dat_00005541[2];
        DAT_0000d98c_1._2_1_ = s_irsdflt_dat_00005541[3];
        DAT_0000d98c_1._3_1_ = s_irsdflt_dat_00005541[4];
        DAT_0000d98c_1._4_1_ = s_irsdflt_dat_00005541[5];
        DAT_0000d98c_1._5_1_ = s_irsdflt_dat_00005541[6];
        DAT_0000d98c_1._6_1_ = s_irsdflt_dat_00005541[7];
        DAT_0000d994 = s_irsdflt_dat_00005541[8];
        DAT_0000d994_1 = s_irsdflt_dat_00005541[9];
        DAT_0000d996 = s_irsdflt_dat_00005541[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x465e;
        _memset(&DAT_0000d997,0x20,0x209);
        DAT_0000dba0 = s_irspost_dat_0000554d[0];
        DAT_0000dba0_1._0_1_ = s_irspost_dat_0000554d[1];
        DAT_0000dba0_1._1_1_ = s_irspost_dat_0000554d[2];
        DAT_0000dba0_1._2_1_ = s_irspost_dat_0000554d[3];
        DAT_0000dba0_1._3_1_ = s_irspost_dat_0000554d[4];
        DAT_0000dba0_1._4_1_ = s_irspost_dat_0000554d[5];
        DAT_0000dba0_1._5_1_ = s_irspost_dat_0000554d[6];
        DAT_0000dba0_1._6_1_ = s_irspost_dat_0000554d[7];
        DAT_0000dba8 = s_irspost_dat_0000554d[8];
        DAT_0000dba8_1 = s_irspost_dat_0000554d[9];
        DAT_0000dbaa = s_irspost_dat_0000554d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46a7;
        _memset(&DAT_0000dbab,0x20,0x209);
        DAT_0000ddb4 = s_irsfinal_dat_00005559[0];
        DAT_0000ddb4_1._0_1_ = s_irsfinal_dat_00005559[1];
        DAT_0000ddb4_1._1_1_ = s_irsfinal_dat_00005559[2];
        DAT_0000ddb4_1._2_1_ = s_irsfinal_dat_00005559[3];
        DAT_0000ddb4_1._3_1_ = s_irsfinal_dat_00005559[4];
        DAT_0000ddb4_1._4_1_ = s_irsfinal_dat_00005559[5];
        DAT_0000ddb4_1._5_1_ = s_irsfinal_dat_00005559[6];
        DAT_0000ddb4_1._6_1_ = s_irsfinal_dat_00005559[7];
        DAT_0000ddbc = s_irsfinal_dat_00005559[8];
        DAT_0000ddbc_1._0_1_ = s_irsfinal_dat_00005559[9];
        DAT_0000ddbc_1._1_1_ = s_irsfinal_dat_00005559[10];
        DAT_0000ddbc_1._2_1_ = s_irsfinal_dat_00005559[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46e2;
        _memset(&DAT_0000ddc0,0x20,0x208);
        DAT_0000dfc8 = s_postsort_dat_00005566[0];
        DAT_0000dfc8_1._0_1_ = s_postsort_dat_00005566[1];
        DAT_0000dfc8_1._1_1_ = s_postsort_dat_00005566[2];
        DAT_0000dfc8_1._2_1_ = s_postsort_dat_00005566[3];
        DAT_0000dfc8_1._3_1_ = s_postsort_dat_00005566[4];
        DAT_0000dfc8_1._4_1_ = s_postsort_dat_00005566[5];
        DAT_0000dfc8_1._5_1_ = s_postsort_dat_00005566[6];
        DAT_0000dfc8_1._6_1_ = s_postsort_dat_00005566[7];
        DAT_0000dfd0 = s_postsort_dat_00005566[8];
        DAT_0000dfd0_1._0_1_ = s_postsort_dat_00005566[9];
        DAT_0000dfd0_1._1_1_ = s_postsort_dat_00005566[10];
        DAT_0000dfd0_1._2_1_ = s_postsort_dat_00005566[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x471d;
        _memset(&DAT_0000dfd4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4730;
        _cob_move(&_c_42,&_paymentsLD__f_436);
        DAT_0000e1de = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x474d;
        _memset(&_paymentsLD__b_438,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4767;
        _memset(&DAT_0000e1f8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4781;
        _memset(&DAT_0000e1fb,0x20,0xd);
        _paymentsLD__b_446 = s_SY001_System_1_read_err___00005573[0];
        _paymentsLD__b_446_1._0_1_ = s_SY001_System_1_read_err___00005573[1];
        _paymentsLD__b_446_1._1_1_ = s_SY001_System_1_read_err___00005573[2];
        _paymentsLD__b_446_1._2_1_ = s_SY001_System_1_read_err___00005573[3];
        _paymentsLD__b_446_1._3_1_ = s_SY001_System_1_read_err___00005573[4];
        _paymentsLD__b_446_1._4_1_ = s_SY001_System_1_read_err___00005573[5];
        _paymentsLD__b_446_1._5_1_ = s_SY001_System_1_read_err___00005573[6];
        _paymentsLD__b_446_1._6_1_ = s_SY001_System_1_read_err___00005573[7];
        DAT_0000e218 = s_SY001_System_1_read_err___00005573[8];
        DAT_0000e218_1._0_1_ = s_SY001_System_1_read_err___00005573[9];
        DAT_0000e218_1._1_1_ = s_SY001_System_1_read_err___00005573[10];
        DAT_0000e218_1._2_1_ = s_SY001_System_1_read_err___00005573[0xb];
        DAT_0000e218_1._3_1_ = s_SY001_System_1_read_err___00005573[0xc];
        DAT_0000e218_1._4_1_ = s_SY001_System_1_read_err___00005573[0xd];
        DAT_0000e218_1._5_1_ = s_SY001_System_1_read_err___00005573[0xe];
        DAT_0000e218_1._6_1_ = s_SY001_System_1_read_err___00005573[0xf];
        DAT_0000e220 = s_SY001_System_1_read_err___00005573[0x10];
        DAT_0000e220_1._0_1_ = s_SY001_System_1_read_err___00005573[0x11];
        DAT_0000e220_1._1_1_ = s_SY001_System_1_read_err___00005573[0x12];
        DAT_0000e220_1._2_1_ = s_SY001_System_1_read_err___00005573[0x13];
        DAT_0000e220_1._3_1_ = s_SY001_System_1_read_err___00005573[0x14];
        DAT_0000e220_1._4_1_ = s_SY001_System_1_read_err___00005573[0x15];
        DAT_0000e220_1._5_1_ = s_SY001_System_1_read_err___00005573[0x16];
        DAT_0000e220_1._6_1_ = s_SY001_System_1_read_err___00005573[0x17];
        DAT_0000e228 = s_SY001_System_1_read_err___00005573[0x18];
        DAT_0000e228_1 = s_SY001_System_1_read_err___00005573[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d5;
        _memcpy(&DAT_0000e22a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f1;
        _memcpy(&DAT_0000e265,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4810;
        _memcpy(&DAT_0000e2a3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e2c6 = s_SY008_Note_message___Hit_return_0000562d[0];
        DAT_0000e2c6_1._0_1_ = s_SY008_Note_message___Hit_return_0000562d[1];
        DAT_0000e2c6_1._1_1_ = s_SY008_Note_message___Hit_return_0000562d[2];
        DAT_0000e2c6_1._2_1_ = s_SY008_Note_message___Hit_return_0000562d[3];
        DAT_0000e2c6_1._3_1_ = s_SY008_Note_message___Hit_return_0000562d[4];
        DAT_0000e2c6_1._4_1_ = s_SY008_Note_message___Hit_return_0000562d[5];
        DAT_0000e2c6_1._5_1_ = s_SY008_Note_message___Hit_return_0000562d[6];
        DAT_0000e2c6_1._6_1_ = s_SY008_Note_message___Hit_return_0000562d[7];
        DAT_0000e2ce = s_SY008_Note_message___Hit_return_0000562d[8];
        DAT_0000e2ce_1._0_1_ = s_SY008_Note_message___Hit_return_0000562d[9];
        DAT_0000e2ce_1._1_1_ = s_SY008_Note_message___Hit_return_0000562d[10];
        DAT_0000e2ce_1._2_1_ = s_SY008_Note_message___Hit_return_0000562d[0xb];
        DAT_0000e2ce_1._3_1_ = s_SY008_Note_message___Hit_return_0000562d[0xc];
        DAT_0000e2ce_1._4_1_ = s_SY008_Note_message___Hit_return_0000562d[0xd];
        DAT_0000e2ce_1._5_1_ = s_SY008_Note_message___Hit_return_0000562d[0xe];
        DAT_0000e2ce_1._6_1_ = s_SY008_Note_message___Hit_return_0000562d[0xf];
        DAT_0000e2d6 = s_SY008_Note_message___Hit_return_0000562d[0x10];
        DAT_0000e2d6_1._0_1_ = s_SY008_Note_message___Hit_return_0000562d[0x11];
        DAT_0000e2d6_1._1_1_ = s_SY008_Note_message___Hit_return_0000562d[0x12];
        DAT_0000e2d6_1._2_1_ = s_SY008_Note_message___Hit_return_0000562d[0x13];
        DAT_0000e2d6_1._3_1_ = s_SY008_Note_message___Hit_return_0000562d[0x14];
        DAT_0000e2d6_1._4_1_ = s_SY008_Note_message___Hit_return_0000562d[0x15];
        DAT_0000e2d6_1._5_1_ = s_SY008_Note_message___Hit_return_0000562d[0x16];
        DAT_0000e2d6_1._6_1_ = s_SY008_Note_message___Hit_return_0000562d[0x17];
        DAT_0000e2de = s_SY008_Note_message___Hit_return_0000562d[0x18];
        DAT_0000e2de_1._0_1_ = s_SY008_Note_message___Hit_return_0000562d[0x19];
        DAT_0000e2de_1._1_1_ = s_SY008_Note_message___Hit_return_0000562d[0x1a];
        DAT_0000e2de_1._2_1_ = s_SY008_Note_message___Hit_return_0000562d[0x1b];
        DAT_0000e2e2 = s_SY008_Note_message___Hit_return_0000562d[0x1c];
        DAT_0000e2e2_1 = s_SY008_Note_message___Hit_return_0000562d[0x1d];
        DAT_0000e2e4 = s_SY008_Note_message___Hit_return_0000562d[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x487f;
        _memcpy(&DAT_0000e2e5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x489e;
        _memcpy(&DAT_0000e31a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e340 = s_PL010_Duplicate_key_s_found___000056aa[0];
        DAT_0000e340_1._0_1_ = s_PL010_Duplicate_key_s_found___000056aa[1];
        DAT_0000e340_1._1_1_ = s_PL010_Duplicate_key_s_found___000056aa[2];
        DAT_0000e340_1._2_1_ = s_PL010_Duplicate_key_s_found___000056aa[3];
        DAT_0000e340_1._3_1_ = s_PL010_Duplicate_key_s_found___000056aa[4];
        DAT_0000e340_1._4_1_ = s_PL010_Duplicate_key_s_found___000056aa[5];
        DAT_0000e340_1._5_1_ = s_PL010_Duplicate_key_s_found___000056aa[6];
        DAT_0000e340_1._6_1_ = s_PL010_Duplicate_key_s_found___000056aa[7];
        DAT_0000e348 = s_PL010_Duplicate_key_s_found___000056aa[8];
        DAT_0000e348_1._0_1_ = s_PL010_Duplicate_key_s_found___000056aa[9];
        DAT_0000e348_1._1_1_ = s_PL010_Duplicate_key_s_found___000056aa[10];
        DAT_0000e348_1._2_1_ = s_PL010_Duplicate_key_s_found___000056aa[0xb];
        DAT_0000e348_1._3_1_ = s_PL010_Duplicate_key_s_found___000056aa[0xc];
        DAT_0000e348_1._4_1_ = s_PL010_Duplicate_key_s_found___000056aa[0xd];
        DAT_0000e348_1._5_1_ = s_PL010_Duplicate_key_s_found___000056aa[0xe];
        DAT_0000e348_1._6_1_ = s_PL010_Duplicate_key_s_found___000056aa[0xf];
        DAT_0000e350 = s_PL010_Duplicate_key_s_found___000056aa[0x10];
        DAT_0000e350_1._0_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x11];
        DAT_0000e350_1._1_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x12];
        DAT_0000e350_1._2_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x13];
        DAT_0000e350_1._3_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x14];
        DAT_0000e350_1._4_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x15];
        DAT_0000e350_1._5_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x16];
        DAT_0000e350_1._6_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x17];
        DAT_0000e358 = s_PL010_Duplicate_key_s_found___000056aa[0x18];
        DAT_0000e358_1._0_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x19];
        DAT_0000e358_1._1_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x1a];
        DAT_0000e358_1._2_1_ = s_PL010_Duplicate_key_s_found___000056aa[0x1b];
        DAT_0000e35c = s_PL010_Duplicate_key_s_found___000056aa[0x1c];
        DAT_0000e35c_1 = s_PL010_Duplicate_key_s_found___000056aa[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4901;
        _memcpy(&DAT_0000e35e,"PL011 Error on paymentsMT processing   ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4920;
        _memcpy(&DAT_0000e385,"PL012 Error opening Payments File =  ",0x25);
        DAT_0000e3aa = s_PL013_Error_on_reading_file___00005717[0];
        DAT_0000e3aa_1._0_1_ = s_PL013_Error_on_reading_file___00005717[1];
        DAT_0000e3aa_1._1_1_ = s_PL013_Error_on_reading_file___00005717[2];
        DAT_0000e3aa_1._2_1_ = s_PL013_Error_on_reading_file___00005717[3];
        DAT_0000e3aa_1._3_1_ = s_PL013_Error_on_reading_file___00005717[4];
        DAT_0000e3aa_1._4_1_ = s_PL013_Error_on_reading_file___00005717[5];
        DAT_0000e3aa_1._5_1_ = s_PL013_Error_on_reading_file___00005717[6];
        DAT_0000e3aa_1._6_1_ = s_PL013_Error_on_reading_file___00005717[7];
        DAT_0000e3b2 = s_PL013_Error_on_reading_file___00005717[8];
        DAT_0000e3b2_1._0_1_ = s_PL013_Error_on_reading_file___00005717[9];
        DAT_0000e3b2_1._1_1_ = s_PL013_Error_on_reading_file___00005717[10];
        DAT_0000e3b2_1._2_1_ = s_PL013_Error_on_reading_file___00005717[0xb];
        DAT_0000e3b2_1._3_1_ = s_PL013_Error_on_reading_file___00005717[0xc];
        DAT_0000e3b2_1._4_1_ = s_PL013_Error_on_reading_file___00005717[0xd];
        DAT_0000e3b2_1._5_1_ = s_PL013_Error_on_reading_file___00005717[0xe];
        DAT_0000e3b2_1._6_1_ = s_PL013_Error_on_reading_file___00005717[0xf];
        DAT_0000e3ba = s_PL013_Error_on_reading_file___00005717[0x10];
        DAT_0000e3ba_1._0_1_ = s_PL013_Error_on_reading_file___00005717[0x11];
        DAT_0000e3ba_1._1_1_ = s_PL013_Error_on_reading_file___00005717[0x12];
        DAT_0000e3ba_1._2_1_ = s_PL013_Error_on_reading_file___00005717[0x13];
        DAT_0000e3ba_1._3_1_ = s_PL013_Error_on_reading_file___00005717[0x14];
        DAT_0000e3ba_1._4_1_ = s_PL013_Error_on_reading_file___00005717[0x15];
        DAT_0000e3ba_1._5_1_ = s_PL013_Error_on_reading_file___00005717[0x16];
        DAT_0000e3ba_1._6_1_ = s_PL013_Error_on_reading_file___00005717[0x17];
        DAT_0000e3c2 = s_PL013_Error_on_reading_file___00005717[0x18];
        DAT_0000e3c2_1._0_1_ = s_PL013_Error_on_reading_file___00005717[0x19];
        DAT_0000e3c2_1._1_1_ = s_PL013_Error_on_reading_file___00005717[0x1a];
        DAT_0000e3c2_1._2_1_ = s_PL013_Error_on_reading_file___00005717[0x1b];
        DAT_0000e3c6 = s_PL013_Error_on_reading_file___00005717[0x1c];
        DAT_0000e3c6_1 = s_PL013_Error_on_reading_file___00005717[0x1d];
        DAT_0000e3c8 = s_PL014_Error_on_writing_table___00005736[0];
        DAT_0000e3c8_1._0_1_ = s_PL014_Error_on_writing_table___00005736[1];
        DAT_0000e3c8_1._1_1_ = s_PL014_Error_on_writing_table___00005736[2];
        DAT_0000e3c8_1._2_1_ = s_PL014_Error_on_writing_table___00005736[3];
        DAT_0000e3c8_1._3_1_ = s_PL014_Error_on_writing_table___00005736[4];
        DAT_0000e3c8_1._4_1_ = s_PL014_Error_on_writing_table___00005736[5];
        DAT_0000e3c8_1._5_1_ = s_PL014_Error_on_writing_table___00005736[6];
        DAT_0000e3c8_1._6_1_ = s_PL014_Error_on_writing_table___00005736[7];
        DAT_0000e3d0 = s_PL014_Error_on_writing_table___00005736[8];
        DAT_0000e3d0_1._0_1_ = s_PL014_Error_on_writing_table___00005736[9];
        DAT_0000e3d0_1._1_1_ = s_PL014_Error_on_writing_table___00005736[10];
        DAT_0000e3d0_1._2_1_ = s_PL014_Error_on_writing_table___00005736[0xb];
        DAT_0000e3d0_1._3_1_ = s_PL014_Error_on_writing_table___00005736[0xc];
        DAT_0000e3d0_1._4_1_ = s_PL014_Error_on_writing_table___00005736[0xd];
        DAT_0000e3d0_1._5_1_ = s_PL014_Error_on_writing_table___00005736[0xe];
        DAT_0000e3d0_1._6_1_ = s_PL014_Error_on_writing_table___00005736[0xf];
        DAT_0000e3d8 = s_PL014_Error_on_writing_table___00005736[0x10];
        DAT_0000e3d8_1._0_1_ = s_PL014_Error_on_writing_table___00005736[0x11];
        DAT_0000e3d8_1._1_1_ = s_PL014_Error_on_writing_table___00005736[0x12];
        DAT_0000e3d8_1._2_1_ = s_PL014_Error_on_writing_table___00005736[0x13];
        DAT_0000e3d8_1._3_1_ = s_PL014_Error_on_writing_table___00005736[0x14];
        DAT_0000e3d8_1._4_1_ = s_PL014_Error_on_writing_table___00005736[0x15];
        DAT_0000e3d8_1._5_1_ = s_PL014_Error_on_writing_table___00005736[0x16];
        DAT_0000e3d8_1._6_1_ = s_PL014_Error_on_writing_table___00005736[0x17];
        DAT_0000e3e0 = s_PL014_Error_on_writing_table___00005736[0x18];
        DAT_0000e3e0_1._0_1_ = s_PL014_Error_on_writing_table___00005736[0x19];
        DAT_0000e3e0_1._1_1_ = s_PL014_Error_on_writing_table___00005736[0x1a];
        DAT_0000e3e0_1._2_1_ = s_PL014_Error_on_writing_table___00005736[0x1b];
        DAT_0000e3e4 = s_PL014_Error_on_writing_table___00005736[0x1c];
        DAT_0000e3e4_1 = s_PL014_Error_on_writing_table___00005736[0x1d];
        DAT_0000e3e6 = s_PL014_Error_on_writing_table___00005736[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49d3;
        _memcpy(&DAT_0000e3e7,"PL015 Error opening Payment Table = ",0x24);
        DAT_0000e40b = s_PL018_RDBMS_details___0000577b[0];
        DAT_0000e40b_1._0_1_ = s_PL018_RDBMS_details___0000577b[1];
        DAT_0000e40b_1._1_1_ = s_PL018_RDBMS_details___0000577b[2];
        DAT_0000e40b_1._2_1_ = s_PL018_RDBMS_details___0000577b[3];
        DAT_0000e40b_1._3_1_ = s_PL018_RDBMS_details___0000577b[4];
        DAT_0000e40b_1._4_1_ = s_PL018_RDBMS_details___0000577b[5];
        DAT_0000e40b_1._5_1_ = s_PL018_RDBMS_details___0000577b[6];
        DAT_0000e40b_1._6_1_ = s_PL018_RDBMS_details___0000577b[7];
        DAT_0000e413 = s_PL018_RDBMS_details___0000577b[8];
        DAT_0000e413_1._0_1_ = s_PL018_RDBMS_details___0000577b[9];
        DAT_0000e413_1._1_1_ = s_PL018_RDBMS_details___0000577b[10];
        DAT_0000e413_1._2_1_ = s_PL018_RDBMS_details___0000577b[0xb];
        DAT_0000e413_1._3_1_ = s_PL018_RDBMS_details___0000577b[0xc];
        DAT_0000e413_1._4_1_ = s_PL018_RDBMS_details___0000577b[0xd];
        DAT_0000e413_1._5_1_ = s_PL018_RDBMS_details___0000577b[0xe];
        DAT_0000e413_1._6_1_ = s_PL018_RDBMS_details___0000577b[0xf];
        DAT_0000e41b = s_PL018_RDBMS_details___0000577b[0x10];
        DAT_0000e41b_1._0_1_ = s_PL018_RDBMS_details___0000577b[0x11];
        DAT_0000e41b_1._1_1_ = s_PL018_RDBMS_details___0000577b[0x12];
        DAT_0000e41b_1._2_1_ = s_PL018_RDBMS_details___0000577b[0x13];
        DAT_0000e41f = s_PL018_RDBMS_details___0000577b[0x14];
        DAT_0000e41f_1 = s_PL018_RDBMS_details___0000577b[0x15];
        DAT_0000e421 = s_PL097_No_Payments_file_present_00005792[0];
        DAT_0000e421_1._0_1_ = s_PL097_No_Payments_file_present_00005792[1];
        DAT_0000e421_1._1_1_ = s_PL097_No_Payments_file_present_00005792[2];
        DAT_0000e421_1._2_1_ = s_PL097_No_Payments_file_present_00005792[3];
        DAT_0000e421_1._3_1_ = s_PL097_No_Payments_file_present_00005792[4];
        DAT_0000e421_1._4_1_ = s_PL097_No_Payments_file_present_00005792[5];
        DAT_0000e421_1._5_1_ = s_PL097_No_Payments_file_present_00005792[6];
        DAT_0000e421_1._6_1_ = s_PL097_No_Payments_file_present_00005792[7];
        DAT_0000e429 = s_PL097_No_Payments_file_present_00005792[8];
        DAT_0000e429_1._0_1_ = s_PL097_No_Payments_file_present_00005792[9];
        DAT_0000e429_1._1_1_ = s_PL097_No_Payments_file_present_00005792[10];
        DAT_0000e429_1._2_1_ = s_PL097_No_Payments_file_present_00005792[0xb];
        DAT_0000e429_1._3_1_ = s_PL097_No_Payments_file_present_00005792[0xc];
        DAT_0000e429_1._4_1_ = s_PL097_No_Payments_file_present_00005792[0xd];
        DAT_0000e429_1._5_1_ = s_PL097_No_Payments_file_present_00005792[0xe];
        DAT_0000e429_1._6_1_ = s_PL097_No_Payments_file_present_00005792[0xf];
        DAT_0000e431 = s_PL097_No_Payments_file_present_00005792[0x10];
        DAT_0000e431_1._0_1_ = s_PL097_No_Payments_file_present_00005792[0x11];
        DAT_0000e431_1._1_1_ = s_PL097_No_Payments_file_present_00005792[0x12];
        DAT_0000e431_1._2_1_ = s_PL097_No_Payments_file_present_00005792[0x13];
        DAT_0000e431_1._3_1_ = s_PL097_No_Payments_file_present_00005792[0x14];
        DAT_0000e431_1._4_1_ = s_PL097_No_Payments_file_present_00005792[0x15];
        DAT_0000e431_1._5_1_ = s_PL097_No_Payments_file_present_00005792[0x16];
        DAT_0000e431_1._6_1_ = s_PL097_No_Payments_file_present_00005792[0x17];
        DAT_0000e439 = s_PL097_No_Payments_file_present_00005792[0x18];
        DAT_0000e439_1._0_1_ = s_PL097_No_Payments_file_present_00005792[0x19];
        DAT_0000e439_1._1_1_ = s_PL097_No_Payments_file_present_00005792[0x1a];
        DAT_0000e439_1._2_1_ = s_PL097_No_Payments_file_present_00005792[0x1b];
        DAT_0000e43d = s_PL097_No_Payments_file_present_00005792[0x1c];
        DAT_0000e43d_1 = s_PL097_No_Payments_file_present_00005792[0x1d];
        DAT_0000e43f = s_PL097_No_Payments_file_present_00005792[0x1e];
        DAT_0000e440 = s_PL098_Rewriting_000057b2[0];
        DAT_0000e440_1._0_1_ = s_PL098_Rewriting_000057b2[1];
        DAT_0000e440_1._1_1_ = s_PL098_Rewriting_000057b2[2];
        DAT_0000e440_1._2_1_ = s_PL098_Rewriting_000057b2[3];
        DAT_0000e440_1._3_1_ = s_PL098_Rewriting_000057b2[4];
        DAT_0000e440_1._4_1_ = s_PL098_Rewriting_000057b2[5];
        DAT_0000e440_1._5_1_ = s_PL098_Rewriting_000057b2[6];
        DAT_0000e440_1._6_1_ = s_PL098_Rewriting_000057b2[7];
        DAT_0000e448 = s_PL098_Rewriting_000057b2[8];
        DAT_0000e448_1._0_1_ = s_PL098_Rewriting_000057b2[9];
        DAT_0000e448_1._1_1_ = s_PL098_Rewriting_000057b2[10];
        DAT_0000e448_1._2_1_ = s_PL098_Rewriting_000057b2[0xb];
        DAT_0000e44c = s_PL098_Rewriting_000057b2[0xc];
        DAT_0000e44c_1 = s_PL098_Rewriting_000057b2[0xd];
        DAT_0000e44e = s_PL098_Rewriting_000057b2[0xe];
        DAT_0000e44f = s_PL099_Ignoring__000057c2[0];
        DAT_0000e44f_1._0_1_ = s_PL099_Ignoring__000057c2[1];
        DAT_0000e44f_1._1_1_ = s_PL099_Ignoring__000057c2[2];
        DAT_0000e44f_1._2_1_ = s_PL099_Ignoring__000057c2[3];
        DAT_0000e44f_1._3_1_ = s_PL099_Ignoring__000057c2[4];
        DAT_0000e44f_1._4_1_ = s_PL099_Ignoring__000057c2[5];
        DAT_0000e44f_1._5_1_ = s_PL099_Ignoring__000057c2[6];
        DAT_0000e44f_1._6_1_ = s_PL099_Ignoring__000057c2[7];
        DAT_0000e457 = s_PL099_Ignoring__000057c2[8];
        DAT_0000e457_1._0_1_ = s_PL099_Ignoring__000057c2[9];
        DAT_0000e457_1._1_1_ = s_PL099_Ignoring__000057c2[10];
        DAT_0000e457_1._2_1_ = s_PL099_Ignoring__000057c2[0xb];
        DAT_0000e45b = s_PL099_Ignoring__000057c2[0xc];
        DAT_0000e45b_1 = s_PL099_Ignoring__000057c2[0xd];
        DAT_0000e45d = s_PL099_Ignoring__000057c2[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ad7;
        _memset(&_paymentsLD__b_464,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4af1;
        _cob_file_malloc(&_paymentsLD__h_SYSTEM_FILE,&_paymentsLD__k_SYSTEM_FILE,1,0);
        *_paymentsLD__k_SYSTEM_FILE = &_paymentsLD__f_324;
        *(undefined4 *)((long)_paymentsLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_paymentsLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_paymentsLD__h_SYSTEM_FILE = "system-file";
        _paymentsLD__h_SYSTEM_FILE[1] = &_paymentsLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b57;
        _memset(&_paymentsLD__h_SYSTEM_FILE_status,0x30,2);
        _paymentsLD__h_SYSTEM_FILE[2] = &_paymentsLD__f_397;
        _paymentsLD__h_SYSTEM_FILE[3] = &_paymentsLD__f_275;
        _paymentsLD__h_SYSTEM_FILE[4] = 0;
        _paymentsLD__h_SYSTEM_FILE[10] = 0x400;
        _paymentsLD__h_SYSTEM_FILE[0xb] = 0x400;
        _paymentsLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_paymentsLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_paymentsLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_paymentsLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_paymentsLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_paymentsLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_paymentsLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_paymentsLD__h_SYSTEM_FILE + 0xf) = 1;
        _paymentsLD__initialized = 1;
      }
      *(int *)(_paymentsLD__module + 0x60) = *(int *)(_paymentsLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002e40;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ced;
        _cob_get_environment(&_c_29,&_paymentsLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d00;
        _cob_get_environment(&_c_30,&_paymentsLD__f_279);
        if ((_paymentsLD__b_280 == ' ') || (_paymentsLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d43;
          _cob_display_field(&_paymentsLD__f_452,&DAT_00001400,"p",&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d6b;
          _cob_display_field(&_paymentsLD__f_451,0x1000,"pf",&_c_32,&_c_33);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d8b;
          _cob_accept_field(&_paymentsLD__f_290,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d44;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2db9;
          _cob_stop_run(_paymentsLD__b_2);
        }
        if ((_paymentsLD__b_280 == '\\') || (_paymentsLD__b_280 == '/')) {
          _paymentsLD__b_278 = _paymentsLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004d0d:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004d44:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004d49;
  ___stack_chk_fail();
}


// ========================================
// Function: _paymentsLD_module_init
// Address:  00004d50
// ========================================

void _paymentsLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "paymentsLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:19";
  *(char **)(param_1 + 0x20) = "paymentsLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daaf;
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
// Address:  00004ebf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004ec5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004ecb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004ed1
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004ed7
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004edd
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004edd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007028)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004ee3
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004ee9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004eef
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004ef5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004efb
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004efb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004f01
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004f07
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004f0d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004f13
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004f19
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007078)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004f1f
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004f25
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004f2b
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007090)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004f31
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004f37
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004f3d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004f43
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004f49
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004f4f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004f55
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004f5b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004f61
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00004f67
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004f6d
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004f73
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004f79
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004f7f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004f85
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004f8b
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004f91
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004f97
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007120)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004f9d
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007128)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004fa3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004fa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007130)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004fa9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007138)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004faf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007140)();
  return pvVar1;
}



// Summary: 45 functions decompiled, 0 failed
