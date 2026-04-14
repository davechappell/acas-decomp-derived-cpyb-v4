// Ghidra decompiled output for: common_irspostingLD.dylib
// Decompiled at: Mon Apr 06 13:10:36 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irspostingLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irspostingLD
// Address:  00000710
// ========================================

void _irspostingLD(void)

{
  _irspostingLD_(0);
  return;
}


// ========================================
// Function: _irspostingLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irspostingLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
  long local_1048;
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
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_irspostingLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004f2b;
        }
        if ((_irspostingLD__module != 0) && (*(int *)(_irspostingLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006010 != local_10) goto LAB_00004f62;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4e90;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irspostingLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4eb7;
          _cob_close(_irspostingLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4eca;
        _cob_file_free(&_irspostingLD__h_SYSTEM_FILE,&_irspostingLD__k_SYSTEM_FILE);
        __irspostingLD__call_ACAS__Sysout = 0;
        __irspostingLD__call_MySQL_commit = 0;
        __irspostingLD__call_MySQL_rollback = 0;
        __irspostingLD__call_acasirsub4 = 0;
        __irspostingLD__call_acas__get__params = 0;
        _irspostingLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f17;
        _cob_module_free(&_irspostingLD__module);
        _irspostingLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irspostingLD__module,&local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      if (**(long **)(local_1048 + 8) == 0) {
LAB_000007f2:
        *(undefined1 **)(_irspostingLD__module + 8) = local_38;
        local_1020 = 0;
        local_1028 = &DAT_00003932;
        if (_irspostingLD__initialized == 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x395f;
          _irspostingLD_module_init(_irspostingLD__module);
          *(undefined8 *)(_irspostingLD__module + 0x38) = 0;
          *(undefined **)(_irspostingLD__module + 0x40) = &_irspostingLD__f_476;
          *(undefined8 *)(_irspostingLD__module + 0x48) = 0;
          *(undefined8 *)(_irspostingLD__module + 0x98) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xa0) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xa8) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xb0) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xc0) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xb8) = 0;
          *(undefined8 *)(_irspostingLD__module + 200) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xd0) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xd8) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xe0) = 0;
          *(undefined8 *)(_irspostingLD__module + 0xe8) = 0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3a61;
          _cob_set_cancel(_irspostingLD__module);
          _irspostingLD__b_2 = 0;
          _irspostingLD__b_276 = s_irspostingLD__3_02_15__0000557c[0];
          _irspostingLD__b_276_1._0_1_ = s_irspostingLD__3_02_15__0000557c[1];
          _irspostingLD__b_276_1._1_1_ = s_irspostingLD__3_02_15__0000557c[2];
          _irspostingLD__b_276_1._2_1_ = s_irspostingLD__3_02_15__0000557c[3];
          _irspostingLD__b_276_1._3_1_ = s_irspostingLD__3_02_15__0000557c[4];
          _irspostingLD__b_276_1._4_1_ = s_irspostingLD__3_02_15__0000557c[5];
          _irspostingLD__b_276_1._5_1_ = s_irspostingLD__3_02_15__0000557c[6];
          _irspostingLD__b_276_1._6_1_ = s_irspostingLD__3_02_15__0000557c[7];
          DAT_00007bb8 = s_irspostingLD__3_02_15__0000557c[8];
          DAT_00007bb8_1._0_1_ = s_irspostingLD__3_02_15__0000557c[9];
          DAT_00007bb8_1._1_1_ = s_irspostingLD__3_02_15__0000557c[10];
          DAT_00007bb8_1._2_1_ = s_irspostingLD__3_02_15__0000557c[0xb];
          DAT_00007bb8_1._3_1_ = s_irspostingLD__3_02_15__0000557c[0xc];
          DAT_00007bb8_1._4_1_ = s_irspostingLD__3_02_15__0000557c[0xd];
          DAT_00007bb8_1._5_1_ = s_irspostingLD__3_02_15__0000557c[0xe];
          DAT_00007bb8_1._6_1_ = s_irspostingLD__3_02_15__0000557c[0xf];
          DAT_00007bc0 = s_irspostingLD__3_02_15__0000557c[0x10];
          DAT_00007bc0_1._0_1_ = s_irspostingLD__3_02_15__0000557c[0x11];
          DAT_00007bc0_1._1_1_ = s_irspostingLD__3_02_15__0000557c[0x12];
          DAT_00007bc0_1._2_1_ = s_irspostingLD__3_02_15__0000557c[0x13];
          DAT_00007bc4 = s_irspostingLD__3_02_15__0000557c[0x14];
          DAT_00007bc4_1 = s_irspostingLD__3_02_15__0000557c[0x15];
          _irspostingLD__b_277 = 0;
          _irspostingLD__b_278 = '/';
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3ac5;
          _memset(&_irspostingLD__b_279,0x20,0x200);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3adb;
          _memset(&_irspostingLD__b_280,0x20,500);
          _irspostingLD__b_281 = 0x30;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3af8;
          _memset(&_irspostingLD__b_282,0x20,0x41a);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3b0e;
          _memset(&_irspostingLD__b_284,0x20,0x20d);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3b24;
          _memset(&_irspostingLD__b_285,0x30,6);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3b3e;
          _memset(&DAT_00008636,0x30,6);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3b58;
          _memset(&DAT_0000863c,0x30,6);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3b72;
          _memset(&DAT_00008642,0x30,6);
          DAT_00008648 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3b8f;
          _memset(&_irspostingLD__b_291,0x20,0xa0);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba5;
          _memset(&_irspostingLD__b_292,0x30,2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbb;
          _memset(&_irspostingLD__b_293,0x20,0x144);
          _irspostingLD__b_300 = 0x30;
          _irspostingLD__b_301 = s_000000_00005593[0];
          _irspostingLD__b_301_1._0_1_ = s_000000_00005593[1];
          _irspostingLD__b_301_1._1_1_ = s_000000_00005593[2];
          _irspostingLD__b_301_1._2_1_ = s_000000_00005593[3];
          DAT_00008864 = s_000000_00005593[4];
          DAT_00008864_1 = s_000000_00005593[5];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf2;
          _cob_chain_setup(&_irspostingLD__b_301,1,6);
          _irspostingLD__b_306 = s_000000_00005593[0];
          _irspostingLD__b_306_1._0_1_ = s_000000_00005593[1];
          _irspostingLD__b_306_1._1_1_ = s_000000_00005593[2];
          _irspostingLD__b_306_1._2_1_ = s_000000_00005593[3];
          DAT_00008874 = s_000000_00005593[4];
          DAT_00008874_1 = s_000000_00005593[5];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3c22;
          _cob_chain_setup(&_irspostingLD__b_306,2,6);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3c38;
          _memset(&_irspostingLD__b_311,0x30,6);
          _irspostingLD__b_316 = 0x31;
          DAT_00008891 = 0x30;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3c60;
          _memset(&DAT_00008892,0x30,6);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3c76;
          _memset(&_irspostingLD__b_322,0x30,5);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3c90;
          _memset(&DAT_000088a5,0x20,10);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3caa;
          _memset(&DAT_000088af,0x30,0x13);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3cc4;
          _memset(&DAT_000088c2,0x20,0x20);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3cde;
          _memset(&DAT_000088e2,0x30,2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf8;
          _memset(&DAT_000088e4,0x20,2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3d12;
          _memset(&DAT_000088e6,0x30,9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3d28;
          _memset(&_irspostingLD__b_333,0x30,3);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3d3f;
          _memset(&DAT_000088f3,0,4);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3d59;
          _memset(&DAT_000088f7,0x30,2);
          DAT_000088f9 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3d7a;
          _memset(&DAT_000088fa,0x30,8);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3d94;
          _memset(&DAT_00008902,0x20,0x20d);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3db1;
          _memset(&DAT_00008b0f,0x20,0x20d);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3dce;
          _memset(&DAT_00008d1c,0x20,0x16);
          DAT_00008d32 = 0x20;
          DAT_00008d33 = 0x30;
          DAT_00008d34 = 0x30;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e00;
          _memset(&DAT_00008d35,0x30,3);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e1d;
          _memset(&DAT_00008d38,0x20,5);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e3a;
          _memset(&DAT_00008d3d,0x20,0x200);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e57;
          _memset(&DAT_00008f3d,0x20,5);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e74;
          _memset(&DAT_00008f42,0x20,0x40);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e91;
          _memset(&DAT_00008f82,0x20,0xe7);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3eae;
          _memset(&DAT_00009069,0x30,2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3ecb;
          _memset(&DAT_0000906b,0x30,7);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3ee8;
          _memset(&DAT_00009072,0x20,0xc);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3f05;
          _memset(&DAT_0000907e,0x20,0xc);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3f22;
          _memset(&DAT_0000908a,0x20,0xc);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3f;
          _memset(&DAT_00009096,0x20,0x20);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3f5c;
          _memset(&DAT_000090b6,0x20,0x40);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3f79;
          _memset(&DAT_000090f6,0x20,5);
          DAT_000090fb = 0x30;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3f9d;
          _memset(&DAT_000090fc,0x30,5);
          _irspostingLD__b_404 = s_pretrans_tmp_0000559a[0];
          _irspostingLD__b_404_1._0_1_ = s_pretrans_tmp_0000559a[1];
          _irspostingLD__b_404_1._1_1_ = s_pretrans_tmp_0000559a[2];
          _irspostingLD__b_404_1._2_1_ = s_pretrans_tmp_0000559a[3];
          _irspostingLD__b_404_1._3_1_ = s_pretrans_tmp_0000559a[4];
          _irspostingLD__b_404_1._4_1_ = s_pretrans_tmp_0000559a[5];
          _irspostingLD__b_404_1._5_1_ = s_pretrans_tmp_0000559a[6];
          _irspostingLD__b_404_1._6_1_ = s_pretrans_tmp_0000559a[7];
          DAT_00009118 = s_pretrans_tmp_0000559a[8];
          DAT_00009118_1._0_1_ = s_pretrans_tmp_0000559a[9];
          DAT_00009118_1._1_1_ = s_pretrans_tmp_0000559a[10];
          DAT_00009118_1._2_1_ = s_pretrans_tmp_0000559a[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3fd1;
          _memset(&DAT_0000911c,0x20,0x208);
          DAT_00009324 = s_postrans_tmp_000055a7[0];
          DAT_00009324_1._0_1_ = s_postrans_tmp_000055a7[1];
          DAT_00009324_1._1_1_ = s_postrans_tmp_000055a7[2];
          DAT_00009324_1._2_1_ = s_postrans_tmp_000055a7[3];
          DAT_00009324_1._3_1_ = s_postrans_tmp_000055a7[4];
          DAT_00009324_1._4_1_ = s_postrans_tmp_000055a7[5];
          DAT_00009324_1._5_1_ = s_postrans_tmp_000055a7[6];
          DAT_00009324_1._6_1_ = s_postrans_tmp_000055a7[7];
          DAT_0000932c = s_postrans_tmp_000055a7[8];
          DAT_0000932c_1._0_1_ = s_postrans_tmp_000055a7[9];
          DAT_0000932c_1._1_1_ = s_postrans_tmp_000055a7[10];
          DAT_0000932c_1._2_1_ = s_postrans_tmp_000055a7[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x400c;
          _memset(&DAT_00009330,0x20,0x208);
          DAT_00009538 = s_system_dat_000055b4[0];
          DAT_00009538_1._0_1_ = s_system_dat_000055b4[1];
          DAT_00009538_1._1_1_ = s_system_dat_000055b4[2];
          DAT_00009538_1._2_1_ = s_system_dat_000055b4[3];
          DAT_00009538_1._3_1_ = s_system_dat_000055b4[4];
          DAT_00009538_1._4_1_ = s_system_dat_000055b4[5];
          DAT_00009538_1._5_1_ = s_system_dat_000055b4[6];
          DAT_00009538_1._6_1_ = s_system_dat_000055b4[7];
          DAT_00009540 = s_system_dat_000055b4[8];
          DAT_00009540_1 = s_system_dat_000055b4[9];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4049;
          _memset(&DAT_00009542,0x20,0x20a);
          DAT_0000974c = s_archive_dat_000055bf[0];
          DAT_0000974c_1._0_1_ = s_archive_dat_000055bf[1];
          DAT_0000974c_1._1_1_ = s_archive_dat_000055bf[2];
          DAT_0000974c_1._2_1_ = s_archive_dat_000055bf[3];
          DAT_0000974c_1._3_1_ = s_archive_dat_000055bf[4];
          DAT_0000974c_1._4_1_ = s_archive_dat_000055bf[5];
          DAT_0000974c_1._5_1_ = s_archive_dat_000055bf[6];
          DAT_0000974c_1._6_1_ = s_archive_dat_000055bf[7];
          DAT_00009754 = s_archive_dat_000055bf[8];
          DAT_00009754_1 = s_archive_dat_000055bf[9];
          DAT_00009756 = s_archive_dat_000055bf[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4092;
          _memset(&DAT_00009757,0x20,0x209);
          DAT_00009960 = s_final_dat_000055cb[0];
          DAT_00009960_1._0_1_ = s_final_dat_000055cb[1];
          DAT_00009960_1._1_1_ = s_final_dat_000055cb[2];
          DAT_00009960_1._2_1_ = s_final_dat_000055cb[3];
          DAT_00009960_1._3_1_ = s_final_dat_000055cb[4];
          DAT_00009960_1._4_1_ = s_final_dat_000055cb[5];
          DAT_00009960_1._5_1_ = s_final_dat_000055cb[6];
          DAT_00009960_1._6_1_ = s_final_dat_000055cb[7];
          DAT_00009968 = s_final_dat_000055cb[8];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x40cd;
          _memset(&DAT_00009969,0x20,0x20b);
          DAT_00009b74 = s_slautogen_dat_000055d5[0];
          DAT_00009b74_1._0_1_ = s_slautogen_dat_000055d5[1];
          DAT_00009b74_1._1_1_ = s_slautogen_dat_000055d5[2];
          DAT_00009b74_1._2_1_ = s_slautogen_dat_000055d5[3];
          DAT_00009b74_1._3_1_ = s_slautogen_dat_000055d5[4];
          DAT_00009b74_1._4_1_ = s_slautogen_dat_000055d5[5];
          DAT_00009b74_1._5_1_ = s_slautogen_dat_000055d5[6];
          DAT_00009b74_1._6_1_ = s_slautogen_dat_000055d5[7];
          DAT_00009b7c = s_slautogen_dat_000055d5[8];
          DAT_00009b7c_1._0_1_ = s_slautogen_dat_000055d5[9];
          DAT_00009b7c_1._1_1_ = s_slautogen_dat_000055d5[10];
          DAT_00009b7c_1._2_1_ = s_slautogen_dat_000055d5[0xb];
          DAT_00009b80 = s_slautogen_dat_000055d5[0xc];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4114;
          _memset(&DAT_00009b81,0x20,0x207);
          DAT_00009d88 = s_ledger_dat_000055e3[0];
          DAT_00009d88_1._0_1_ = s_ledger_dat_000055e3[1];
          DAT_00009d88_1._1_1_ = s_ledger_dat_000055e3[2];
          DAT_00009d88_1._2_1_ = s_ledger_dat_000055e3[3];
          DAT_00009d88_1._3_1_ = s_ledger_dat_000055e3[4];
          DAT_00009d88_1._4_1_ = s_ledger_dat_000055e3[5];
          DAT_00009d88_1._5_1_ = s_ledger_dat_000055e3[6];
          DAT_00009d88_1._6_1_ = s_ledger_dat_000055e3[7];
          DAT_00009d90 = s_ledger_dat_000055e3[8];
          DAT_00009d90_1 = s_ledger_dat_000055e3[9];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4151;
          _memset(&DAT_00009d92,0x20,0x20a);
          DAT_00009f9c = s_posting_dat_000055ee[0];
          DAT_00009f9c_1._0_1_ = s_posting_dat_000055ee[1];
          DAT_00009f9c_1._1_1_ = s_posting_dat_000055ee[2];
          DAT_00009f9c_1._2_1_ = s_posting_dat_000055ee[3];
          DAT_00009f9c_1._3_1_ = s_posting_dat_000055ee[4];
          DAT_00009f9c_1._4_1_ = s_posting_dat_000055ee[5];
          DAT_00009f9c_1._5_1_ = s_posting_dat_000055ee[6];
          DAT_00009f9c_1._6_1_ = s_posting_dat_000055ee[7];
          DAT_00009fa4 = s_posting_dat_000055ee[8];
          DAT_00009fa4_1 = s_posting_dat_000055ee[9];
          DAT_00009fa6 = s_posting_dat_000055ee[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x419a;
          _memset(&DAT_00009fa7,0x20,0x209);
          DAT_0000a1b0 = s_batch_dat_000055fa[0];
          DAT_0000a1b0_1._0_1_ = s_batch_dat_000055fa[1];
          DAT_0000a1b0_1._1_1_ = s_batch_dat_000055fa[2];
          DAT_0000a1b0_1._2_1_ = s_batch_dat_000055fa[3];
          DAT_0000a1b0_1._3_1_ = s_batch_dat_000055fa[4];
          DAT_0000a1b0_1._4_1_ = s_batch_dat_000055fa[5];
          DAT_0000a1b0_1._5_1_ = s_batch_dat_000055fa[6];
          DAT_0000a1b0_1._6_1_ = s_batch_dat_000055fa[7];
          DAT_0000a1b8 = s_batch_dat_000055fa[8];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x41d5;
          _memset(&DAT_0000a1b9,0x20,0x20b);
          DAT_0000a3c4 = s_postings2irs_dat_00005604[0];
          DAT_0000a3c4_1._0_1_ = s_postings2irs_dat_00005604[1];
          DAT_0000a3c4_1._1_1_ = s_postings2irs_dat_00005604[2];
          DAT_0000a3c4_1._2_1_ = s_postings2irs_dat_00005604[3];
          DAT_0000a3c4_1._3_1_ = s_postings2irs_dat_00005604[4];
          DAT_0000a3c4_1._4_1_ = s_postings2irs_dat_00005604[5];
          DAT_0000a3c4_1._5_1_ = s_postings2irs_dat_00005604[6];
          DAT_0000a3c4_1._6_1_ = s_postings2irs_dat_00005604[7];
          DAT_0000a3cc = s_postings2irs_dat_00005604[8];
          DAT_0000a3cc_1._0_1_ = s_postings2irs_dat_00005604[9];
          DAT_0000a3cc_1._1_1_ = s_postings2irs_dat_00005604[10];
          DAT_0000a3cc_1._2_1_ = s_postings2irs_dat_00005604[0xb];
          DAT_0000a3cc_1._3_1_ = s_postings2irs_dat_00005604[0xc];
          DAT_0000a3cc_1._4_1_ = s_postings2irs_dat_00005604[0xd];
          DAT_0000a3cc_1._5_1_ = s_postings2irs_dat_00005604[0xe];
          DAT_0000a3cc_1._6_1_ = s_postings2irs_dat_00005604[0xf];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4212;
          _memset(&DAT_0000a3d4,0x20,0x204);
          DAT_0000a5d8 = s_tmp_stock_dat_00005615[0];
          DAT_0000a5d8_1._0_1_ = s_tmp_stock_dat_00005615[1];
          DAT_0000a5d8_1._1_1_ = s_tmp_stock_dat_00005615[2];
          DAT_0000a5d8_1._2_1_ = s_tmp_stock_dat_00005615[3];
          DAT_0000a5d8_1._3_1_ = s_tmp_stock_dat_00005615[4];
          DAT_0000a5d8_1._4_1_ = s_tmp_stock_dat_00005615[5];
          DAT_0000a5d8_1._5_1_ = s_tmp_stock_dat_00005615[6];
          DAT_0000a5d8_1._6_1_ = s_tmp_stock_dat_00005615[7];
          DAT_0000a5e0 = s_tmp_stock_dat_00005615[8];
          DAT_0000a5e0_1._0_1_ = s_tmp_stock_dat_00005615[9];
          DAT_0000a5e0_1._1_1_ = s_tmp_stock_dat_00005615[10];
          DAT_0000a5e0_1._2_1_ = s_tmp_stock_dat_00005615[0xb];
          DAT_0000a5e4 = s_tmp_stock_dat_00005615[0xc];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4259;
          _memset(&DAT_0000a5e5,0x20,0x207);
          DAT_0000a7ec = s_staudit_dat_00005623[0];
          DAT_0000a7ec_1._0_1_ = s_staudit_dat_00005623[1];
          DAT_0000a7ec_1._1_1_ = s_staudit_dat_00005623[2];
          DAT_0000a7ec_1._2_1_ = s_staudit_dat_00005623[3];
          DAT_0000a7ec_1._3_1_ = s_staudit_dat_00005623[4];
          DAT_0000a7ec_1._4_1_ = s_staudit_dat_00005623[5];
          DAT_0000a7ec_1._5_1_ = s_staudit_dat_00005623[6];
          DAT_0000a7ec_1._6_1_ = s_staudit_dat_00005623[7];
          DAT_0000a7f4 = s_staudit_dat_00005623[8];
          DAT_0000a7f4_1 = s_staudit_dat_00005623[9];
          DAT_0000a7f6 = s_staudit_dat_00005623[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x42a2;
          _memset(&DAT_0000a7f7,0x20,0x209);
          DAT_0000aa00 = s_stockctl_dat_0000562f[0];
          DAT_0000aa00_1._0_1_ = s_stockctl_dat_0000562f[1];
          DAT_0000aa00_1._1_1_ = s_stockctl_dat_0000562f[2];
          DAT_0000aa00_1._2_1_ = s_stockctl_dat_0000562f[3];
          DAT_0000aa00_1._3_1_ = s_stockctl_dat_0000562f[4];
          DAT_0000aa00_1._4_1_ = s_stockctl_dat_0000562f[5];
          DAT_0000aa00_1._5_1_ = s_stockctl_dat_0000562f[6];
          DAT_0000aa00_1._6_1_ = s_stockctl_dat_0000562f[7];
          DAT_0000aa08 = s_stockctl_dat_0000562f[8];
          DAT_0000aa08_1._0_1_ = s_stockctl_dat_0000562f[9];
          DAT_0000aa08_1._1_1_ = s_stockctl_dat_0000562f[10];
          DAT_0000aa08_1._2_1_ = s_stockctl_dat_0000562f[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x42dd;
          _memset(&DAT_0000aa0c,0x20,0x208);
          DAT_0000ac14 = s_salesled_dat_0000563c[0];
          DAT_0000ac14_1._0_1_ = s_salesled_dat_0000563c[1];
          DAT_0000ac14_1._1_1_ = s_salesled_dat_0000563c[2];
          DAT_0000ac14_1._2_1_ = s_salesled_dat_0000563c[3];
          DAT_0000ac14_1._3_1_ = s_salesled_dat_0000563c[4];
          DAT_0000ac14_1._4_1_ = s_salesled_dat_0000563c[5];
          DAT_0000ac14_1._5_1_ = s_salesled_dat_0000563c[6];
          DAT_0000ac14_1._6_1_ = s_salesled_dat_0000563c[7];
          DAT_0000ac1c = s_salesled_dat_0000563c[8];
          DAT_0000ac1c_1._0_1_ = s_salesled_dat_0000563c[9];
          DAT_0000ac1c_1._1_1_ = s_salesled_dat_0000563c[10];
          DAT_0000ac1c_1._2_1_ = s_salesled_dat_0000563c[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4318;
          _memset(&DAT_0000ac20,0x20,0x208);
          DAT_0000ae28 = s_value_dat_00005649[0];
          DAT_0000ae28_1._0_1_ = s_value_dat_00005649[1];
          DAT_0000ae28_1._1_1_ = s_value_dat_00005649[2];
          DAT_0000ae28_1._2_1_ = s_value_dat_00005649[3];
          DAT_0000ae28_1._3_1_ = s_value_dat_00005649[4];
          DAT_0000ae28_1._4_1_ = s_value_dat_00005649[5];
          DAT_0000ae28_1._5_1_ = s_value_dat_00005649[6];
          DAT_0000ae28_1._6_1_ = s_value_dat_00005649[7];
          DAT_0000ae30 = s_value_dat_00005649[8];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4353;
          _memset(&DAT_0000ae31,0x20,0x20b);
          DAT_0000b03c = s_delivery_dat_00005653[0];
          DAT_0000b03c_1._0_1_ = s_delivery_dat_00005653[1];
          DAT_0000b03c_1._1_1_ = s_delivery_dat_00005653[2];
          DAT_0000b03c_1._2_1_ = s_delivery_dat_00005653[3];
          DAT_0000b03c_1._3_1_ = s_delivery_dat_00005653[4];
          DAT_0000b03c_1._4_1_ = s_delivery_dat_00005653[5];
          DAT_0000b03c_1._5_1_ = s_delivery_dat_00005653[6];
          DAT_0000b03c_1._6_1_ = s_delivery_dat_00005653[7];
          DAT_0000b044 = s_delivery_dat_00005653[8];
          DAT_0000b044_1._0_1_ = s_delivery_dat_00005653[9];
          DAT_0000b044_1._1_1_ = s_delivery_dat_00005653[10];
          DAT_0000b044_1._2_1_ = s_delivery_dat_00005653[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x438e;
          _memset(&DAT_0000b048,0x20,0x208);
          DAT_0000b250 = s_analysis_dat_00005660[0];
          DAT_0000b250_1._0_1_ = s_analysis_dat_00005660[1];
          DAT_0000b250_1._1_1_ = s_analysis_dat_00005660[2];
          DAT_0000b250_1._2_1_ = s_analysis_dat_00005660[3];
          DAT_0000b250_1._3_1_ = s_analysis_dat_00005660[4];
          DAT_0000b250_1._4_1_ = s_analysis_dat_00005660[5];
          DAT_0000b250_1._5_1_ = s_analysis_dat_00005660[6];
          DAT_0000b250_1._6_1_ = s_analysis_dat_00005660[7];
          DAT_0000b258 = s_analysis_dat_00005660[8];
          DAT_0000b258_1._0_1_ = s_analysis_dat_00005660[9];
          DAT_0000b258_1._1_1_ = s_analysis_dat_00005660[10];
          DAT_0000b258_1._2_1_ = s_analysis_dat_00005660[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x43c9;
          _memset(&DAT_0000b25c,0x20,0x208);
          DAT_0000b464 = s_invoice_dat_0000566d[0];
          DAT_0000b464_1._0_1_ = s_invoice_dat_0000566d[1];
          DAT_0000b464_1._1_1_ = s_invoice_dat_0000566d[2];
          DAT_0000b464_1._2_1_ = s_invoice_dat_0000566d[3];
          DAT_0000b464_1._3_1_ = s_invoice_dat_0000566d[4];
          DAT_0000b464_1._4_1_ = s_invoice_dat_0000566d[5];
          DAT_0000b464_1._5_1_ = s_invoice_dat_0000566d[6];
          DAT_0000b464_1._6_1_ = s_invoice_dat_0000566d[7];
          DAT_0000b46c = s_invoice_dat_0000566d[8];
          DAT_0000b46c_1 = s_invoice_dat_0000566d[9];
          DAT_0000b46e = s_invoice_dat_0000566d[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4412;
          _memset(&DAT_0000b46f,0x20,0x209);
          DAT_0000b678 = s_delinvno_dat_00005679[0];
          DAT_0000b678_1._0_1_ = s_delinvno_dat_00005679[1];
          DAT_0000b678_1._1_1_ = s_delinvno_dat_00005679[2];
          DAT_0000b678_1._2_1_ = s_delinvno_dat_00005679[3];
          DAT_0000b678_1._3_1_ = s_delinvno_dat_00005679[4];
          DAT_0000b678_1._4_1_ = s_delinvno_dat_00005679[5];
          DAT_0000b678_1._5_1_ = s_delinvno_dat_00005679[6];
          DAT_0000b678_1._6_1_ = s_delinvno_dat_00005679[7];
          DAT_0000b680 = s_delinvno_dat_00005679[8];
          DAT_0000b680_1._0_1_ = s_delinvno_dat_00005679[9];
          DAT_0000b680_1._1_1_ = s_delinvno_dat_00005679[10];
          DAT_0000b680_1._2_1_ = s_delinvno_dat_00005679[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x444d;
          _memset(&DAT_0000b684,0x20,0x208);
          DAT_0000b88c = s_openitm2_dat_00005686[0];
          DAT_0000b88c_1._0_1_ = s_openitm2_dat_00005686[1];
          DAT_0000b88c_1._1_1_ = s_openitm2_dat_00005686[2];
          DAT_0000b88c_1._2_1_ = s_openitm2_dat_00005686[3];
          DAT_0000b88c_1._3_1_ = s_openitm2_dat_00005686[4];
          DAT_0000b88c_1._4_1_ = s_openitm2_dat_00005686[5];
          DAT_0000b88c_1._5_1_ = s_openitm2_dat_00005686[6];
          DAT_0000b88c_1._6_1_ = s_openitm2_dat_00005686[7];
          DAT_0000b894 = s_openitm2_dat_00005686[8];
          DAT_0000b894_1._0_1_ = s_openitm2_dat_00005686[9];
          DAT_0000b894_1._1_1_ = s_openitm2_dat_00005686[10];
          DAT_0000b894_1._2_1_ = s_openitm2_dat_00005686[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4488;
          _memset(&DAT_0000b898,0x20,0x208);
          DAT_0000baa0 = s_openitm3_dat_00005693[0];
          DAT_0000baa0_1._0_1_ = s_openitm3_dat_00005693[1];
          DAT_0000baa0_1._1_1_ = s_openitm3_dat_00005693[2];
          DAT_0000baa0_1._2_1_ = s_openitm3_dat_00005693[3];
          DAT_0000baa0_1._3_1_ = s_openitm3_dat_00005693[4];
          DAT_0000baa0_1._4_1_ = s_openitm3_dat_00005693[5];
          DAT_0000baa0_1._5_1_ = s_openitm3_dat_00005693[6];
          DAT_0000baa0_1._6_1_ = s_openitm3_dat_00005693[7];
          DAT_0000baa8 = s_openitm3_dat_00005693[8];
          DAT_0000baa8_1._0_1_ = s_openitm3_dat_00005693[9];
          DAT_0000baa8_1._1_1_ = s_openitm3_dat_00005693[10];
          DAT_0000baa8_1._2_1_ = s_openitm3_dat_00005693[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x44c3;
          _memset(&DAT_0000baac,0x20,0x208);
          DAT_0000bcb4 = s_oisort_wrk_000056a0[0];
          DAT_0000bcb4_1._0_1_ = s_oisort_wrk_000056a0[1];
          DAT_0000bcb4_1._1_1_ = s_oisort_wrk_000056a0[2];
          DAT_0000bcb4_1._2_1_ = s_oisort_wrk_000056a0[3];
          DAT_0000bcb4_1._3_1_ = s_oisort_wrk_000056a0[4];
          DAT_0000bcb4_1._4_1_ = s_oisort_wrk_000056a0[5];
          DAT_0000bcb4_1._5_1_ = s_oisort_wrk_000056a0[6];
          DAT_0000bcb4_1._6_1_ = s_oisort_wrk_000056a0[7];
          DAT_0000bcbc = s_oisort_wrk_000056a0[8];
          DAT_0000bcbc_1 = s_oisort_wrk_000056a0[9];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4500;
          _memset(&DAT_0000bcbe,0x20,0x20a);
          DAT_0000bec8 = s_work_tmp_000056ab[0];
          DAT_0000bec8_1._0_1_ = s_work_tmp_000056ab[1];
          DAT_0000bec8_1._1_1_ = s_work_tmp_000056ab[2];
          DAT_0000bec8_1._2_1_ = s_work_tmp_000056ab[3];
          DAT_0000bec8_1._3_1_ = s_work_tmp_000056ab[4];
          DAT_0000bec8_1._4_1_ = s_work_tmp_000056ab[5];
          DAT_0000bec8_1._5_1_ = s_work_tmp_000056ab[6];
          DAT_0000bec8_1._6_1_ = s_work_tmp_000056ab[7];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x452f;
          _memset(&DAT_0000bed0,0x20,0x20c);
          DAT_0000c0dc = s_purchled_dat_000056b4[0];
          DAT_0000c0dc_1._0_1_ = s_purchled_dat_000056b4[1];
          DAT_0000c0dc_1._1_1_ = s_purchled_dat_000056b4[2];
          DAT_0000c0dc_1._2_1_ = s_purchled_dat_000056b4[3];
          DAT_0000c0dc_1._3_1_ = s_purchled_dat_000056b4[4];
          DAT_0000c0dc_1._4_1_ = s_purchled_dat_000056b4[5];
          DAT_0000c0dc_1._5_1_ = s_purchled_dat_000056b4[6];
          DAT_0000c0dc_1._6_1_ = s_purchled_dat_000056b4[7];
          DAT_0000c0e4 = s_purchled_dat_000056b4[8];
          DAT_0000c0e4_1._0_1_ = s_purchled_dat_000056b4[9];
          DAT_0000c0e4_1._1_1_ = s_purchled_dat_000056b4[10];
          DAT_0000c0e4_1._2_1_ = s_purchled_dat_000056b4[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x456a;
          _memset(&DAT_0000c0e8,0x20,0x208);
          DAT_0000c2f0 = s_delfolio_dat_000056c1[0];
          DAT_0000c2f0_1._0_1_ = s_delfolio_dat_000056c1[1];
          DAT_0000c2f0_1._1_1_ = s_delfolio_dat_000056c1[2];
          DAT_0000c2f0_1._2_1_ = s_delfolio_dat_000056c1[3];
          DAT_0000c2f0_1._3_1_ = s_delfolio_dat_000056c1[4];
          DAT_0000c2f0_1._4_1_ = s_delfolio_dat_000056c1[5];
          DAT_0000c2f0_1._5_1_ = s_delfolio_dat_000056c1[6];
          DAT_0000c2f0_1._6_1_ = s_delfolio_dat_000056c1[7];
          DAT_0000c2f8 = s_delfolio_dat_000056c1[8];
          DAT_0000c2f8_1._0_1_ = s_delfolio_dat_000056c1[9];
          DAT_0000c2f8_1._1_1_ = s_delfolio_dat_000056c1[10];
          DAT_0000c2f8_1._2_1_ = s_delfolio_dat_000056c1[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x45a5;
          _memset(&DAT_0000c2fc,0x20,0x208);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x45c2;
          _memset(&DAT_0000c504,0x20,0x214);
          DAT_0000c718 = s_pinvoice_dat_000056ce[0];
          DAT_0000c718_1._0_1_ = s_pinvoice_dat_000056ce[1];
          DAT_0000c718_1._1_1_ = s_pinvoice_dat_000056ce[2];
          DAT_0000c718_1._2_1_ = s_pinvoice_dat_000056ce[3];
          DAT_0000c718_1._3_1_ = s_pinvoice_dat_000056ce[4];
          DAT_0000c718_1._4_1_ = s_pinvoice_dat_000056ce[5];
          DAT_0000c718_1._5_1_ = s_pinvoice_dat_000056ce[6];
          DAT_0000c718_1._6_1_ = s_pinvoice_dat_000056ce[7];
          DAT_0000c720 = s_pinvoice_dat_000056ce[8];
          DAT_0000c720_1._0_1_ = s_pinvoice_dat_000056ce[9];
          DAT_0000c720_1._1_1_ = s_pinvoice_dat_000056ce[10];
          DAT_0000c720_1._2_1_ = s_pinvoice_dat_000056ce[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x45fd;
          _memset(&DAT_0000c724,0x20,0x208);
          DAT_0000c92c = s_poisort_wrk_000056db[0];
          DAT_0000c92c_1._0_1_ = s_poisort_wrk_000056db[1];
          DAT_0000c92c_1._1_1_ = s_poisort_wrk_000056db[2];
          DAT_0000c92c_1._2_1_ = s_poisort_wrk_000056db[3];
          DAT_0000c92c_1._3_1_ = s_poisort_wrk_000056db[4];
          DAT_0000c92c_1._4_1_ = s_poisort_wrk_000056db[5];
          DAT_0000c92c_1._5_1_ = s_poisort_wrk_000056db[6];
          DAT_0000c92c_1._6_1_ = s_poisort_wrk_000056db[7];
          DAT_0000c934 = s_poisort_wrk_000056db[8];
          DAT_0000c934_1 = s_poisort_wrk_000056db[9];
          DAT_0000c936 = s_poisort_wrk_000056db[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4646;
          _memset(&DAT_0000c937,0x20,0x209);
          DAT_0000cb40 = s_openitm4_dat_000056e7[0];
          DAT_0000cb40_1._0_1_ = s_openitm4_dat_000056e7[1];
          DAT_0000cb40_1._1_1_ = s_openitm4_dat_000056e7[2];
          DAT_0000cb40_1._2_1_ = s_openitm4_dat_000056e7[3];
          DAT_0000cb40_1._3_1_ = s_openitm4_dat_000056e7[4];
          DAT_0000cb40_1._4_1_ = s_openitm4_dat_000056e7[5];
          DAT_0000cb40_1._5_1_ = s_openitm4_dat_000056e7[6];
          DAT_0000cb40_1._6_1_ = s_openitm4_dat_000056e7[7];
          DAT_0000cb48 = s_openitm4_dat_000056e7[8];
          DAT_0000cb48_1._0_1_ = s_openitm4_dat_000056e7[9];
          DAT_0000cb48_1._1_1_ = s_openitm4_dat_000056e7[10];
          DAT_0000cb48_1._2_1_ = s_openitm4_dat_000056e7[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4681;
          _memset(&DAT_0000cb4c,0x20,0x208);
          DAT_0000cd54 = s_openitm5_dat_000056f4[0];
          DAT_0000cd54_1._0_1_ = s_openitm5_dat_000056f4[1];
          DAT_0000cd54_1._1_1_ = s_openitm5_dat_000056f4[2];
          DAT_0000cd54_1._2_1_ = s_openitm5_dat_000056f4[3];
          DAT_0000cd54_1._3_1_ = s_openitm5_dat_000056f4[4];
          DAT_0000cd54_1._4_1_ = s_openitm5_dat_000056f4[5];
          DAT_0000cd54_1._5_1_ = s_openitm5_dat_000056f4[6];
          DAT_0000cd54_1._6_1_ = s_openitm5_dat_000056f4[7];
          DAT_0000cd5c = s_openitm5_dat_000056f4[8];
          DAT_0000cd5c_1._0_1_ = s_openitm5_dat_000056f4[9];
          DAT_0000cd5c_1._1_1_ = s_openitm5_dat_000056f4[10];
          DAT_0000cd5c_1._2_1_ = s_openitm5_dat_000056f4[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x46bc;
          _memset(&DAT_0000cd60,0x20,0x208);
          DAT_0000cf68 = s_plautogen_dat_00005701[0];
          DAT_0000cf68_1._0_1_ = s_plautogen_dat_00005701[1];
          DAT_0000cf68_1._1_1_ = s_plautogen_dat_00005701[2];
          DAT_0000cf68_1._2_1_ = s_plautogen_dat_00005701[3];
          DAT_0000cf68_1._3_1_ = s_plautogen_dat_00005701[4];
          DAT_0000cf68_1._4_1_ = s_plautogen_dat_00005701[5];
          DAT_0000cf68_1._5_1_ = s_plautogen_dat_00005701[6];
          DAT_0000cf68_1._6_1_ = s_plautogen_dat_00005701[7];
          DAT_0000cf70 = s_plautogen_dat_00005701[8];
          DAT_0000cf70_1._0_1_ = s_plautogen_dat_00005701[9];
          DAT_0000cf70_1._1_1_ = s_plautogen_dat_00005701[10];
          DAT_0000cf70_1._2_1_ = s_plautogen_dat_00005701[0xb];
          DAT_0000cf74 = s_plautogen_dat_00005701[0xc];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4703;
          _memset(&DAT_0000cf75,0x20,0x207);
          DAT_0000d17c = s_bostkitm_dat_0000570f[0];
          DAT_0000d17c_1._0_1_ = s_bostkitm_dat_0000570f[1];
          DAT_0000d17c_1._1_1_ = s_bostkitm_dat_0000570f[2];
          DAT_0000d17c_1._2_1_ = s_bostkitm_dat_0000570f[3];
          DAT_0000d17c_1._3_1_ = s_bostkitm_dat_0000570f[4];
          DAT_0000d17c_1._4_1_ = s_bostkitm_dat_0000570f[5];
          DAT_0000d17c_1._5_1_ = s_bostkitm_dat_0000570f[6];
          DAT_0000d17c_1._6_1_ = s_bostkitm_dat_0000570f[7];
          DAT_0000d184 = s_bostkitm_dat_0000570f[8];
          DAT_0000d184_1._0_1_ = s_bostkitm_dat_0000570f[9];
          DAT_0000d184_1._1_1_ = s_bostkitm_dat_0000570f[10];
          DAT_0000d184_1._2_1_ = s_bostkitm_dat_0000570f[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x473e;
          _memset(&DAT_0000d188,0x20,0x208);
          DAT_0000d390 = s_pay_dat_0000571c[0];
          DAT_0000d390_1._0_1_ = s_pay_dat_0000571c[1];
          DAT_0000d390_1._1_1_ = s_pay_dat_0000571c[2];
          DAT_0000d390_1._2_1_ = s_pay_dat_0000571c[3];
          DAT_0000d394 = s_pay_dat_0000571c[4];
          DAT_0000d394_1 = s_pay_dat_0000571c[5];
          DAT_0000d396 = s_pay_dat_0000571c[6];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4785;
          _memset(&DAT_0000d397,0x20,0x20d);
          DAT_0000d5a4 = s_cheque_dat_00005724[0];
          DAT_0000d5a4_1._0_1_ = s_cheque_dat_00005724[1];
          DAT_0000d5a4_1._1_1_ = s_cheque_dat_00005724[2];
          DAT_0000d5a4_1._2_1_ = s_cheque_dat_00005724[3];
          DAT_0000d5a4_1._3_1_ = s_cheque_dat_00005724[4];
          DAT_0000d5a4_1._4_1_ = s_cheque_dat_00005724[5];
          DAT_0000d5a4_1._5_1_ = s_cheque_dat_00005724[6];
          DAT_0000d5a4_1._6_1_ = s_cheque_dat_00005724[7];
          DAT_0000d5ac = s_cheque_dat_00005724[8];
          DAT_0000d5ac_1 = s_cheque_dat_00005724[9];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x47c2;
          _memset(&DAT_0000d5ae,0x20,0x20a);
          DAT_0000d7b8 = s_irsacnts_dat_0000572f[0];
          DAT_0000d7b8_1._0_1_ = s_irsacnts_dat_0000572f[1];
          DAT_0000d7b8_1._1_1_ = s_irsacnts_dat_0000572f[2];
          DAT_0000d7b8_1._2_1_ = s_irsacnts_dat_0000572f[3];
          DAT_0000d7b8_1._3_1_ = s_irsacnts_dat_0000572f[4];
          DAT_0000d7b8_1._4_1_ = s_irsacnts_dat_0000572f[5];
          DAT_0000d7b8_1._5_1_ = s_irsacnts_dat_0000572f[6];
          DAT_0000d7b8_1._6_1_ = s_irsacnts_dat_0000572f[7];
          DAT_0000d7c0 = s_irsacnts_dat_0000572f[8];
          DAT_0000d7c0_1._0_1_ = s_irsacnts_dat_0000572f[9];
          DAT_0000d7c0_1._1_1_ = s_irsacnts_dat_0000572f[10];
          DAT_0000d7c0_1._2_1_ = s_irsacnts_dat_0000572f[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x47fd;
          _memset(&DAT_0000d7c4,0x20,0x208);
          DAT_0000d9cc = s_irsdflt_dat_0000573c[0];
          DAT_0000d9cc_1._0_1_ = s_irsdflt_dat_0000573c[1];
          DAT_0000d9cc_1._1_1_ = s_irsdflt_dat_0000573c[2];
          DAT_0000d9cc_1._2_1_ = s_irsdflt_dat_0000573c[3];
          DAT_0000d9cc_1._3_1_ = s_irsdflt_dat_0000573c[4];
          DAT_0000d9cc_1._4_1_ = s_irsdflt_dat_0000573c[5];
          DAT_0000d9cc_1._5_1_ = s_irsdflt_dat_0000573c[6];
          DAT_0000d9cc_1._6_1_ = s_irsdflt_dat_0000573c[7];
          DAT_0000d9d4 = s_irsdflt_dat_0000573c[8];
          DAT_0000d9d4_1 = s_irsdflt_dat_0000573c[9];
          DAT_0000d9d6 = s_irsdflt_dat_0000573c[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4846;
          _memset(&DAT_0000d9d7,0x20,0x209);
          DAT_0000dbe0 = s_irspost_dat_00005748[0];
          DAT_0000dbe0_1._0_1_ = s_irspost_dat_00005748[1];
          DAT_0000dbe0_1._1_1_ = s_irspost_dat_00005748[2];
          DAT_0000dbe0_1._2_1_ = s_irspost_dat_00005748[3];
          DAT_0000dbe0_1._3_1_ = s_irspost_dat_00005748[4];
          DAT_0000dbe0_1._4_1_ = s_irspost_dat_00005748[5];
          DAT_0000dbe0_1._5_1_ = s_irspost_dat_00005748[6];
          DAT_0000dbe0_1._6_1_ = s_irspost_dat_00005748[7];
          DAT_0000dbe8 = s_irspost_dat_00005748[8];
          DAT_0000dbe8_1 = s_irspost_dat_00005748[9];
          DAT_0000dbea = s_irspost_dat_00005748[10];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x488f;
          _memset(&DAT_0000dbeb,0x20,0x209);
          DAT_0000ddf4 = s_irsfinal_dat_00005754[0];
          DAT_0000ddf4_1._0_1_ = s_irsfinal_dat_00005754[1];
          DAT_0000ddf4_1._1_1_ = s_irsfinal_dat_00005754[2];
          DAT_0000ddf4_1._2_1_ = s_irsfinal_dat_00005754[3];
          DAT_0000ddf4_1._3_1_ = s_irsfinal_dat_00005754[4];
          DAT_0000ddf4_1._4_1_ = s_irsfinal_dat_00005754[5];
          DAT_0000ddf4_1._5_1_ = s_irsfinal_dat_00005754[6];
          DAT_0000ddf4_1._6_1_ = s_irsfinal_dat_00005754[7];
          DAT_0000ddfc = s_irsfinal_dat_00005754[8];
          DAT_0000ddfc_1._0_1_ = s_irsfinal_dat_00005754[9];
          DAT_0000ddfc_1._1_1_ = s_irsfinal_dat_00005754[10];
          DAT_0000ddfc_1._2_1_ = s_irsfinal_dat_00005754[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x48ca;
          _memset(&DAT_0000de00,0x20,0x208);
          DAT_0000e008 = s_postsort_dat_00005761[0];
          DAT_0000e008_1._0_1_ = s_postsort_dat_00005761[1];
          DAT_0000e008_1._1_1_ = s_postsort_dat_00005761[2];
          DAT_0000e008_1._2_1_ = s_postsort_dat_00005761[3];
          DAT_0000e008_1._3_1_ = s_postsort_dat_00005761[4];
          DAT_0000e008_1._4_1_ = s_postsort_dat_00005761[5];
          DAT_0000e008_1._5_1_ = s_postsort_dat_00005761[6];
          DAT_0000e008_1._6_1_ = s_postsort_dat_00005761[7];
          DAT_0000e010 = s_postsort_dat_00005761[8];
          DAT_0000e010_1._0_1_ = s_postsort_dat_00005761[9];
          DAT_0000e010_1._1_1_ = s_postsort_dat_00005761[10];
          DAT_0000e010_1._2_1_ = s_postsort_dat_00005761[0xb];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4905;
          _memset(&DAT_0000e014,0x20,0x208);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4918;
          _cob_move(&_c_42,&_irspostingLD__f_447);
          DAT_0000e21e = 0x20;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4935;
          _memset(&_irspostingLD__b_449,0x20,0x18);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x494f;
          _memset(&DAT_0000e238,0x30,3);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4969;
          _memset(&DAT_0000e23b,0x20,0xd);
          _irspostingLD__b_457 = s_SY001_System_1_read_err___0000576e[0];
          _irspostingLD__b_457_1._0_1_ = s_SY001_System_1_read_err___0000576e[1];
          _irspostingLD__b_457_1._1_1_ = s_SY001_System_1_read_err___0000576e[2];
          _irspostingLD__b_457_1._2_1_ = s_SY001_System_1_read_err___0000576e[3];
          _irspostingLD__b_457_1._3_1_ = s_SY001_System_1_read_err___0000576e[4];
          _irspostingLD__b_457_1._4_1_ = s_SY001_System_1_read_err___0000576e[5];
          _irspostingLD__b_457_1._5_1_ = s_SY001_System_1_read_err___0000576e[6];
          _irspostingLD__b_457_1._6_1_ = s_SY001_System_1_read_err___0000576e[7];
          DAT_0000e258 = s_SY001_System_1_read_err___0000576e[8];
          DAT_0000e258_1._0_1_ = s_SY001_System_1_read_err___0000576e[9];
          DAT_0000e258_1._1_1_ = s_SY001_System_1_read_err___0000576e[10];
          DAT_0000e258_1._2_1_ = s_SY001_System_1_read_err___0000576e[0xb];
          DAT_0000e258_1._3_1_ = s_SY001_System_1_read_err___0000576e[0xc];
          DAT_0000e258_1._4_1_ = s_SY001_System_1_read_err___0000576e[0xd];
          DAT_0000e258_1._5_1_ = s_SY001_System_1_read_err___0000576e[0xe];
          DAT_0000e258_1._6_1_ = s_SY001_System_1_read_err___0000576e[0xf];
          DAT_0000e260 = s_SY001_System_1_read_err___0000576e[0x10];
          DAT_0000e260_1._0_1_ = s_SY001_System_1_read_err___0000576e[0x11];
          DAT_0000e260_1._1_1_ = s_SY001_System_1_read_err___0000576e[0x12];
          DAT_0000e260_1._2_1_ = s_SY001_System_1_read_err___0000576e[0x13];
          DAT_0000e260_1._3_1_ = s_SY001_System_1_read_err___0000576e[0x14];
          DAT_0000e260_1._4_1_ = s_SY001_System_1_read_err___0000576e[0x15];
          DAT_0000e260_1._5_1_ = s_SY001_System_1_read_err___0000576e[0x16];
          DAT_0000e260_1._6_1_ = s_SY001_System_1_read_err___0000576e[0x17];
          DAT_0000e268 = s_SY001_System_1_read_err___0000576e[0x18];
          DAT_0000e268_1 = s_SY001_System_1_read_err___0000576e[0x19];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x49bd;
          _memcpy(&DAT_0000e26a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x49d9;
          _memcpy(&DAT_0000e2a5,"SY006 Program Arguments limited to two and you have specified ",
                  0x3e);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x49f8;
          _memcpy(&DAT_0000e2e3,"SY007 Program arguments incorrect: ",0x23);
          DAT_0000e306 = s_SY008_Note_message___Hit_return_00005828[0];
          DAT_0000e306_1._0_1_ = s_SY008_Note_message___Hit_return_00005828[1];
          DAT_0000e306_1._1_1_ = s_SY008_Note_message___Hit_return_00005828[2];
          DAT_0000e306_1._2_1_ = s_SY008_Note_message___Hit_return_00005828[3];
          DAT_0000e306_1._3_1_ = s_SY008_Note_message___Hit_return_00005828[4];
          DAT_0000e306_1._4_1_ = s_SY008_Note_message___Hit_return_00005828[5];
          DAT_0000e306_1._5_1_ = s_SY008_Note_message___Hit_return_00005828[6];
          DAT_0000e306_1._6_1_ = s_SY008_Note_message___Hit_return_00005828[7];
          DAT_0000e30e = s_SY008_Note_message___Hit_return_00005828[8];
          DAT_0000e30e_1._0_1_ = s_SY008_Note_message___Hit_return_00005828[9];
          DAT_0000e30e_1._1_1_ = s_SY008_Note_message___Hit_return_00005828[10];
          DAT_0000e30e_1._2_1_ = s_SY008_Note_message___Hit_return_00005828[0xb];
          DAT_0000e30e_1._3_1_ = s_SY008_Note_message___Hit_return_00005828[0xc];
          DAT_0000e30e_1._4_1_ = s_SY008_Note_message___Hit_return_00005828[0xd];
          DAT_0000e30e_1._5_1_ = s_SY008_Note_message___Hit_return_00005828[0xe];
          DAT_0000e30e_1._6_1_ = s_SY008_Note_message___Hit_return_00005828[0xf];
          DAT_0000e316 = s_SY008_Note_message___Hit_return_00005828[0x10];
          DAT_0000e316_1._0_1_ = s_SY008_Note_message___Hit_return_00005828[0x11];
          DAT_0000e316_1._1_1_ = s_SY008_Note_message___Hit_return_00005828[0x12];
          DAT_0000e316_1._2_1_ = s_SY008_Note_message___Hit_return_00005828[0x13];
          DAT_0000e316_1._3_1_ = s_SY008_Note_message___Hit_return_00005828[0x14];
          DAT_0000e316_1._4_1_ = s_SY008_Note_message___Hit_return_00005828[0x15];
          DAT_0000e316_1._5_1_ = s_SY008_Note_message___Hit_return_00005828[0x16];
          DAT_0000e316_1._6_1_ = s_SY008_Note_message___Hit_return_00005828[0x17];
          DAT_0000e31e = s_SY008_Note_message___Hit_return_00005828[0x18];
          DAT_0000e31e_1._0_1_ = s_SY008_Note_message___Hit_return_00005828[0x19];
          DAT_0000e31e_1._1_1_ = s_SY008_Note_message___Hit_return_00005828[0x1a];
          DAT_0000e31e_1._2_1_ = s_SY008_Note_message___Hit_return_00005828[0x1b];
          DAT_0000e322 = s_SY008_Note_message___Hit_return_00005828[0x1c];
          DAT_0000e322_1 = s_SY008_Note_message___Hit_return_00005828[0x1d];
          DAT_0000e324 = s_SY008_Note_message___Hit_return_00005828[0x1e];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a67;
          _memcpy(&DAT_0000e325,"SY009 Environment variables not yet set up : ABORTING",0x35);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a86;
          _memcpy(&DAT_0000e35a,"SY019 DB is not set up in Param file :",0x26);
          DAT_0000e380 = s_IR010_Duplicate_key_s_found___000058a5[0];
          DAT_0000e380_1._0_1_ = s_IR010_Duplicate_key_s_found___000058a5[1];
          DAT_0000e380_1._1_1_ = s_IR010_Duplicate_key_s_found___000058a5[2];
          DAT_0000e380_1._2_1_ = s_IR010_Duplicate_key_s_found___000058a5[3];
          DAT_0000e380_1._3_1_ = s_IR010_Duplicate_key_s_found___000058a5[4];
          DAT_0000e380_1._4_1_ = s_IR010_Duplicate_key_s_found___000058a5[5];
          DAT_0000e380_1._5_1_ = s_IR010_Duplicate_key_s_found___000058a5[6];
          DAT_0000e380_1._6_1_ = s_IR010_Duplicate_key_s_found___000058a5[7];
          DAT_0000e388 = s_IR010_Duplicate_key_s_found___000058a5[8];
          DAT_0000e388_1._0_1_ = s_IR010_Duplicate_key_s_found___000058a5[9];
          DAT_0000e388_1._1_1_ = s_IR010_Duplicate_key_s_found___000058a5[10];
          DAT_0000e388_1._2_1_ = s_IR010_Duplicate_key_s_found___000058a5[0xb];
          DAT_0000e388_1._3_1_ = s_IR010_Duplicate_key_s_found___000058a5[0xc];
          DAT_0000e388_1._4_1_ = s_IR010_Duplicate_key_s_found___000058a5[0xd];
          DAT_0000e388_1._5_1_ = s_IR010_Duplicate_key_s_found___000058a5[0xe];
          DAT_0000e388_1._6_1_ = s_IR010_Duplicate_key_s_found___000058a5[0xf];
          DAT_0000e390 = s_IR010_Duplicate_key_s_found___000058a5[0x10];
          DAT_0000e390_1._0_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x11];
          DAT_0000e390_1._1_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x12];
          DAT_0000e390_1._2_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x13];
          DAT_0000e390_1._3_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x14];
          DAT_0000e390_1._4_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x15];
          DAT_0000e390_1._5_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x16];
          DAT_0000e390_1._6_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x17];
          DAT_0000e398 = s_IR010_Duplicate_key_s_found___000058a5[0x18];
          DAT_0000e398_1._0_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x19];
          DAT_0000e398_1._1_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x1a];
          DAT_0000e398_1._2_1_ = s_IR010_Duplicate_key_s_found___000058a5[0x1b];
          DAT_0000e39c = s_IR010_Duplicate_key_s_found___000058a5[0x1c];
          DAT_0000e39c_1 = s_IR010_Duplicate_key_s_found___000058a5[0x1d];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4ae9;
          _memcpy(&DAT_0000e39e,"IR011 Error on irsPostingMT processing ",0x27);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4b08;
          _memcpy(&DAT_0000e3c5,"IR012 Error opening Posting File =  ",0x24);
          DAT_0000e3e9 = s_IR013_Error_on_reading_file___00005911[0];
          DAT_0000e3e9_1._0_1_ = s_IR013_Error_on_reading_file___00005911[1];
          DAT_0000e3e9_1._1_1_ = s_IR013_Error_on_reading_file___00005911[2];
          DAT_0000e3e9_1._2_1_ = s_IR013_Error_on_reading_file___00005911[3];
          DAT_0000e3e9_1._3_1_ = s_IR013_Error_on_reading_file___00005911[4];
          DAT_0000e3e9_1._4_1_ = s_IR013_Error_on_reading_file___00005911[5];
          DAT_0000e3e9_1._5_1_ = s_IR013_Error_on_reading_file___00005911[6];
          DAT_0000e3e9_1._6_1_ = s_IR013_Error_on_reading_file___00005911[7];
          DAT_0000e3f1 = s_IR013_Error_on_reading_file___00005911[8];
          DAT_0000e3f1_1._0_1_ = s_IR013_Error_on_reading_file___00005911[9];
          DAT_0000e3f1_1._1_1_ = s_IR013_Error_on_reading_file___00005911[10];
          DAT_0000e3f1_1._2_1_ = s_IR013_Error_on_reading_file___00005911[0xb];
          DAT_0000e3f1_1._3_1_ = s_IR013_Error_on_reading_file___00005911[0xc];
          DAT_0000e3f1_1._4_1_ = s_IR013_Error_on_reading_file___00005911[0xd];
          DAT_0000e3f1_1._5_1_ = s_IR013_Error_on_reading_file___00005911[0xe];
          DAT_0000e3f1_1._6_1_ = s_IR013_Error_on_reading_file___00005911[0xf];
          DAT_0000e3f9 = s_IR013_Error_on_reading_file___00005911[0x10];
          DAT_0000e3f9_1._0_1_ = s_IR013_Error_on_reading_file___00005911[0x11];
          DAT_0000e3f9_1._1_1_ = s_IR013_Error_on_reading_file___00005911[0x12];
          DAT_0000e3f9_1._2_1_ = s_IR013_Error_on_reading_file___00005911[0x13];
          DAT_0000e3f9_1._3_1_ = s_IR013_Error_on_reading_file___00005911[0x14];
          DAT_0000e3f9_1._4_1_ = s_IR013_Error_on_reading_file___00005911[0x15];
          DAT_0000e3f9_1._5_1_ = s_IR013_Error_on_reading_file___00005911[0x16];
          DAT_0000e3f9_1._6_1_ = s_IR013_Error_on_reading_file___00005911[0x17];
          DAT_0000e401 = s_IR013_Error_on_reading_file___00005911[0x18];
          DAT_0000e401_1._0_1_ = s_IR013_Error_on_reading_file___00005911[0x19];
          DAT_0000e401_1._1_1_ = s_IR013_Error_on_reading_file___00005911[0x1a];
          DAT_0000e401_1._2_1_ = s_IR013_Error_on_reading_file___00005911[0x1b];
          DAT_0000e405 = s_IR013_Error_on_reading_file___00005911[0x1c];
          DAT_0000e405_1 = s_IR013_Error_on_reading_file___00005911[0x1d];
          DAT_0000e407 = s_IR014_Error_on_writing_table___00005930[0];
          DAT_0000e407_1._0_1_ = s_IR014_Error_on_writing_table___00005930[1];
          DAT_0000e407_1._1_1_ = s_IR014_Error_on_writing_table___00005930[2];
          DAT_0000e407_1._2_1_ = s_IR014_Error_on_writing_table___00005930[3];
          DAT_0000e407_1._3_1_ = s_IR014_Error_on_writing_table___00005930[4];
          DAT_0000e407_1._4_1_ = s_IR014_Error_on_writing_table___00005930[5];
          DAT_0000e407_1._5_1_ = s_IR014_Error_on_writing_table___00005930[6];
          DAT_0000e407_1._6_1_ = s_IR014_Error_on_writing_table___00005930[7];
          DAT_0000e40f = s_IR014_Error_on_writing_table___00005930[8];
          DAT_0000e40f_1._0_1_ = s_IR014_Error_on_writing_table___00005930[9];
          DAT_0000e40f_1._1_1_ = s_IR014_Error_on_writing_table___00005930[10];
          DAT_0000e40f_1._2_1_ = s_IR014_Error_on_writing_table___00005930[0xb];
          DAT_0000e40f_1._3_1_ = s_IR014_Error_on_writing_table___00005930[0xc];
          DAT_0000e40f_1._4_1_ = s_IR014_Error_on_writing_table___00005930[0xd];
          DAT_0000e40f_1._5_1_ = s_IR014_Error_on_writing_table___00005930[0xe];
          DAT_0000e40f_1._6_1_ = s_IR014_Error_on_writing_table___00005930[0xf];
          DAT_0000e417 = s_IR014_Error_on_writing_table___00005930[0x10];
          DAT_0000e417_1._0_1_ = s_IR014_Error_on_writing_table___00005930[0x11];
          DAT_0000e417_1._1_1_ = s_IR014_Error_on_writing_table___00005930[0x12];
          DAT_0000e417_1._2_1_ = s_IR014_Error_on_writing_table___00005930[0x13];
          DAT_0000e417_1._3_1_ = s_IR014_Error_on_writing_table___00005930[0x14];
          DAT_0000e417_1._4_1_ = s_IR014_Error_on_writing_table___00005930[0x15];
          DAT_0000e417_1._5_1_ = s_IR014_Error_on_writing_table___00005930[0x16];
          DAT_0000e417_1._6_1_ = s_IR014_Error_on_writing_table___00005930[0x17];
          DAT_0000e41f = s_IR014_Error_on_writing_table___00005930[0x18];
          DAT_0000e41f_1._0_1_ = s_IR014_Error_on_writing_table___00005930[0x19];
          DAT_0000e41f_1._1_1_ = s_IR014_Error_on_writing_table___00005930[0x1a];
          DAT_0000e41f_1._2_1_ = s_IR014_Error_on_writing_table___00005930[0x1b];
          DAT_0000e423 = s_IR014_Error_on_writing_table___00005930[0x1c];
          DAT_0000e423_1 = s_IR014_Error_on_writing_table___00005930[0x1d];
          DAT_0000e425 = s_IR014_Error_on_writing_table___00005930[0x1e];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4bbb;
          _memcpy(&DAT_0000e426,"IR015 Error opening Posting Table = ",0x24);
          DAT_0000e44a = s_IR018_RDBMS_details___00005975[0];
          DAT_0000e44a_1._0_1_ = s_IR018_RDBMS_details___00005975[1];
          DAT_0000e44a_1._1_1_ = s_IR018_RDBMS_details___00005975[2];
          DAT_0000e44a_1._2_1_ = s_IR018_RDBMS_details___00005975[3];
          DAT_0000e44a_1._3_1_ = s_IR018_RDBMS_details___00005975[4];
          DAT_0000e44a_1._4_1_ = s_IR018_RDBMS_details___00005975[5];
          DAT_0000e44a_1._5_1_ = s_IR018_RDBMS_details___00005975[6];
          DAT_0000e44a_1._6_1_ = s_IR018_RDBMS_details___00005975[7];
          DAT_0000e452 = s_IR018_RDBMS_details___00005975[8];
          DAT_0000e452_1._0_1_ = s_IR018_RDBMS_details___00005975[9];
          DAT_0000e452_1._1_1_ = s_IR018_RDBMS_details___00005975[10];
          DAT_0000e452_1._2_1_ = s_IR018_RDBMS_details___00005975[0xb];
          DAT_0000e452_1._3_1_ = s_IR018_RDBMS_details___00005975[0xc];
          DAT_0000e452_1._4_1_ = s_IR018_RDBMS_details___00005975[0xd];
          DAT_0000e452_1._5_1_ = s_IR018_RDBMS_details___00005975[0xe];
          DAT_0000e452_1._6_1_ = s_IR018_RDBMS_details___00005975[0xf];
          DAT_0000e45a = s_IR018_RDBMS_details___00005975[0x10];
          DAT_0000e45a_1._0_1_ = s_IR018_RDBMS_details___00005975[0x11];
          DAT_0000e45a_1._1_1_ = s_IR018_RDBMS_details___00005975[0x12];
          DAT_0000e45a_1._2_1_ = s_IR018_RDBMS_details___00005975[0x13];
          DAT_0000e45e = s_IR018_RDBMS_details___00005975[0x14];
          DAT_0000e45e_1 = s_IR018_RDBMS_details___00005975[0x15];
          DAT_0000e460 = s_IR095_Invalid_Dates_present_0000598c[0];
          DAT_0000e460_1._0_1_ = s_IR095_Invalid_Dates_present_0000598c[1];
          DAT_0000e460_1._1_1_ = s_IR095_Invalid_Dates_present_0000598c[2];
          DAT_0000e460_1._2_1_ = s_IR095_Invalid_Dates_present_0000598c[3];
          DAT_0000e460_1._3_1_ = s_IR095_Invalid_Dates_present_0000598c[4];
          DAT_0000e460_1._4_1_ = s_IR095_Invalid_Dates_present_0000598c[5];
          DAT_0000e460_1._5_1_ = s_IR095_Invalid_Dates_present_0000598c[6];
          DAT_0000e460_1._6_1_ = s_IR095_Invalid_Dates_present_0000598c[7];
          DAT_0000e468 = s_IR095_Invalid_Dates_present_0000598c[8];
          DAT_0000e468_1._0_1_ = s_IR095_Invalid_Dates_present_0000598c[9];
          DAT_0000e468_1._1_1_ = s_IR095_Invalid_Dates_present_0000598c[10];
          DAT_0000e468_1._2_1_ = s_IR095_Invalid_Dates_present_0000598c[0xb];
          DAT_0000e468_1._3_1_ = s_IR095_Invalid_Dates_present_0000598c[0xc];
          DAT_0000e468_1._4_1_ = s_IR095_Invalid_Dates_present_0000598c[0xd];
          DAT_0000e468_1._5_1_ = s_IR095_Invalid_Dates_present_0000598c[0xe];
          DAT_0000e468_1._6_1_ = s_IR095_Invalid_Dates_present_0000598c[0xf];
          DAT_0000e470 = s_IR095_Invalid_Dates_present_0000598c[0x10];
          DAT_0000e470_1._0_1_ = s_IR095_Invalid_Dates_present_0000598c[0x11];
          DAT_0000e470_1._1_1_ = s_IR095_Invalid_Dates_present_0000598c[0x12];
          DAT_0000e470_1._2_1_ = s_IR095_Invalid_Dates_present_0000598c[0x13];
          DAT_0000e470_1._3_1_ = s_IR095_Invalid_Dates_present_0000598c[0x14];
          DAT_0000e470_1._4_1_ = s_IR095_Invalid_Dates_present_0000598c[0x15];
          DAT_0000e470_1._5_1_ = s_IR095_Invalid_Dates_present_0000598c[0x16];
          DAT_0000e470_1._6_1_ = s_IR095_Invalid_Dates_present_0000598c[0x17];
          DAT_0000e478 = s_IR095_Invalid_Dates_present_0000598c[0x18];
          DAT_0000e478_1 = s_IR095_Invalid_Dates_present_0000598c[0x19];
          DAT_0000e47a = s_IR095_Invalid_Dates_present_0000598c[0x1a];
          DAT_0000e47b = s_IR097_No_posting_file_present_000059a8[0];
          DAT_0000e47b_1._0_1_ = s_IR097_No_posting_file_present_000059a8[1];
          DAT_0000e47b_1._1_1_ = s_IR097_No_posting_file_present_000059a8[2];
          DAT_0000e47b_1._2_1_ = s_IR097_No_posting_file_present_000059a8[3];
          DAT_0000e47b_1._3_1_ = s_IR097_No_posting_file_present_000059a8[4];
          DAT_0000e47b_1._4_1_ = s_IR097_No_posting_file_present_000059a8[5];
          DAT_0000e47b_1._5_1_ = s_IR097_No_posting_file_present_000059a8[6];
          DAT_0000e47b_1._6_1_ = s_IR097_No_posting_file_present_000059a8[7];
          DAT_0000e483 = s_IR097_No_posting_file_present_000059a8[8];
          DAT_0000e483_1._0_1_ = s_IR097_No_posting_file_present_000059a8[9];
          DAT_0000e483_1._1_1_ = s_IR097_No_posting_file_present_000059a8[10];
          DAT_0000e483_1._2_1_ = s_IR097_No_posting_file_present_000059a8[0xb];
          DAT_0000e483_1._3_1_ = s_IR097_No_posting_file_present_000059a8[0xc];
          DAT_0000e483_1._4_1_ = s_IR097_No_posting_file_present_000059a8[0xd];
          DAT_0000e483_1._5_1_ = s_IR097_No_posting_file_present_000059a8[0xe];
          DAT_0000e483_1._6_1_ = s_IR097_No_posting_file_present_000059a8[0xf];
          DAT_0000e48b = s_IR097_No_posting_file_present_000059a8[0x10];
          DAT_0000e48b_1._0_1_ = s_IR097_No_posting_file_present_000059a8[0x11];
          DAT_0000e48b_1._1_1_ = s_IR097_No_posting_file_present_000059a8[0x12];
          DAT_0000e48b_1._2_1_ = s_IR097_No_posting_file_present_000059a8[0x13];
          DAT_0000e48b_1._3_1_ = s_IR097_No_posting_file_present_000059a8[0x14];
          DAT_0000e48b_1._4_1_ = s_IR097_No_posting_file_present_000059a8[0x15];
          DAT_0000e48b_1._5_1_ = s_IR097_No_posting_file_present_000059a8[0x16];
          DAT_0000e48b_1._6_1_ = s_IR097_No_posting_file_present_000059a8[0x17];
          DAT_0000e493 = s_IR097_No_posting_file_present_000059a8[0x18];
          DAT_0000e493_1._0_1_ = s_IR097_No_posting_file_present_000059a8[0x19];
          DAT_0000e493_1._1_1_ = s_IR097_No_posting_file_present_000059a8[0x1a];
          DAT_0000e493_1._2_1_ = s_IR097_No_posting_file_present_000059a8[0x1b];
          DAT_0000e497 = s_IR097_No_posting_file_present_000059a8[0x1c];
          DAT_0000e498 = s_IR098_Rewriting_000059c6[0];
          DAT_0000e498_1._0_1_ = s_IR098_Rewriting_000059c6[1];
          DAT_0000e498_1._1_1_ = s_IR098_Rewriting_000059c6[2];
          DAT_0000e498_1._2_1_ = s_IR098_Rewriting_000059c6[3];
          DAT_0000e498_1._3_1_ = s_IR098_Rewriting_000059c6[4];
          DAT_0000e498_1._4_1_ = s_IR098_Rewriting_000059c6[5];
          DAT_0000e498_1._5_1_ = s_IR098_Rewriting_000059c6[6];
          DAT_0000e498_1._6_1_ = s_IR098_Rewriting_000059c6[7];
          DAT_0000e4a0 = s_IR098_Rewriting_000059c6[8];
          DAT_0000e4a0_1._0_1_ = s_IR098_Rewriting_000059c6[9];
          DAT_0000e4a0_1._1_1_ = s_IR098_Rewriting_000059c6[10];
          DAT_0000e4a0_1._2_1_ = s_IR098_Rewriting_000059c6[0xb];
          DAT_0000e4a4 = s_IR098_Rewriting_000059c6[0xc];
          DAT_0000e4a4_1 = s_IR098_Rewriting_000059c6[0xd];
          DAT_0000e4a6 = s_IR098_Rewriting_000059c6[0xe];
          DAT_0000e4a7 = s_IR099_Ignoring__000059d6[0];
          DAT_0000e4a7_1._0_1_ = s_IR099_Ignoring__000059d6[1];
          DAT_0000e4a7_1._1_1_ = s_IR099_Ignoring__000059d6[2];
          DAT_0000e4a7_1._2_1_ = s_IR099_Ignoring__000059d6[3];
          DAT_0000e4a7_1._3_1_ = s_IR099_Ignoring__000059d6[4];
          DAT_0000e4a7_1._4_1_ = s_IR099_Ignoring__000059d6[5];
          DAT_0000e4a7_1._5_1_ = s_IR099_Ignoring__000059d6[6];
          DAT_0000e4a7_1._6_1_ = s_IR099_Ignoring__000059d6[7];
          DAT_0000e4af = s_IR099_Ignoring__000059d6[8];
          DAT_0000e4af_1._0_1_ = s_IR099_Ignoring__000059d6[9];
          DAT_0000e4af_1._1_1_ = s_IR099_Ignoring__000059d6[10];
          DAT_0000e4af_1._2_1_ = s_IR099_Ignoring__000059d6[0xb];
          DAT_0000e4b3 = s_IR099_Ignoring__000059d6[0xc];
          DAT_0000e4b3_1 = s_IR099_Ignoring__000059d6[0xd];
          DAT_0000e4b5 = s_IR099_Ignoring__000059d6[0xe];
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4cf5;
          _memset(&_irspostingLD__b_476,0x30,4);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d0f;
          _cob_file_malloc(&_irspostingLD__h_SYSTEM_FILE,&_irspostingLD__k_SYSTEM_FILE,1,0);
          *_irspostingLD__k_SYSTEM_FILE = &_irspostingLD__f_335;
          *(undefined4 *)((long)_irspostingLD__k_SYSTEM_FILE + 0xc) = 0;
          *(undefined4 *)((long)_irspostingLD__k_SYSTEM_FILE + 0x1c) = 3;
          *_irspostingLD__h_SYSTEM_FILE = "system-file";
          _irspostingLD__h_SYSTEM_FILE[1] = &_irspostingLD__h_SYSTEM_FILE_status;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d75;
          _memset(&_irspostingLD__h_SYSTEM_FILE_status,0x30,2);
          _irspostingLD__h_SYSTEM_FILE[2] = &_irspostingLD__f_408;
          _irspostingLD__h_SYSTEM_FILE[3] = &_irspostingLD__f_275;
          _irspostingLD__h_SYSTEM_FILE[4] = 0;
          _irspostingLD__h_SYSTEM_FILE[10] = 0x400;
          _irspostingLD__h_SYSTEM_FILE[0xb] = 0x400;
          _irspostingLD__h_SYSTEM_FILE[6] = 0;
          *(undefined1 *)((long)_irspostingLD__h_SYSTEM_FILE + 0x6c) = 2;
          *(undefined1 *)((long)_irspostingLD__h_SYSTEM_FILE + 0x6d) = 2;
          *(undefined1 *)((long)_irspostingLD__h_SYSTEM_FILE + 0x6e) = 0;
          *(undefined1 *)((long)_irspostingLD__h_SYSTEM_FILE + 0x6f) = 0;
          *(undefined1 *)(_irspostingLD__h_SYSTEM_FILE + 0xe) = 0;
          *(undefined1 *)((long)_irspostingLD__h_SYSTEM_FILE + 0x7c) = 0;
          *(undefined1 *)(_irspostingLD__h_SYSTEM_FILE + 0xf) = 1;
          _irspostingLD__initialized = 1;
        }
        *(int *)(_irspostingLD__module + 0x60) = *(int *)(_irspostingLD__module + 0x60) + 1;
        local_1010 = 0x16;
        local_1018 = 0x896;
        local_1070 = &local_1018;
        do {
          puVar4 = local_1070 + 2;
          *(undefined4 *)(local_1070 + 3) = 0x12;
          *puVar4 = &LAB_000030ca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f77;
          _cob_get_environment(&_c_29,&_irspostingLD__f_280);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f8a;
          _cob_get_environment(&_c_30,&_irspostingLD__f_279);
          if ((_irspostingLD__b_280 == ' ') || (_irspostingLD__b_279 == ' ')) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0x2fcd;
            _cob_display_field(&_irspostingLD__f_463,&DAT_00001400,"p",&_c_31);
            *(undefined8 *)((long)&local_10 + lVar3) = 0x2ff5;
            _cob_display_field(&_irspostingLD__f_462,0x1000,"pf",&_c_32,&_c_33);
            *(undefined8 *)((long)&local_10 + lVar3) = 0x3015;
            _cob_accept_field(&_irspostingLD__f_290,0,"p",&_c_34);
            if (*(long *)PTR____stack_chk_guard_00006010 != local_10) goto LAB_00004f62;
            *(undefined8 *)((long)&local_10 + lVar3) = 0x3043;
            _cob_stop_run(_irspostingLD__b_2);
          }
          if ((_irspostingLD__b_280 == '\\') || (_irspostingLD__b_280 == '/')) {
            _irspostingLD__b_278 = _irspostingLD__b_280;
          }
          piVar1 = (int *)(local_1070 + 3);
          local_1070 = puVar4;
          if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar5 = (*(code *)*puVar4)();
            return uVar5;
          }
        } while( true );
      }
      if (*(long *)PTR____stack_chk_guard_00006010 == local_10) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x7f2;
        _cob_fatal_error(4);
        goto LAB_000007f2;
      }
      goto LAB_00004f62;
    }
    local_1038 = 0xffffffff;
  }
LAB_00004f2b:
  if (*(long *)PTR____stack_chk_guard_00006010 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004f62:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004f67;
  ___stack_chk_fail();
}


// ========================================
// Function: _irspostingLD_module_init
// Address:  00004f70
// ========================================

void _irspostingLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irspostingLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:11";
  *(char **)(param_1 + 0x20) = "irspostingLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa7;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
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
// Address:  000050df
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000050e5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  000050eb
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000050f1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  000050f7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_chain_setup
// Address:  000050fd
// ========================================

void _cob_chain_setup(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005103
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005103. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_chain_setup_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005109
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005109. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000510f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000510f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00005115
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005115. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000511b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000511b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00005121
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005121. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005127
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005127. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000512d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000512d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00005133
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005133. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005139
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005139. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000513f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000513f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00005145
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005145. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000514b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000514b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00005151
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005151. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00005157
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005157. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000515d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000515d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00005163
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005163. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00005169
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005169. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000516f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000516f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00005175
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005175. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000517b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000517b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00005181
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005187
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005187. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000518d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000518d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00005193
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005193. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005199
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005199. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000519f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000519f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  000051a5
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000051a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  000051ab
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000051ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000051b1
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000051b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000051b7
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000051b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000051bd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000051bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000051c3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000051c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000051c9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000051c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
