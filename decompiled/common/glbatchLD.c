// Ghidra decompiled output for: common_glbatchLD.dylib
// Decompiled at: Mon Apr 06 12:53:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("glbatchLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _glbatchLD
// Address:  00000710
// ========================================

void _glbatchLD(void)

{
  _glbatchLD_(0);
  return;
}


// ========================================
// Function: _glbatchLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _glbatchLD_(int param_1)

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
        if (_glbatchLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004d6f;
        }
        if ((_glbatchLD__module != 0) && (*(int *)(_glbatchLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004da6;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4cd4;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_glbatchLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4cfb;
          _cob_close(_glbatchLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d0e;
        _cob_file_free(&_glbatchLD__h_SYSTEM_FILE,&_glbatchLD__k_SYSTEM_FILE);
        __glbatchLD__call_ACAS__Sysout = 0;
        __glbatchLD__call_MySQL_commit = 0;
        __glbatchLD__call_MySQL_rollback = 0;
        __glbatchLD__call_acas007 = 0;
        __glbatchLD__call_acas__get__params = 0;
        _glbatchLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d5b;
        _cob_module_free(&_glbatchLD__module);
        _glbatchLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_glbatchLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_glbatchLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003744;
      if (_glbatchLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3771;
        _glbatchLD_module_init(_glbatchLD__module);
        *(undefined8 *)(_glbatchLD__module + 0x38) = 0;
        *(undefined **)(_glbatchLD__module + 0x40) = &_glbatchLD__f_484;
        *(undefined8 *)(_glbatchLD__module + 0x48) = 0;
        *(undefined8 *)(_glbatchLD__module + 0x98) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xa0) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xa8) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xb0) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xc0) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xb8) = 0;
        *(undefined8 *)(_glbatchLD__module + 200) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xd0) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xd8) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xe0) = 0;
        *(undefined8 *)(_glbatchLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3873;
        _cob_set_cancel(_glbatchLD__module);
        _glbatchLD__b_2 = 0;
        _glbatchLD__b_276 = s_glbatchLD__3_02_15__000053b6[0];
        _glbatchLD__b_276_1._0_1_ = s_glbatchLD__3_02_15__000053b6[1];
        _glbatchLD__b_276_1._1_1_ = s_glbatchLD__3_02_15__000053b6[2];
        _glbatchLD__b_276_1._2_1_ = s_glbatchLD__3_02_15__000053b6[3];
        _glbatchLD__b_276_1._3_1_ = s_glbatchLD__3_02_15__000053b6[4];
        _glbatchLD__b_276_1._4_1_ = s_glbatchLD__3_02_15__000053b6[5];
        _glbatchLD__b_276_1._5_1_ = s_glbatchLD__3_02_15__000053b6[6];
        _glbatchLD__b_276_1._6_1_ = s_glbatchLD__3_02_15__000053b6[7];
        DAT_00007b08 = s_glbatchLD__3_02_15__000053b6[8];
        DAT_00007b08_1._0_1_ = s_glbatchLD__3_02_15__000053b6[9];
        DAT_00007b08_1._1_1_ = s_glbatchLD__3_02_15__000053b6[10];
        DAT_00007b08_1._2_1_ = s_glbatchLD__3_02_15__000053b6[0xb];
        DAT_00007b08_1._3_1_ = s_glbatchLD__3_02_15__000053b6[0xc];
        DAT_00007b08_1._4_1_ = s_glbatchLD__3_02_15__000053b6[0xd];
        DAT_00007b08_1._5_1_ = s_glbatchLD__3_02_15__000053b6[0xe];
        DAT_00007b08_1._6_1_ = s_glbatchLD__3_02_15__000053b6[0xf];
        DAT_00007b10 = s_glbatchLD__3_02_15__000053b6[0x10];
        DAT_00007b10_1._0_1_ = s_glbatchLD__3_02_15__000053b6[0x11];
        DAT_00007b10_1._1_1_ = s_glbatchLD__3_02_15__000053b6[0x12];
        DAT_00007b10_1._2_1_ = s_glbatchLD__3_02_15__000053b6[0x13];
        DAT_00007b14 = s_glbatchLD__3_02_15__000053b6[0x14];
        DAT_00007b14_1 = s_glbatchLD__3_02_15__000053b6[0x15];
        _glbatchLD__b_277 = 0;
        _glbatchLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38d7;
        _memset(&_glbatchLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ed;
        _memset(&_glbatchLD__b_280,0x20,500);
        _glbatchLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x390a;
        _memset(&_glbatchLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3920;
        _memset(&_glbatchLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3936;
        _memset(&_glbatchLD__b_285,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3950;
        _memset(&DAT_00008586,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x396a;
        _memset(&DAT_0000858c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3984;
        _memset(&DAT_00008592,0x30,6);
        DAT_00008598 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a1;
        _memset(&_glbatchLD__b_291,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b7;
        _memset(&_glbatchLD__b_292,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39cd;
        _memset(&_glbatchLD__b_293,0x20,0x144);
        _glbatchLD__b_300 = 0x31;
        DAT_000087a1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f5;
        _memset(&DAT_000087a2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a0b;
        _memset(&_glbatchLD__b_306,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a22;
        _memset(&DAT_000087bc,0,0x10);
        local_1068 = 6;
        local_1060 = &DAT_000087cc;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a59;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087d2;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a90;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087d8;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac7;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087de;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3afe;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b18;
        _memset(&DAT_000087e4,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b32;
        _memset(&DAT_000087fc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b4c;
        _memset(&DAT_000087fe,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b66;
        _memset(&DAT_00008800,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b80;
        _memset(&DAT_00008808,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b9a;
        _memset(&DAT_0000880b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bb0;
        _memset(&_glbatchLD__b_342,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc7;
        _memset(&DAT_00008813,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be1;
        _memset(&DAT_00008817,0x30,2);
        DAT_00008819 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c02;
        _memset(&DAT_0000881a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1c;
        _memset(&DAT_00008822,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c39;
        _memset(&DAT_00008a2f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c56;
        _memset(&DAT_00008c3c,0x20,0x16);
        DAT_00008c52 = 0x20;
        DAT_00008c53 = 0x30;
        DAT_00008c54 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c88;
        _memset(&DAT_00008c55,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca5;
        _memset(&DAT_00008c58,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cc2;
        _memset(&DAT_00008c5d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cdf;
        _memset(&DAT_00008e5d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cfc;
        _memset(&DAT_00008e62,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d19;
        _memset(&DAT_00008ea2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d36;
        _memset(&DAT_00008f89,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d53;
        _memset(&DAT_00008f8b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d70;
        _memset(&DAT_00008f92,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d8d;
        _memset(&DAT_00008f9e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3daa;
        _memset(&DAT_00008faa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dc7;
        _memset(&DAT_00008fb6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de4;
        _memset(&DAT_00008fd6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e01;
        _memset(&DAT_00009016,0x20,5);
        DAT_0000901b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e25;
        _memset(&DAT_0000901c,0x30,5);
        _glbatchLD__b_413 = s_pretrans_tmp_000053cd[0];
        _glbatchLD__b_413_1._0_1_ = s_pretrans_tmp_000053cd[1];
        _glbatchLD__b_413_1._1_1_ = s_pretrans_tmp_000053cd[2];
        _glbatchLD__b_413_1._2_1_ = s_pretrans_tmp_000053cd[3];
        _glbatchLD__b_413_1._3_1_ = s_pretrans_tmp_000053cd[4];
        _glbatchLD__b_413_1._4_1_ = s_pretrans_tmp_000053cd[5];
        _glbatchLD__b_413_1._5_1_ = s_pretrans_tmp_000053cd[6];
        _glbatchLD__b_413_1._6_1_ = s_pretrans_tmp_000053cd[7];
        DAT_00009038 = s_pretrans_tmp_000053cd[8];
        DAT_00009038_1._0_1_ = s_pretrans_tmp_000053cd[9];
        DAT_00009038_1._1_1_ = s_pretrans_tmp_000053cd[10];
        DAT_00009038_1._2_1_ = s_pretrans_tmp_000053cd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e59;
        _memset(&DAT_0000903c,0x20,0x208);
        DAT_00009244 = s_postrans_tmp_000053da[0];
        DAT_00009244_1._0_1_ = s_postrans_tmp_000053da[1];
        DAT_00009244_1._1_1_ = s_postrans_tmp_000053da[2];
        DAT_00009244_1._2_1_ = s_postrans_tmp_000053da[3];
        DAT_00009244_1._3_1_ = s_postrans_tmp_000053da[4];
        DAT_00009244_1._4_1_ = s_postrans_tmp_000053da[5];
        DAT_00009244_1._5_1_ = s_postrans_tmp_000053da[6];
        DAT_00009244_1._6_1_ = s_postrans_tmp_000053da[7];
        DAT_0000924c = s_postrans_tmp_000053da[8];
        DAT_0000924c_1._0_1_ = s_postrans_tmp_000053da[9];
        DAT_0000924c_1._1_1_ = s_postrans_tmp_000053da[10];
        DAT_0000924c_1._2_1_ = s_postrans_tmp_000053da[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e94;
        _memset(&DAT_00009250,0x20,0x208);
        DAT_00009458 = s_system_dat_000053e7[0];
        DAT_00009458_1._0_1_ = s_system_dat_000053e7[1];
        DAT_00009458_1._1_1_ = s_system_dat_000053e7[2];
        DAT_00009458_1._2_1_ = s_system_dat_000053e7[3];
        DAT_00009458_1._3_1_ = s_system_dat_000053e7[4];
        DAT_00009458_1._4_1_ = s_system_dat_000053e7[5];
        DAT_00009458_1._5_1_ = s_system_dat_000053e7[6];
        DAT_00009458_1._6_1_ = s_system_dat_000053e7[7];
        DAT_00009460 = s_system_dat_000053e7[8];
        DAT_00009460_1 = s_system_dat_000053e7[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ed1;
        _memset(&DAT_00009462,0x20,0x20a);
        DAT_0000966c = s_archive_dat_000053f2[0];
        DAT_0000966c_1._0_1_ = s_archive_dat_000053f2[1];
        DAT_0000966c_1._1_1_ = s_archive_dat_000053f2[2];
        DAT_0000966c_1._2_1_ = s_archive_dat_000053f2[3];
        DAT_0000966c_1._3_1_ = s_archive_dat_000053f2[4];
        DAT_0000966c_1._4_1_ = s_archive_dat_000053f2[5];
        DAT_0000966c_1._5_1_ = s_archive_dat_000053f2[6];
        DAT_0000966c_1._6_1_ = s_archive_dat_000053f2[7];
        DAT_00009674 = s_archive_dat_000053f2[8];
        DAT_00009674_1 = s_archive_dat_000053f2[9];
        DAT_00009676 = s_archive_dat_000053f2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f1a;
        _memset(&DAT_00009677,0x20,0x209);
        DAT_00009880 = s_final_dat_000053fe[0];
        DAT_00009880_1._0_1_ = s_final_dat_000053fe[1];
        DAT_00009880_1._1_1_ = s_final_dat_000053fe[2];
        DAT_00009880_1._2_1_ = s_final_dat_000053fe[3];
        DAT_00009880_1._3_1_ = s_final_dat_000053fe[4];
        DAT_00009880_1._4_1_ = s_final_dat_000053fe[5];
        DAT_00009880_1._5_1_ = s_final_dat_000053fe[6];
        DAT_00009880_1._6_1_ = s_final_dat_000053fe[7];
        DAT_00009888 = s_final_dat_000053fe[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f55;
        _memset(&DAT_00009889,0x20,0x20b);
        DAT_00009a94 = s_slautogen_dat_00005408[0];
        DAT_00009a94_1._0_1_ = s_slautogen_dat_00005408[1];
        DAT_00009a94_1._1_1_ = s_slautogen_dat_00005408[2];
        DAT_00009a94_1._2_1_ = s_slautogen_dat_00005408[3];
        DAT_00009a94_1._3_1_ = s_slautogen_dat_00005408[4];
        DAT_00009a94_1._4_1_ = s_slautogen_dat_00005408[5];
        DAT_00009a94_1._5_1_ = s_slautogen_dat_00005408[6];
        DAT_00009a94_1._6_1_ = s_slautogen_dat_00005408[7];
        DAT_00009a9c = s_slautogen_dat_00005408[8];
        DAT_00009a9c_1._0_1_ = s_slautogen_dat_00005408[9];
        DAT_00009a9c_1._1_1_ = s_slautogen_dat_00005408[10];
        DAT_00009a9c_1._2_1_ = s_slautogen_dat_00005408[0xb];
        DAT_00009aa0 = s_slautogen_dat_00005408[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f9c;
        _memset(&DAT_00009aa1,0x20,0x207);
        DAT_00009ca8 = s_ledger_dat_00005416[0];
        DAT_00009ca8_1._0_1_ = s_ledger_dat_00005416[1];
        DAT_00009ca8_1._1_1_ = s_ledger_dat_00005416[2];
        DAT_00009ca8_1._2_1_ = s_ledger_dat_00005416[3];
        DAT_00009ca8_1._3_1_ = s_ledger_dat_00005416[4];
        DAT_00009ca8_1._4_1_ = s_ledger_dat_00005416[5];
        DAT_00009ca8_1._5_1_ = s_ledger_dat_00005416[6];
        DAT_00009ca8_1._6_1_ = s_ledger_dat_00005416[7];
        DAT_00009cb0 = s_ledger_dat_00005416[8];
        DAT_00009cb0_1 = s_ledger_dat_00005416[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fd9;
        _memset(&DAT_00009cb2,0x20,0x20a);
        DAT_00009ebc = s_posting_dat_00005421[0];
        DAT_00009ebc_1._0_1_ = s_posting_dat_00005421[1];
        DAT_00009ebc_1._1_1_ = s_posting_dat_00005421[2];
        DAT_00009ebc_1._2_1_ = s_posting_dat_00005421[3];
        DAT_00009ebc_1._3_1_ = s_posting_dat_00005421[4];
        DAT_00009ebc_1._4_1_ = s_posting_dat_00005421[5];
        DAT_00009ebc_1._5_1_ = s_posting_dat_00005421[6];
        DAT_00009ebc_1._6_1_ = s_posting_dat_00005421[7];
        DAT_00009ec4 = s_posting_dat_00005421[8];
        DAT_00009ec4_1 = s_posting_dat_00005421[9];
        DAT_00009ec6 = s_posting_dat_00005421[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4022;
        _memset(&DAT_00009ec7,0x20,0x209);
        DAT_0000a0d0 = s_batch_dat_0000542d[0];
        DAT_0000a0d0_1._0_1_ = s_batch_dat_0000542d[1];
        DAT_0000a0d0_1._1_1_ = s_batch_dat_0000542d[2];
        DAT_0000a0d0_1._2_1_ = s_batch_dat_0000542d[3];
        DAT_0000a0d0_1._3_1_ = s_batch_dat_0000542d[4];
        DAT_0000a0d0_1._4_1_ = s_batch_dat_0000542d[5];
        DAT_0000a0d0_1._5_1_ = s_batch_dat_0000542d[6];
        DAT_0000a0d0_1._6_1_ = s_batch_dat_0000542d[7];
        DAT_0000a0d8 = s_batch_dat_0000542d[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x405d;
        _memset(&DAT_0000a0d9,0x20,0x20b);
        DAT_0000a2e4 = s_postings2irs_dat_00005437[0];
        DAT_0000a2e4_1._0_1_ = s_postings2irs_dat_00005437[1];
        DAT_0000a2e4_1._1_1_ = s_postings2irs_dat_00005437[2];
        DAT_0000a2e4_1._2_1_ = s_postings2irs_dat_00005437[3];
        DAT_0000a2e4_1._3_1_ = s_postings2irs_dat_00005437[4];
        DAT_0000a2e4_1._4_1_ = s_postings2irs_dat_00005437[5];
        DAT_0000a2e4_1._5_1_ = s_postings2irs_dat_00005437[6];
        DAT_0000a2e4_1._6_1_ = s_postings2irs_dat_00005437[7];
        DAT_0000a2ec = s_postings2irs_dat_00005437[8];
        DAT_0000a2ec_1._0_1_ = s_postings2irs_dat_00005437[9];
        DAT_0000a2ec_1._1_1_ = s_postings2irs_dat_00005437[10];
        DAT_0000a2ec_1._2_1_ = s_postings2irs_dat_00005437[0xb];
        DAT_0000a2ec_1._3_1_ = s_postings2irs_dat_00005437[0xc];
        DAT_0000a2ec_1._4_1_ = s_postings2irs_dat_00005437[0xd];
        DAT_0000a2ec_1._5_1_ = s_postings2irs_dat_00005437[0xe];
        DAT_0000a2ec_1._6_1_ = s_postings2irs_dat_00005437[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x409a;
        _memset(&DAT_0000a2f4,0x20,0x204);
        DAT_0000a4f8 = s_tmp_stock_dat_00005448[0];
        DAT_0000a4f8_1._0_1_ = s_tmp_stock_dat_00005448[1];
        DAT_0000a4f8_1._1_1_ = s_tmp_stock_dat_00005448[2];
        DAT_0000a4f8_1._2_1_ = s_tmp_stock_dat_00005448[3];
        DAT_0000a4f8_1._3_1_ = s_tmp_stock_dat_00005448[4];
        DAT_0000a4f8_1._4_1_ = s_tmp_stock_dat_00005448[5];
        DAT_0000a4f8_1._5_1_ = s_tmp_stock_dat_00005448[6];
        DAT_0000a4f8_1._6_1_ = s_tmp_stock_dat_00005448[7];
        DAT_0000a500 = s_tmp_stock_dat_00005448[8];
        DAT_0000a500_1._0_1_ = s_tmp_stock_dat_00005448[9];
        DAT_0000a500_1._1_1_ = s_tmp_stock_dat_00005448[10];
        DAT_0000a500_1._2_1_ = s_tmp_stock_dat_00005448[0xb];
        DAT_0000a504 = s_tmp_stock_dat_00005448[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40e1;
        _memset(&DAT_0000a505,0x20,0x207);
        DAT_0000a70c = s_staudit_dat_00005456[0];
        DAT_0000a70c_1._0_1_ = s_staudit_dat_00005456[1];
        DAT_0000a70c_1._1_1_ = s_staudit_dat_00005456[2];
        DAT_0000a70c_1._2_1_ = s_staudit_dat_00005456[3];
        DAT_0000a70c_1._3_1_ = s_staudit_dat_00005456[4];
        DAT_0000a70c_1._4_1_ = s_staudit_dat_00005456[5];
        DAT_0000a70c_1._5_1_ = s_staudit_dat_00005456[6];
        DAT_0000a70c_1._6_1_ = s_staudit_dat_00005456[7];
        DAT_0000a714 = s_staudit_dat_00005456[8];
        DAT_0000a714_1 = s_staudit_dat_00005456[9];
        DAT_0000a716 = s_staudit_dat_00005456[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x412a;
        _memset(&DAT_0000a717,0x20,0x209);
        DAT_0000a920 = s_stockctl_dat_00005462[0];
        DAT_0000a920_1._0_1_ = s_stockctl_dat_00005462[1];
        DAT_0000a920_1._1_1_ = s_stockctl_dat_00005462[2];
        DAT_0000a920_1._2_1_ = s_stockctl_dat_00005462[3];
        DAT_0000a920_1._3_1_ = s_stockctl_dat_00005462[4];
        DAT_0000a920_1._4_1_ = s_stockctl_dat_00005462[5];
        DAT_0000a920_1._5_1_ = s_stockctl_dat_00005462[6];
        DAT_0000a920_1._6_1_ = s_stockctl_dat_00005462[7];
        DAT_0000a928 = s_stockctl_dat_00005462[8];
        DAT_0000a928_1._0_1_ = s_stockctl_dat_00005462[9];
        DAT_0000a928_1._1_1_ = s_stockctl_dat_00005462[10];
        DAT_0000a928_1._2_1_ = s_stockctl_dat_00005462[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4165;
        _memset(&DAT_0000a92c,0x20,0x208);
        DAT_0000ab34 = s_salesled_dat_0000546f[0];
        DAT_0000ab34_1._0_1_ = s_salesled_dat_0000546f[1];
        DAT_0000ab34_1._1_1_ = s_salesled_dat_0000546f[2];
        DAT_0000ab34_1._2_1_ = s_salesled_dat_0000546f[3];
        DAT_0000ab34_1._3_1_ = s_salesled_dat_0000546f[4];
        DAT_0000ab34_1._4_1_ = s_salesled_dat_0000546f[5];
        DAT_0000ab34_1._5_1_ = s_salesled_dat_0000546f[6];
        DAT_0000ab34_1._6_1_ = s_salesled_dat_0000546f[7];
        DAT_0000ab3c = s_salesled_dat_0000546f[8];
        DAT_0000ab3c_1._0_1_ = s_salesled_dat_0000546f[9];
        DAT_0000ab3c_1._1_1_ = s_salesled_dat_0000546f[10];
        DAT_0000ab3c_1._2_1_ = s_salesled_dat_0000546f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a0;
        _memset(&DAT_0000ab40,0x20,0x208);
        DAT_0000ad48 = s_value_dat_0000547c[0];
        DAT_0000ad48_1._0_1_ = s_value_dat_0000547c[1];
        DAT_0000ad48_1._1_1_ = s_value_dat_0000547c[2];
        DAT_0000ad48_1._2_1_ = s_value_dat_0000547c[3];
        DAT_0000ad48_1._3_1_ = s_value_dat_0000547c[4];
        DAT_0000ad48_1._4_1_ = s_value_dat_0000547c[5];
        DAT_0000ad48_1._5_1_ = s_value_dat_0000547c[6];
        DAT_0000ad48_1._6_1_ = s_value_dat_0000547c[7];
        DAT_0000ad50 = s_value_dat_0000547c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41db;
        _memset(&DAT_0000ad51,0x20,0x20b);
        DAT_0000af5c = s_delivery_dat_00005486[0];
        DAT_0000af5c_1._0_1_ = s_delivery_dat_00005486[1];
        DAT_0000af5c_1._1_1_ = s_delivery_dat_00005486[2];
        DAT_0000af5c_1._2_1_ = s_delivery_dat_00005486[3];
        DAT_0000af5c_1._3_1_ = s_delivery_dat_00005486[4];
        DAT_0000af5c_1._4_1_ = s_delivery_dat_00005486[5];
        DAT_0000af5c_1._5_1_ = s_delivery_dat_00005486[6];
        DAT_0000af5c_1._6_1_ = s_delivery_dat_00005486[7];
        DAT_0000af64 = s_delivery_dat_00005486[8];
        DAT_0000af64_1._0_1_ = s_delivery_dat_00005486[9];
        DAT_0000af64_1._1_1_ = s_delivery_dat_00005486[10];
        DAT_0000af64_1._2_1_ = s_delivery_dat_00005486[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4216;
        _memset(&DAT_0000af68,0x20,0x208);
        DAT_0000b170 = s_analysis_dat_00005493[0];
        DAT_0000b170_1._0_1_ = s_analysis_dat_00005493[1];
        DAT_0000b170_1._1_1_ = s_analysis_dat_00005493[2];
        DAT_0000b170_1._2_1_ = s_analysis_dat_00005493[3];
        DAT_0000b170_1._3_1_ = s_analysis_dat_00005493[4];
        DAT_0000b170_1._4_1_ = s_analysis_dat_00005493[5];
        DAT_0000b170_1._5_1_ = s_analysis_dat_00005493[6];
        DAT_0000b170_1._6_1_ = s_analysis_dat_00005493[7];
        DAT_0000b178 = s_analysis_dat_00005493[8];
        DAT_0000b178_1._0_1_ = s_analysis_dat_00005493[9];
        DAT_0000b178_1._1_1_ = s_analysis_dat_00005493[10];
        DAT_0000b178_1._2_1_ = s_analysis_dat_00005493[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4251;
        _memset(&DAT_0000b17c,0x20,0x208);
        DAT_0000b384 = s_invoice_dat_000054a0[0];
        DAT_0000b384_1._0_1_ = s_invoice_dat_000054a0[1];
        DAT_0000b384_1._1_1_ = s_invoice_dat_000054a0[2];
        DAT_0000b384_1._2_1_ = s_invoice_dat_000054a0[3];
        DAT_0000b384_1._3_1_ = s_invoice_dat_000054a0[4];
        DAT_0000b384_1._4_1_ = s_invoice_dat_000054a0[5];
        DAT_0000b384_1._5_1_ = s_invoice_dat_000054a0[6];
        DAT_0000b384_1._6_1_ = s_invoice_dat_000054a0[7];
        DAT_0000b38c = s_invoice_dat_000054a0[8];
        DAT_0000b38c_1 = s_invoice_dat_000054a0[9];
        DAT_0000b38e = s_invoice_dat_000054a0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x429a;
        _memset(&DAT_0000b38f,0x20,0x209);
        DAT_0000b598 = s_delinvno_dat_000054ac[0];
        DAT_0000b598_1._0_1_ = s_delinvno_dat_000054ac[1];
        DAT_0000b598_1._1_1_ = s_delinvno_dat_000054ac[2];
        DAT_0000b598_1._2_1_ = s_delinvno_dat_000054ac[3];
        DAT_0000b598_1._3_1_ = s_delinvno_dat_000054ac[4];
        DAT_0000b598_1._4_1_ = s_delinvno_dat_000054ac[5];
        DAT_0000b598_1._5_1_ = s_delinvno_dat_000054ac[6];
        DAT_0000b598_1._6_1_ = s_delinvno_dat_000054ac[7];
        DAT_0000b5a0 = s_delinvno_dat_000054ac[8];
        DAT_0000b5a0_1._0_1_ = s_delinvno_dat_000054ac[9];
        DAT_0000b5a0_1._1_1_ = s_delinvno_dat_000054ac[10];
        DAT_0000b5a0_1._2_1_ = s_delinvno_dat_000054ac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42d5;
        _memset(&DAT_0000b5a4,0x20,0x208);
        DAT_0000b7ac = s_openitm2_dat_000054b9[0];
        DAT_0000b7ac_1._0_1_ = s_openitm2_dat_000054b9[1];
        DAT_0000b7ac_1._1_1_ = s_openitm2_dat_000054b9[2];
        DAT_0000b7ac_1._2_1_ = s_openitm2_dat_000054b9[3];
        DAT_0000b7ac_1._3_1_ = s_openitm2_dat_000054b9[4];
        DAT_0000b7ac_1._4_1_ = s_openitm2_dat_000054b9[5];
        DAT_0000b7ac_1._5_1_ = s_openitm2_dat_000054b9[6];
        DAT_0000b7ac_1._6_1_ = s_openitm2_dat_000054b9[7];
        DAT_0000b7b4 = s_openitm2_dat_000054b9[8];
        DAT_0000b7b4_1._0_1_ = s_openitm2_dat_000054b9[9];
        DAT_0000b7b4_1._1_1_ = s_openitm2_dat_000054b9[10];
        DAT_0000b7b4_1._2_1_ = s_openitm2_dat_000054b9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4310;
        _memset(&DAT_0000b7b8,0x20,0x208);
        DAT_0000b9c0 = s_openitm3_dat_000054c6[0];
        DAT_0000b9c0_1._0_1_ = s_openitm3_dat_000054c6[1];
        DAT_0000b9c0_1._1_1_ = s_openitm3_dat_000054c6[2];
        DAT_0000b9c0_1._2_1_ = s_openitm3_dat_000054c6[3];
        DAT_0000b9c0_1._3_1_ = s_openitm3_dat_000054c6[4];
        DAT_0000b9c0_1._4_1_ = s_openitm3_dat_000054c6[5];
        DAT_0000b9c0_1._5_1_ = s_openitm3_dat_000054c6[6];
        DAT_0000b9c0_1._6_1_ = s_openitm3_dat_000054c6[7];
        DAT_0000b9c8 = s_openitm3_dat_000054c6[8];
        DAT_0000b9c8_1._0_1_ = s_openitm3_dat_000054c6[9];
        DAT_0000b9c8_1._1_1_ = s_openitm3_dat_000054c6[10];
        DAT_0000b9c8_1._2_1_ = s_openitm3_dat_000054c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x434b;
        _memset(&DAT_0000b9cc,0x20,0x208);
        DAT_0000bbd4 = s_oisort_wrk_000054d3[0];
        DAT_0000bbd4_1._0_1_ = s_oisort_wrk_000054d3[1];
        DAT_0000bbd4_1._1_1_ = s_oisort_wrk_000054d3[2];
        DAT_0000bbd4_1._2_1_ = s_oisort_wrk_000054d3[3];
        DAT_0000bbd4_1._3_1_ = s_oisort_wrk_000054d3[4];
        DAT_0000bbd4_1._4_1_ = s_oisort_wrk_000054d3[5];
        DAT_0000bbd4_1._5_1_ = s_oisort_wrk_000054d3[6];
        DAT_0000bbd4_1._6_1_ = s_oisort_wrk_000054d3[7];
        DAT_0000bbdc = s_oisort_wrk_000054d3[8];
        DAT_0000bbdc_1 = s_oisort_wrk_000054d3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4388;
        _memset(&DAT_0000bbde,0x20,0x20a);
        DAT_0000bde8 = s_work_tmp_000054de[0];
        DAT_0000bde8_1._0_1_ = s_work_tmp_000054de[1];
        DAT_0000bde8_1._1_1_ = s_work_tmp_000054de[2];
        DAT_0000bde8_1._2_1_ = s_work_tmp_000054de[3];
        DAT_0000bde8_1._3_1_ = s_work_tmp_000054de[4];
        DAT_0000bde8_1._4_1_ = s_work_tmp_000054de[5];
        DAT_0000bde8_1._5_1_ = s_work_tmp_000054de[6];
        DAT_0000bde8_1._6_1_ = s_work_tmp_000054de[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43b7;
        _memset(&DAT_0000bdf0,0x20,0x20c);
        DAT_0000bffc = s_purchled_dat_000054e7[0];
        DAT_0000bffc_1._0_1_ = s_purchled_dat_000054e7[1];
        DAT_0000bffc_1._1_1_ = s_purchled_dat_000054e7[2];
        DAT_0000bffc_1._2_1_ = s_purchled_dat_000054e7[3];
        DAT_0000bffc_1._3_1_ = s_purchled_dat_000054e7[4];
        DAT_0000bffc_1._4_1_ = s_purchled_dat_000054e7[5];
        DAT_0000bffc_1._5_1_ = s_purchled_dat_000054e7[6];
        DAT_0000bffc_1._6_1_ = s_purchled_dat_000054e7[7];
        DAT_0000c004 = s_purchled_dat_000054e7[8];
        DAT_0000c004_1._0_1_ = s_purchled_dat_000054e7[9];
        DAT_0000c004_1._1_1_ = s_purchled_dat_000054e7[10];
        DAT_0000c004_1._2_1_ = s_purchled_dat_000054e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43f2;
        _memset(&DAT_0000c008,0x20,0x208);
        DAT_0000c210 = s_delfolio_dat_000054f4[0];
        DAT_0000c210_1._0_1_ = s_delfolio_dat_000054f4[1];
        DAT_0000c210_1._1_1_ = s_delfolio_dat_000054f4[2];
        DAT_0000c210_1._2_1_ = s_delfolio_dat_000054f4[3];
        DAT_0000c210_1._3_1_ = s_delfolio_dat_000054f4[4];
        DAT_0000c210_1._4_1_ = s_delfolio_dat_000054f4[5];
        DAT_0000c210_1._5_1_ = s_delfolio_dat_000054f4[6];
        DAT_0000c210_1._6_1_ = s_delfolio_dat_000054f4[7];
        DAT_0000c218 = s_delfolio_dat_000054f4[8];
        DAT_0000c218_1._0_1_ = s_delfolio_dat_000054f4[9];
        DAT_0000c218_1._1_1_ = s_delfolio_dat_000054f4[10];
        DAT_0000c218_1._2_1_ = s_delfolio_dat_000054f4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x442d;
        _memset(&DAT_0000c21c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x444a;
        _memset(&DAT_0000c424,0x20,0x214);
        DAT_0000c638 = s_pinvoice_dat_00005501[0];
        DAT_0000c638_1._0_1_ = s_pinvoice_dat_00005501[1];
        DAT_0000c638_1._1_1_ = s_pinvoice_dat_00005501[2];
        DAT_0000c638_1._2_1_ = s_pinvoice_dat_00005501[3];
        DAT_0000c638_1._3_1_ = s_pinvoice_dat_00005501[4];
        DAT_0000c638_1._4_1_ = s_pinvoice_dat_00005501[5];
        DAT_0000c638_1._5_1_ = s_pinvoice_dat_00005501[6];
        DAT_0000c638_1._6_1_ = s_pinvoice_dat_00005501[7];
        DAT_0000c640 = s_pinvoice_dat_00005501[8];
        DAT_0000c640_1._0_1_ = s_pinvoice_dat_00005501[9];
        DAT_0000c640_1._1_1_ = s_pinvoice_dat_00005501[10];
        DAT_0000c640_1._2_1_ = s_pinvoice_dat_00005501[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4485;
        _memset(&DAT_0000c644,0x20,0x208);
        DAT_0000c84c = s_poisort_wrk_0000550e[0];
        DAT_0000c84c_1._0_1_ = s_poisort_wrk_0000550e[1];
        DAT_0000c84c_1._1_1_ = s_poisort_wrk_0000550e[2];
        DAT_0000c84c_1._2_1_ = s_poisort_wrk_0000550e[3];
        DAT_0000c84c_1._3_1_ = s_poisort_wrk_0000550e[4];
        DAT_0000c84c_1._4_1_ = s_poisort_wrk_0000550e[5];
        DAT_0000c84c_1._5_1_ = s_poisort_wrk_0000550e[6];
        DAT_0000c84c_1._6_1_ = s_poisort_wrk_0000550e[7];
        DAT_0000c854 = s_poisort_wrk_0000550e[8];
        DAT_0000c854_1 = s_poisort_wrk_0000550e[9];
        DAT_0000c856 = s_poisort_wrk_0000550e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ce;
        _memset(&DAT_0000c857,0x20,0x209);
        DAT_0000ca60 = s_openitm4_dat_0000551a[0];
        DAT_0000ca60_1._0_1_ = s_openitm4_dat_0000551a[1];
        DAT_0000ca60_1._1_1_ = s_openitm4_dat_0000551a[2];
        DAT_0000ca60_1._2_1_ = s_openitm4_dat_0000551a[3];
        DAT_0000ca60_1._3_1_ = s_openitm4_dat_0000551a[4];
        DAT_0000ca60_1._4_1_ = s_openitm4_dat_0000551a[5];
        DAT_0000ca60_1._5_1_ = s_openitm4_dat_0000551a[6];
        DAT_0000ca60_1._6_1_ = s_openitm4_dat_0000551a[7];
        DAT_0000ca68 = s_openitm4_dat_0000551a[8];
        DAT_0000ca68_1._0_1_ = s_openitm4_dat_0000551a[9];
        DAT_0000ca68_1._1_1_ = s_openitm4_dat_0000551a[10];
        DAT_0000ca68_1._2_1_ = s_openitm4_dat_0000551a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4509;
        _memset(&DAT_0000ca6c,0x20,0x208);
        DAT_0000cc74 = s_openitm5_dat_00005527[0];
        DAT_0000cc74_1._0_1_ = s_openitm5_dat_00005527[1];
        DAT_0000cc74_1._1_1_ = s_openitm5_dat_00005527[2];
        DAT_0000cc74_1._2_1_ = s_openitm5_dat_00005527[3];
        DAT_0000cc74_1._3_1_ = s_openitm5_dat_00005527[4];
        DAT_0000cc74_1._4_1_ = s_openitm5_dat_00005527[5];
        DAT_0000cc74_1._5_1_ = s_openitm5_dat_00005527[6];
        DAT_0000cc74_1._6_1_ = s_openitm5_dat_00005527[7];
        DAT_0000cc7c = s_openitm5_dat_00005527[8];
        DAT_0000cc7c_1._0_1_ = s_openitm5_dat_00005527[9];
        DAT_0000cc7c_1._1_1_ = s_openitm5_dat_00005527[10];
        DAT_0000cc7c_1._2_1_ = s_openitm5_dat_00005527[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4544;
        _memset(&DAT_0000cc80,0x20,0x208);
        DAT_0000ce88 = s_plautogen_dat_00005534[0];
        DAT_0000ce88_1._0_1_ = s_plautogen_dat_00005534[1];
        DAT_0000ce88_1._1_1_ = s_plautogen_dat_00005534[2];
        DAT_0000ce88_1._2_1_ = s_plautogen_dat_00005534[3];
        DAT_0000ce88_1._3_1_ = s_plautogen_dat_00005534[4];
        DAT_0000ce88_1._4_1_ = s_plautogen_dat_00005534[5];
        DAT_0000ce88_1._5_1_ = s_plautogen_dat_00005534[6];
        DAT_0000ce88_1._6_1_ = s_plautogen_dat_00005534[7];
        DAT_0000ce90 = s_plautogen_dat_00005534[8];
        DAT_0000ce90_1._0_1_ = s_plautogen_dat_00005534[9];
        DAT_0000ce90_1._1_1_ = s_plautogen_dat_00005534[10];
        DAT_0000ce90_1._2_1_ = s_plautogen_dat_00005534[0xb];
        DAT_0000ce94 = s_plautogen_dat_00005534[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x458b;
        _memset(&DAT_0000ce95,0x20,0x207);
        DAT_0000d09c = s_bostkitm_dat_00005542[0];
        DAT_0000d09c_1._0_1_ = s_bostkitm_dat_00005542[1];
        DAT_0000d09c_1._1_1_ = s_bostkitm_dat_00005542[2];
        DAT_0000d09c_1._2_1_ = s_bostkitm_dat_00005542[3];
        DAT_0000d09c_1._3_1_ = s_bostkitm_dat_00005542[4];
        DAT_0000d09c_1._4_1_ = s_bostkitm_dat_00005542[5];
        DAT_0000d09c_1._5_1_ = s_bostkitm_dat_00005542[6];
        DAT_0000d09c_1._6_1_ = s_bostkitm_dat_00005542[7];
        DAT_0000d0a4 = s_bostkitm_dat_00005542[8];
        DAT_0000d0a4_1._0_1_ = s_bostkitm_dat_00005542[9];
        DAT_0000d0a4_1._1_1_ = s_bostkitm_dat_00005542[10];
        DAT_0000d0a4_1._2_1_ = s_bostkitm_dat_00005542[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45c6;
        _memset(&DAT_0000d0a8,0x20,0x208);
        DAT_0000d2b0 = s_pay_dat_0000554f[0];
        DAT_0000d2b0_1._0_1_ = s_pay_dat_0000554f[1];
        DAT_0000d2b0_1._1_1_ = s_pay_dat_0000554f[2];
        DAT_0000d2b0_1._2_1_ = s_pay_dat_0000554f[3];
        DAT_0000d2b4 = s_pay_dat_0000554f[4];
        DAT_0000d2b4_1 = s_pay_dat_0000554f[5];
        DAT_0000d2b6 = s_pay_dat_0000554f[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x460d;
        _memset(&DAT_0000d2b7,0x20,0x20d);
        DAT_0000d4c4 = s_cheque_dat_00005557[0];
        DAT_0000d4c4_1._0_1_ = s_cheque_dat_00005557[1];
        DAT_0000d4c4_1._1_1_ = s_cheque_dat_00005557[2];
        DAT_0000d4c4_1._2_1_ = s_cheque_dat_00005557[3];
        DAT_0000d4c4_1._3_1_ = s_cheque_dat_00005557[4];
        DAT_0000d4c4_1._4_1_ = s_cheque_dat_00005557[5];
        DAT_0000d4c4_1._5_1_ = s_cheque_dat_00005557[6];
        DAT_0000d4c4_1._6_1_ = s_cheque_dat_00005557[7];
        DAT_0000d4cc = s_cheque_dat_00005557[8];
        DAT_0000d4cc_1 = s_cheque_dat_00005557[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x464a;
        _memset(&DAT_0000d4ce,0x20,0x20a);
        DAT_0000d6d8 = s_irsacnts_dat_00005562[0];
        DAT_0000d6d8_1._0_1_ = s_irsacnts_dat_00005562[1];
        DAT_0000d6d8_1._1_1_ = s_irsacnts_dat_00005562[2];
        DAT_0000d6d8_1._2_1_ = s_irsacnts_dat_00005562[3];
        DAT_0000d6d8_1._3_1_ = s_irsacnts_dat_00005562[4];
        DAT_0000d6d8_1._4_1_ = s_irsacnts_dat_00005562[5];
        DAT_0000d6d8_1._5_1_ = s_irsacnts_dat_00005562[6];
        DAT_0000d6d8_1._6_1_ = s_irsacnts_dat_00005562[7];
        DAT_0000d6e0 = s_irsacnts_dat_00005562[8];
        DAT_0000d6e0_1._0_1_ = s_irsacnts_dat_00005562[9];
        DAT_0000d6e0_1._1_1_ = s_irsacnts_dat_00005562[10];
        DAT_0000d6e0_1._2_1_ = s_irsacnts_dat_00005562[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4685;
        _memset(&DAT_0000d6e4,0x20,0x208);
        DAT_0000d8ec = s_irsdflt_dat_0000556f[0];
        DAT_0000d8ec_1._0_1_ = s_irsdflt_dat_0000556f[1];
        DAT_0000d8ec_1._1_1_ = s_irsdflt_dat_0000556f[2];
        DAT_0000d8ec_1._2_1_ = s_irsdflt_dat_0000556f[3];
        DAT_0000d8ec_1._3_1_ = s_irsdflt_dat_0000556f[4];
        DAT_0000d8ec_1._4_1_ = s_irsdflt_dat_0000556f[5];
        DAT_0000d8ec_1._5_1_ = s_irsdflt_dat_0000556f[6];
        DAT_0000d8ec_1._6_1_ = s_irsdflt_dat_0000556f[7];
        DAT_0000d8f4 = s_irsdflt_dat_0000556f[8];
        DAT_0000d8f4_1 = s_irsdflt_dat_0000556f[9];
        DAT_0000d8f6 = s_irsdflt_dat_0000556f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46ce;
        _memset(&DAT_0000d8f7,0x20,0x209);
        DAT_0000db00 = s_irspost_dat_0000557b[0];
        DAT_0000db00_1._0_1_ = s_irspost_dat_0000557b[1];
        DAT_0000db00_1._1_1_ = s_irspost_dat_0000557b[2];
        DAT_0000db00_1._2_1_ = s_irspost_dat_0000557b[3];
        DAT_0000db00_1._3_1_ = s_irspost_dat_0000557b[4];
        DAT_0000db00_1._4_1_ = s_irspost_dat_0000557b[5];
        DAT_0000db00_1._5_1_ = s_irspost_dat_0000557b[6];
        DAT_0000db00_1._6_1_ = s_irspost_dat_0000557b[7];
        DAT_0000db08 = s_irspost_dat_0000557b[8];
        DAT_0000db08_1 = s_irspost_dat_0000557b[9];
        DAT_0000db0a = s_irspost_dat_0000557b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4717;
        _memset(&DAT_0000db0b,0x20,0x209);
        DAT_0000dd14 = s_irsfinal_dat_00005587[0];
        DAT_0000dd14_1._0_1_ = s_irsfinal_dat_00005587[1];
        DAT_0000dd14_1._1_1_ = s_irsfinal_dat_00005587[2];
        DAT_0000dd14_1._2_1_ = s_irsfinal_dat_00005587[3];
        DAT_0000dd14_1._3_1_ = s_irsfinal_dat_00005587[4];
        DAT_0000dd14_1._4_1_ = s_irsfinal_dat_00005587[5];
        DAT_0000dd14_1._5_1_ = s_irsfinal_dat_00005587[6];
        DAT_0000dd14_1._6_1_ = s_irsfinal_dat_00005587[7];
        DAT_0000dd1c = s_irsfinal_dat_00005587[8];
        DAT_0000dd1c_1._0_1_ = s_irsfinal_dat_00005587[9];
        DAT_0000dd1c_1._1_1_ = s_irsfinal_dat_00005587[10];
        DAT_0000dd1c_1._2_1_ = s_irsfinal_dat_00005587[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4752;
        _memset(&DAT_0000dd20,0x20,0x208);
        DAT_0000df28 = s_postsort_dat_00005594[0];
        DAT_0000df28_1._0_1_ = s_postsort_dat_00005594[1];
        DAT_0000df28_1._1_1_ = s_postsort_dat_00005594[2];
        DAT_0000df28_1._2_1_ = s_postsort_dat_00005594[3];
        DAT_0000df28_1._3_1_ = s_postsort_dat_00005594[4];
        DAT_0000df28_1._4_1_ = s_postsort_dat_00005594[5];
        DAT_0000df28_1._5_1_ = s_postsort_dat_00005594[6];
        DAT_0000df28_1._6_1_ = s_postsort_dat_00005594[7];
        DAT_0000df30 = s_postsort_dat_00005594[8];
        DAT_0000df30_1._0_1_ = s_postsort_dat_00005594[9];
        DAT_0000df30_1._1_1_ = s_postsort_dat_00005594[10];
        DAT_0000df30_1._2_1_ = s_postsort_dat_00005594[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x478d;
        _memset(&DAT_0000df34,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47a0;
        _cob_move(&_c_41,&_glbatchLD__f_456);
        DAT_0000e13e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47bd;
        _memset(&_glbatchLD__b_458,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d7;
        _memset(&DAT_0000e158,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f1;
        _memset(&DAT_0000e15b,0x20,0xd);
        _glbatchLD__b_466 = s_SY001_System_1_read_err___000055a1[0];
        _glbatchLD__b_466_1._0_1_ = s_SY001_System_1_read_err___000055a1[1];
        _glbatchLD__b_466_1._1_1_ = s_SY001_System_1_read_err___000055a1[2];
        _glbatchLD__b_466_1._2_1_ = s_SY001_System_1_read_err___000055a1[3];
        _glbatchLD__b_466_1._3_1_ = s_SY001_System_1_read_err___000055a1[4];
        _glbatchLD__b_466_1._4_1_ = s_SY001_System_1_read_err___000055a1[5];
        _glbatchLD__b_466_1._5_1_ = s_SY001_System_1_read_err___000055a1[6];
        _glbatchLD__b_466_1._6_1_ = s_SY001_System_1_read_err___000055a1[7];
        DAT_0000e178 = s_SY001_System_1_read_err___000055a1[8];
        DAT_0000e178_1._0_1_ = s_SY001_System_1_read_err___000055a1[9];
        DAT_0000e178_1._1_1_ = s_SY001_System_1_read_err___000055a1[10];
        DAT_0000e178_1._2_1_ = s_SY001_System_1_read_err___000055a1[0xb];
        DAT_0000e178_1._3_1_ = s_SY001_System_1_read_err___000055a1[0xc];
        DAT_0000e178_1._4_1_ = s_SY001_System_1_read_err___000055a1[0xd];
        DAT_0000e178_1._5_1_ = s_SY001_System_1_read_err___000055a1[0xe];
        DAT_0000e178_1._6_1_ = s_SY001_System_1_read_err___000055a1[0xf];
        DAT_0000e180 = s_SY001_System_1_read_err___000055a1[0x10];
        DAT_0000e180_1._0_1_ = s_SY001_System_1_read_err___000055a1[0x11];
        DAT_0000e180_1._1_1_ = s_SY001_System_1_read_err___000055a1[0x12];
        DAT_0000e180_1._2_1_ = s_SY001_System_1_read_err___000055a1[0x13];
        DAT_0000e180_1._3_1_ = s_SY001_System_1_read_err___000055a1[0x14];
        DAT_0000e180_1._4_1_ = s_SY001_System_1_read_err___000055a1[0x15];
        DAT_0000e180_1._5_1_ = s_SY001_System_1_read_err___000055a1[0x16];
        DAT_0000e180_1._6_1_ = s_SY001_System_1_read_err___000055a1[0x17];
        DAT_0000e188 = s_SY001_System_1_read_err___000055a1[0x18];
        DAT_0000e188_1 = s_SY001_System_1_read_err___000055a1[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4845;
        _memcpy(&DAT_0000e18a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4861;
        _memcpy(&DAT_0000e1c5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4880;
        _memcpy(&DAT_0000e203,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e226 = s_SY008_Note_message___Hit_return_0000565b[0];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_0000565b[1];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_0000565b[2];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_0000565b[3];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_0000565b[4];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_0000565b[5];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_0000565b[6];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_0000565b[7];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_0000565b[8];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_0000565b[9];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_0000565b[10];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_0000565b[0xb];
        DAT_0000e22e_1._3_1_ = s_SY008_Note_message___Hit_return_0000565b[0xc];
        DAT_0000e22e_1._4_1_ = s_SY008_Note_message___Hit_return_0000565b[0xd];
        DAT_0000e22e_1._5_1_ = s_SY008_Note_message___Hit_return_0000565b[0xe];
        DAT_0000e22e_1._6_1_ = s_SY008_Note_message___Hit_return_0000565b[0xf];
        DAT_0000e236 = s_SY008_Note_message___Hit_return_0000565b[0x10];
        DAT_0000e236_1._0_1_ = s_SY008_Note_message___Hit_return_0000565b[0x11];
        DAT_0000e236_1._1_1_ = s_SY008_Note_message___Hit_return_0000565b[0x12];
        DAT_0000e236_1._2_1_ = s_SY008_Note_message___Hit_return_0000565b[0x13];
        DAT_0000e236_1._3_1_ = s_SY008_Note_message___Hit_return_0000565b[0x14];
        DAT_0000e236_1._4_1_ = s_SY008_Note_message___Hit_return_0000565b[0x15];
        DAT_0000e236_1._5_1_ = s_SY008_Note_message___Hit_return_0000565b[0x16];
        DAT_0000e236_1._6_1_ = s_SY008_Note_message___Hit_return_0000565b[0x17];
        DAT_0000e23e = s_SY008_Note_message___Hit_return_0000565b[0x18];
        DAT_0000e23e_1._0_1_ = s_SY008_Note_message___Hit_return_0000565b[0x19];
        DAT_0000e23e_1._1_1_ = s_SY008_Note_message___Hit_return_0000565b[0x1a];
        DAT_0000e23e_1._2_1_ = s_SY008_Note_message___Hit_return_0000565b[0x1b];
        DAT_0000e242 = s_SY008_Note_message___Hit_return_0000565b[0x1c];
        DAT_0000e242_1 = s_SY008_Note_message___Hit_return_0000565b[0x1d];
        DAT_0000e244 = s_SY008_Note_message___Hit_return_0000565b[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48ef;
        _memcpy(&DAT_0000e245,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x490e;
        _memcpy(&DAT_0000e27a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e2a0 = s_GL010_Duplicate_key_s_found___000056d8[0];
        DAT_0000e2a0_1._0_1_ = s_GL010_Duplicate_key_s_found___000056d8[1];
        DAT_0000e2a0_1._1_1_ = s_GL010_Duplicate_key_s_found___000056d8[2];
        DAT_0000e2a0_1._2_1_ = s_GL010_Duplicate_key_s_found___000056d8[3];
        DAT_0000e2a0_1._3_1_ = s_GL010_Duplicate_key_s_found___000056d8[4];
        DAT_0000e2a0_1._4_1_ = s_GL010_Duplicate_key_s_found___000056d8[5];
        DAT_0000e2a0_1._5_1_ = s_GL010_Duplicate_key_s_found___000056d8[6];
        DAT_0000e2a0_1._6_1_ = s_GL010_Duplicate_key_s_found___000056d8[7];
        DAT_0000e2a8 = s_GL010_Duplicate_key_s_found___000056d8[8];
        DAT_0000e2a8_1._0_1_ = s_GL010_Duplicate_key_s_found___000056d8[9];
        DAT_0000e2a8_1._1_1_ = s_GL010_Duplicate_key_s_found___000056d8[10];
        DAT_0000e2a8_1._2_1_ = s_GL010_Duplicate_key_s_found___000056d8[0xb];
        DAT_0000e2a8_1._3_1_ = s_GL010_Duplicate_key_s_found___000056d8[0xc];
        DAT_0000e2a8_1._4_1_ = s_GL010_Duplicate_key_s_found___000056d8[0xd];
        DAT_0000e2a8_1._5_1_ = s_GL010_Duplicate_key_s_found___000056d8[0xe];
        DAT_0000e2a8_1._6_1_ = s_GL010_Duplicate_key_s_found___000056d8[0xf];
        DAT_0000e2b0 = s_GL010_Duplicate_key_s_found___000056d8[0x10];
        DAT_0000e2b0_1._0_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x11];
        DAT_0000e2b0_1._1_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x12];
        DAT_0000e2b0_1._2_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x13];
        DAT_0000e2b0_1._3_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x14];
        DAT_0000e2b0_1._4_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x15];
        DAT_0000e2b0_1._5_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x16];
        DAT_0000e2b0_1._6_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x17];
        DAT_0000e2b8 = s_GL010_Duplicate_key_s_found___000056d8[0x18];
        DAT_0000e2b8_1._0_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x19];
        DAT_0000e2b8_1._1_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x1a];
        DAT_0000e2b8_1._2_1_ = s_GL010_Duplicate_key_s_found___000056d8[0x1b];
        DAT_0000e2bc = s_GL010_Duplicate_key_s_found___000056d8[0x1c];
        DAT_0000e2bc_1 = s_GL010_Duplicate_key_s_found___000056d8[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4971;
        _memcpy(&DAT_0000e2be,"GL011 Error on glbatchMT processing    ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4990;
        _memcpy(&DAT_0000e2e5,"GL012 Error opening Batch File =    ",0x24);
        DAT_0000e309 = s_GL013_Error_on_reading_file___00005744[0];
        DAT_0000e309_1._0_1_ = s_GL013_Error_on_reading_file___00005744[1];
        DAT_0000e309_1._1_1_ = s_GL013_Error_on_reading_file___00005744[2];
        DAT_0000e309_1._2_1_ = s_GL013_Error_on_reading_file___00005744[3];
        DAT_0000e309_1._3_1_ = s_GL013_Error_on_reading_file___00005744[4];
        DAT_0000e309_1._4_1_ = s_GL013_Error_on_reading_file___00005744[5];
        DAT_0000e309_1._5_1_ = s_GL013_Error_on_reading_file___00005744[6];
        DAT_0000e309_1._6_1_ = s_GL013_Error_on_reading_file___00005744[7];
        DAT_0000e311 = s_GL013_Error_on_reading_file___00005744[8];
        DAT_0000e311_1._0_1_ = s_GL013_Error_on_reading_file___00005744[9];
        DAT_0000e311_1._1_1_ = s_GL013_Error_on_reading_file___00005744[10];
        DAT_0000e311_1._2_1_ = s_GL013_Error_on_reading_file___00005744[0xb];
        DAT_0000e311_1._3_1_ = s_GL013_Error_on_reading_file___00005744[0xc];
        DAT_0000e311_1._4_1_ = s_GL013_Error_on_reading_file___00005744[0xd];
        DAT_0000e311_1._5_1_ = s_GL013_Error_on_reading_file___00005744[0xe];
        DAT_0000e311_1._6_1_ = s_GL013_Error_on_reading_file___00005744[0xf];
        DAT_0000e319 = s_GL013_Error_on_reading_file___00005744[0x10];
        DAT_0000e319_1._0_1_ = s_GL013_Error_on_reading_file___00005744[0x11];
        DAT_0000e319_1._1_1_ = s_GL013_Error_on_reading_file___00005744[0x12];
        DAT_0000e319_1._2_1_ = s_GL013_Error_on_reading_file___00005744[0x13];
        DAT_0000e319_1._3_1_ = s_GL013_Error_on_reading_file___00005744[0x14];
        DAT_0000e319_1._4_1_ = s_GL013_Error_on_reading_file___00005744[0x15];
        DAT_0000e319_1._5_1_ = s_GL013_Error_on_reading_file___00005744[0x16];
        DAT_0000e319_1._6_1_ = s_GL013_Error_on_reading_file___00005744[0x17];
        DAT_0000e321 = s_GL013_Error_on_reading_file___00005744[0x18];
        DAT_0000e321_1._0_1_ = s_GL013_Error_on_reading_file___00005744[0x19];
        DAT_0000e321_1._1_1_ = s_GL013_Error_on_reading_file___00005744[0x1a];
        DAT_0000e321_1._2_1_ = s_GL013_Error_on_reading_file___00005744[0x1b];
        DAT_0000e325 = s_GL013_Error_on_reading_file___00005744[0x1c];
        DAT_0000e325_1 = s_GL013_Error_on_reading_file___00005744[0x1d];
        DAT_0000e327 = s_GL014_Error_on_writing_table___00005763[0];
        DAT_0000e327_1._0_1_ = s_GL014_Error_on_writing_table___00005763[1];
        DAT_0000e327_1._1_1_ = s_GL014_Error_on_writing_table___00005763[2];
        DAT_0000e327_1._2_1_ = s_GL014_Error_on_writing_table___00005763[3];
        DAT_0000e327_1._3_1_ = s_GL014_Error_on_writing_table___00005763[4];
        DAT_0000e327_1._4_1_ = s_GL014_Error_on_writing_table___00005763[5];
        DAT_0000e327_1._5_1_ = s_GL014_Error_on_writing_table___00005763[6];
        DAT_0000e327_1._6_1_ = s_GL014_Error_on_writing_table___00005763[7];
        DAT_0000e32f = s_GL014_Error_on_writing_table___00005763[8];
        DAT_0000e32f_1._0_1_ = s_GL014_Error_on_writing_table___00005763[9];
        DAT_0000e32f_1._1_1_ = s_GL014_Error_on_writing_table___00005763[10];
        DAT_0000e32f_1._2_1_ = s_GL014_Error_on_writing_table___00005763[0xb];
        DAT_0000e32f_1._3_1_ = s_GL014_Error_on_writing_table___00005763[0xc];
        DAT_0000e32f_1._4_1_ = s_GL014_Error_on_writing_table___00005763[0xd];
        DAT_0000e32f_1._5_1_ = s_GL014_Error_on_writing_table___00005763[0xe];
        DAT_0000e32f_1._6_1_ = s_GL014_Error_on_writing_table___00005763[0xf];
        DAT_0000e337 = s_GL014_Error_on_writing_table___00005763[0x10];
        DAT_0000e337_1._0_1_ = s_GL014_Error_on_writing_table___00005763[0x11];
        DAT_0000e337_1._1_1_ = s_GL014_Error_on_writing_table___00005763[0x12];
        DAT_0000e337_1._2_1_ = s_GL014_Error_on_writing_table___00005763[0x13];
        DAT_0000e337_1._3_1_ = s_GL014_Error_on_writing_table___00005763[0x14];
        DAT_0000e337_1._4_1_ = s_GL014_Error_on_writing_table___00005763[0x15];
        DAT_0000e337_1._5_1_ = s_GL014_Error_on_writing_table___00005763[0x16];
        DAT_0000e337_1._6_1_ = s_GL014_Error_on_writing_table___00005763[0x17];
        DAT_0000e33f = s_GL014_Error_on_writing_table___00005763[0x18];
        DAT_0000e33f_1._0_1_ = s_GL014_Error_on_writing_table___00005763[0x19];
        DAT_0000e33f_1._1_1_ = s_GL014_Error_on_writing_table___00005763[0x1a];
        DAT_0000e33f_1._2_1_ = s_GL014_Error_on_writing_table___00005763[0x1b];
        DAT_0000e343 = s_GL014_Error_on_writing_table___00005763[0x1c];
        DAT_0000e343_1 = s_GL014_Error_on_writing_table___00005763[0x1d];
        DAT_0000e345 = s_GL014_Error_on_writing_table___00005763[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a43;
        _memcpy(&DAT_0000e346,"GL015 Error opening GLBatch Table = ",0x24);
        DAT_0000e36a = s_GL018_RDBMS_details___000057a8[0];
        DAT_0000e36a_1._0_1_ = s_GL018_RDBMS_details___000057a8[1];
        DAT_0000e36a_1._1_1_ = s_GL018_RDBMS_details___000057a8[2];
        DAT_0000e36a_1._2_1_ = s_GL018_RDBMS_details___000057a8[3];
        DAT_0000e36a_1._3_1_ = s_GL018_RDBMS_details___000057a8[4];
        DAT_0000e36a_1._4_1_ = s_GL018_RDBMS_details___000057a8[5];
        DAT_0000e36a_1._5_1_ = s_GL018_RDBMS_details___000057a8[6];
        DAT_0000e36a_1._6_1_ = s_GL018_RDBMS_details___000057a8[7];
        DAT_0000e372 = s_GL018_RDBMS_details___000057a8[8];
        DAT_0000e372_1._0_1_ = s_GL018_RDBMS_details___000057a8[9];
        DAT_0000e372_1._1_1_ = s_GL018_RDBMS_details___000057a8[10];
        DAT_0000e372_1._2_1_ = s_GL018_RDBMS_details___000057a8[0xb];
        DAT_0000e372_1._3_1_ = s_GL018_RDBMS_details___000057a8[0xc];
        DAT_0000e372_1._4_1_ = s_GL018_RDBMS_details___000057a8[0xd];
        DAT_0000e372_1._5_1_ = s_GL018_RDBMS_details___000057a8[0xe];
        DAT_0000e372_1._6_1_ = s_GL018_RDBMS_details___000057a8[0xf];
        DAT_0000e37a = s_GL018_RDBMS_details___000057a8[0x10];
        DAT_0000e37a_1._0_1_ = s_GL018_RDBMS_details___000057a8[0x11];
        DAT_0000e37a_1._1_1_ = s_GL018_RDBMS_details___000057a8[0x12];
        DAT_0000e37a_1._2_1_ = s_GL018_RDBMS_details___000057a8[0x13];
        DAT_0000e37e = s_GL018_RDBMS_details___000057a8[0x14];
        DAT_0000e37e_1 = s_GL018_RDBMS_details___000057a8[0x15];
        DAT_0000e380 = s_GL097_No_Batch_file_present_000057bf[0];
        DAT_0000e380_1._0_1_ = s_GL097_No_Batch_file_present_000057bf[1];
        DAT_0000e380_1._1_1_ = s_GL097_No_Batch_file_present_000057bf[2];
        DAT_0000e380_1._2_1_ = s_GL097_No_Batch_file_present_000057bf[3];
        DAT_0000e380_1._3_1_ = s_GL097_No_Batch_file_present_000057bf[4];
        DAT_0000e380_1._4_1_ = s_GL097_No_Batch_file_present_000057bf[5];
        DAT_0000e380_1._5_1_ = s_GL097_No_Batch_file_present_000057bf[6];
        DAT_0000e380_1._6_1_ = s_GL097_No_Batch_file_present_000057bf[7];
        DAT_0000e388 = s_GL097_No_Batch_file_present_000057bf[8];
        DAT_0000e388_1._0_1_ = s_GL097_No_Batch_file_present_000057bf[9];
        DAT_0000e388_1._1_1_ = s_GL097_No_Batch_file_present_000057bf[10];
        DAT_0000e388_1._2_1_ = s_GL097_No_Batch_file_present_000057bf[0xb];
        DAT_0000e388_1._3_1_ = s_GL097_No_Batch_file_present_000057bf[0xc];
        DAT_0000e388_1._4_1_ = s_GL097_No_Batch_file_present_000057bf[0xd];
        DAT_0000e388_1._5_1_ = s_GL097_No_Batch_file_present_000057bf[0xe];
        DAT_0000e388_1._6_1_ = s_GL097_No_Batch_file_present_000057bf[0xf];
        DAT_0000e390 = s_GL097_No_Batch_file_present_000057bf[0x10];
        DAT_0000e390_1._0_1_ = s_GL097_No_Batch_file_present_000057bf[0x11];
        DAT_0000e390_1._1_1_ = s_GL097_No_Batch_file_present_000057bf[0x12];
        DAT_0000e390_1._2_1_ = s_GL097_No_Batch_file_present_000057bf[0x13];
        DAT_0000e390_1._3_1_ = s_GL097_No_Batch_file_present_000057bf[0x14];
        DAT_0000e390_1._4_1_ = s_GL097_No_Batch_file_present_000057bf[0x15];
        DAT_0000e390_1._5_1_ = s_GL097_No_Batch_file_present_000057bf[0x16];
        DAT_0000e390_1._6_1_ = s_GL097_No_Batch_file_present_000057bf[0x17];
        DAT_0000e398 = s_GL097_No_Batch_file_present_000057bf[0x18];
        DAT_0000e398_1._0_1_ = s_GL097_No_Batch_file_present_000057bf[0x19];
        DAT_0000e398_1._1_1_ = s_GL097_No_Batch_file_present_000057bf[0x1a];
        DAT_0000e398_1._2_1_ = s_GL097_No_Batch_file_present_000057bf[0x1b];
        DAT_0000e39c = s_GL097_No_Batch_file_present_000057bf[0x1c];
        DAT_0000e39d = s_GL098_Rewriting_000057dd[0];
        DAT_0000e39d_1._0_1_ = s_GL098_Rewriting_000057dd[1];
        DAT_0000e39d_1._1_1_ = s_GL098_Rewriting_000057dd[2];
        DAT_0000e39d_1._2_1_ = s_GL098_Rewriting_000057dd[3];
        DAT_0000e39d_1._3_1_ = s_GL098_Rewriting_000057dd[4];
        DAT_0000e39d_1._4_1_ = s_GL098_Rewriting_000057dd[5];
        DAT_0000e39d_1._5_1_ = s_GL098_Rewriting_000057dd[6];
        DAT_0000e39d_1._6_1_ = s_GL098_Rewriting_000057dd[7];
        DAT_0000e3a5 = s_GL098_Rewriting_000057dd[8];
        DAT_0000e3a5_1._0_1_ = s_GL098_Rewriting_000057dd[9];
        DAT_0000e3a5_1._1_1_ = s_GL098_Rewriting_000057dd[10];
        DAT_0000e3a5_1._2_1_ = s_GL098_Rewriting_000057dd[0xb];
        DAT_0000e3a9 = s_GL098_Rewriting_000057dd[0xc];
        DAT_0000e3a9_1 = s_GL098_Rewriting_000057dd[0xd];
        DAT_0000e3ab = s_GL098_Rewriting_000057dd[0xe];
        DAT_0000e3ac = s_GL099_Ignoring__000057ed[0];
        DAT_0000e3ac_1._0_1_ = s_GL099_Ignoring__000057ed[1];
        DAT_0000e3ac_1._1_1_ = s_GL099_Ignoring__000057ed[2];
        DAT_0000e3ac_1._2_1_ = s_GL099_Ignoring__000057ed[3];
        DAT_0000e3ac_1._3_1_ = s_GL099_Ignoring__000057ed[4];
        DAT_0000e3ac_1._4_1_ = s_GL099_Ignoring__000057ed[5];
        DAT_0000e3ac_1._5_1_ = s_GL099_Ignoring__000057ed[6];
        DAT_0000e3ac_1._6_1_ = s_GL099_Ignoring__000057ed[7];
        DAT_0000e3b4 = s_GL099_Ignoring__000057ed[8];
        DAT_0000e3b4_1._0_1_ = s_GL099_Ignoring__000057ed[9];
        DAT_0000e3b4_1._1_1_ = s_GL099_Ignoring__000057ed[10];
        DAT_0000e3b4_1._2_1_ = s_GL099_Ignoring__000057ed[0xb];
        DAT_0000e3b8 = s_GL099_Ignoring__000057ed[0xc];
        DAT_0000e3b8_1 = s_GL099_Ignoring__000057ed[0xd];
        DAT_0000e3ba = s_GL099_Ignoring__000057ed[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b39;
        _memset(&_glbatchLD__b_484,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b53;
        _cob_file_malloc(&_glbatchLD__h_SYSTEM_FILE,&_glbatchLD__k_SYSTEM_FILE,1,0);
        *_glbatchLD__k_SYSTEM_FILE = &_glbatchLD__f_344;
        *(undefined4 *)((long)_glbatchLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_glbatchLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_glbatchLD__h_SYSTEM_FILE = "system-file";
        _glbatchLD__h_SYSTEM_FILE[1] = &_glbatchLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bb9;
        _memset(&_glbatchLD__h_SYSTEM_FILE_status,0x30,2);
        _glbatchLD__h_SYSTEM_FILE[2] = &_glbatchLD__f_417;
        _glbatchLD__h_SYSTEM_FILE[3] = &_glbatchLD__f_275;
        _glbatchLD__h_SYSTEM_FILE[4] = 0;
        _glbatchLD__h_SYSTEM_FILE[10] = 0x400;
        _glbatchLD__h_SYSTEM_FILE[0xb] = 0x400;
        _glbatchLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_glbatchLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_glbatchLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_glbatchLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_glbatchLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_glbatchLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_glbatchLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_glbatchLD__h_SYSTEM_FILE + 0xf) = 1;
        _glbatchLD__initialized = 1;
      }
      *(int *)(_glbatchLD__module + 0x60) = *(int *)(_glbatchLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002edc;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d89;
        _cob_get_environment(&_c_28,&_glbatchLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d9c;
        _cob_get_environment(&_c_29,&_glbatchLD__f_279);
        if ((_glbatchLD__b_280 == ' ') || (_glbatchLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ddf;
          _cob_display_field(&_glbatchLD__f_472,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e07;
          _cob_display_field(&_glbatchLD__f_471,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e27;
          _cob_accept_field(&_glbatchLD__f_290,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004da6;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e55;
          _cob_stop_run(_glbatchLD__b_2);
        }
        if ((_glbatchLD__b_280 == '\\') || (_glbatchLD__b_280 == '/')) {
          _glbatchLD__b_278 = _glbatchLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004d6f:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004da6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004dab;
  ___stack_chk_fail();
}


// ========================================
// Function: _glbatchLD_module_init
// Address:  00004db0
// ========================================

void _glbatchLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "glbatchLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:02";
  *(char **)(param_1 + 0x20) = "glbatchLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da9e;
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
// Address:  00004f1f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004f25
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004f2b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004f31
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004f37
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004f3d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004f43
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004f49
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004f4f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004f55
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004f5b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004f61
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004f67
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004f6d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004f73
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004f79
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004f7f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004f85
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004f8b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004f91
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004f97
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004f9d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004fa3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004fa9
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004faf
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004fb5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00004fbb
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004fc1
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004fc7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004fcd
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004fd3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004fd9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004fdf
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004fe5
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004feb
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004ff1
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004ff7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004ffd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005003
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
