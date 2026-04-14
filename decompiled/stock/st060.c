// Ghidra decompiled output for: stock_st060.dylib
// Decompiled at: Mon Apr 06 15:02:14 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st060.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st060
// Address:  00000710
// ========================================

void _st060(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0;
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 4;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_30 = param_1;
  }
  if (1 < _cob_call_params) {
    local_38 = param_2;
  }
  if (2 < _cob_call_params) {
    local_40 = param_3;
  }
  if (3 < _cob_call_params) {
    local_48 = param_4;
  }
  _st060_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st060_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_st060_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined8 local_1300;
  undefined *local_12f8;
  undefined *local_12f0;
  undefined8 local_12e8;
  undefined8 local_12e0;
  undefined1 local_12d8 [8];
  undefined8 local_12d0;
  undefined8 local_12c8;
  undefined8 local_12c0;
  undefined8 local_12b8;
  int local_12b0;
  undefined4 local_12ac;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x7de;
  local_12b0 = param_1;
  auVar3 = ____chkstk_darwin();
  local_12c0 = auVar3._8_8_;
  lVar1 = -auVar3._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00003000;
  local_12e0 = 0;
  local_12e8 = 0;
  local_12d0 = param_5;
  local_12c8 = param_4;
  local_12b8 = param_2;
  if (local_12b0 < 0) {
    if (local_12b0 == -10) {
      local_12ac = 0;
    }
    else {
      if (local_12b0 != -0x14) {
        if (_st060__initialized == 0) {
          local_12ac = 0;
          goto LAB_000015a9;
        }
        if ((_st060__module != 0) && (*(int *)(_st060__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000015d7;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1434;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_st060__h_IMPORT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x145b;
          _cob_close(_st060__h_IMPORT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x146b;
        _cob_file_free(&_st060__h_IMPORT_FILE,0);
        __st060__call_acas032 = 0;
        __st060__call_acas030 = 0;
        __st060__call_acas029 = 0;
        __st060__call_acas026 = 0;
        __st060__call_acas023 = 0;
        __st060__call_acas022 = 0;
        __st060__call_acas019 = 0;
        __st060__call_acas017 = 0;
        __st060__call_acas016 = 0;
        __st060__call_acas015 = 0;
        __st060__call_acas014 = 0;
        __st060__call_acas013 = 0;
        __st060__call_acas012 = 0;
        __st060__call_acas010 = 0;
        __st060__call_acas008 = 0;
        __st060__call_acas007 = 0;
        __st060__call_acas006 = 0;
        __st060__call_acas005 = 0;
        __st060__call_acas004 = 0;
        __st060__call_acas000 = 0;
        __st060__call_sl070 = 0;
        __st060__call_maps04 = 0;
        __st060__call_acas011 = 0;
        _st060__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x157e;
        _cob_module_free(&_st060__module);
        _st060__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1594;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_12ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar2 = _cob_module_global_enter(&_st060__module,local_12d8,0,local_12b0,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_st060__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = 1;
      if (_st060__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa09;
        _st060_module_init(_st060__module);
        *(undefined8 *)(_st060__module + 0x38) = 0;
        *(undefined **)(_st060__module + 0x40) = &_st060__f_643;
        *(undefined8 *)(_st060__module + 0x48) = 0;
        *(undefined8 *)(_st060__module + 0x98) = 0;
        *(undefined8 *)(_st060__module + 0xa0) = 0;
        *(undefined8 *)(_st060__module + 0xa8) = 0;
        *(undefined8 *)(_st060__module + 0xb0) = 0;
        *(undefined8 *)(_st060__module + 0xc0) = 0;
        *(undefined8 *)(_st060__module + 0xb8) = 0;
        *(undefined8 *)(_st060__module + 200) = 0;
        *(undefined8 *)(_st060__module + 0xd0) = 0;
        *(undefined8 *)(_st060__module + 0xd8) = 0;
        *(undefined8 *)(_st060__module + 0xe0) = 0;
        *(undefined8 *)(_st060__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0b;
        _cob_set_cancel(_st060__module);
        _st060__b_2 = 0;
        _st060__b_73 = s_ST060__3_02_05__00001d80[0];
        _st060__b_73_1._0_1_ = s_ST060__3_02_05__00001d80[1];
        _st060__b_73_1._1_1_ = s_ST060__3_02_05__00001d80[2];
        _st060__b_73_1._2_1_ = s_ST060__3_02_05__00001d80[3];
        _st060__b_73_1._3_1_ = s_ST060__3_02_05__00001d80[4];
        _st060__b_73_1._4_1_ = s_ST060__3_02_05__00001d80[5];
        _st060__b_73_1._5_1_ = s_ST060__3_02_05__00001d80[6];
        _st060__b_73_1._6_1_ = s_ST060__3_02_05__00001d80[7];
        DAT_00004bd8 = s_ST060__3_02_05__00001d80[8];
        DAT_00004bd8_1._0_1_ = s_ST060__3_02_05__00001d80[9];
        DAT_00004bd8_1._1_1_ = s_ST060__3_02_05__00001d80[10];
        DAT_00004bd8_1._2_1_ = s_ST060__3_02_05__00001d80[0xb];
        DAT_00004bdc = s_ST060__3_02_05__00001d80[0xc];
        DAT_00004bdc_1 = s_ST060__3_02_05__00001d80[0xd];
        DAT_00004bde = s_ST060__3_02_05__00001d80[0xe];
        _st060__b_74 = s_Pa1_00001d90[0];
        _st060__b_74_1 = s_Pa1_00001d90[1];
        DAT_00004be2 = s_Pa1_00001d90[2];
        _st060__b_75 = s_Sa1_00001d94[0];
        _st060__b_75_1 = s_Sa1_00001d94[1];
        DAT_00004bf2 = s_Sa1_00001d94[2];
        _st060__b_76 = s_A000011_00001d98[0];
        _st060__b_76_1._0_1_ = s_A000011_00001d98[1];
        _st060__b_76_1._1_1_ = s_A000011_00001d98[2];
        _st060__b_76_1._2_1_ = s_A000011_00001d98[3];
        DAT_00004c04 = s_A000011_00001d98[4];
        DAT_00004c04_1 = s_A000011_00001d98[5];
        DAT_00004c06 = s_A000011_00001d98[6];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb9;
        _memset(&_st060__b_77,0x30,7);
        _st060__b_78 = 0x31;
        _st060__b_81 = 0x31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdd;
        _memset(&_st060__b_83,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf3;
        _memset(&_st060__b_84,0x20,0x40);
        _st060__b_85 = 0x31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc10;
        _memset(&_st060__b_89,0x20,0x24);
        _st060__b_90 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2d;
        _memset(&_st060__b_91,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc43;
        _memset(&_st060__b_92,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc56;
        _cob_move(&_cob_all_zero,&_st060__f_93);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6c;
        _memset(&_st060__b_94,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc82;
        _memset(&_st060__b_95,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc98;
        _memset(&_st060__b_97,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcae;
        _memset(&_st060__b_98,0x30,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc4;
        _memset(&_st060__b_100,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcda;
        _memset(&_st060__b_101,0x30,0xd);
        _st060__b_103 = 0;
        _st060__b_104 = 0;
        _st060__b_105 = 0;
        _st060__b_106 = 0x20;
        DAT_00004db1 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd14;
        _memset(&DAT_00004db2,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2b;
        _memset(&DAT_00004db4,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd42;
        _memset(&DAT_00004db6,0,2);
        DAT_00004db8 = 0x30;
        DAT_00004db9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6a;
        _memset(&DAT_00004dba,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd84;
        _memset(&DAT_00004dbc,0x20,0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9a;
        _memset(&_st060__b_119,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb0;
        _memset(&_st060__b_141,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc6;
        _memset(&_st060__b_150,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xddd;
        _memset(&DAT_00004e13,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf7;
        _memset(&DAT_00004e17,0x30,2);
        DAT_00004e19 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe18;
        _memset(&DAT_00004e1a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe32;
        _memset(&DAT_00004e22,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4f;
        _memset(&DAT_0000502f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6c;
        _memset(&DAT_0000523c,0x20,0x16);
        DAT_00005252 = 0x20;
        DAT_00005253 = 0x30;
        DAT_00005254 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9e;
        _memset(&DAT_00005255,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebb;
        _memset(&DAT_00005258,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed8;
        _memset(&DAT_0000525d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef5;
        _memset(&DAT_0000545d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf12;
        _memset(&DAT_00005462,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2f;
        _memset(&DAT_000054a2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4c;
        _memset(&DAT_00005589,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf69;
        _memset(&DAT_0000558b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf86;
        _memset(&DAT_00005592,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa3;
        _memset(&DAT_0000559e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc0;
        _memset(&DAT_000055aa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdd;
        _memset(&DAT_000055b6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xffa;
        _memset(&DAT_000055d6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1017;
        _memset(&DAT_00005616,0x20,5);
        DAT_0000561b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103b;
        _memset(&DAT_0000561c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1051;
        _memset(&_st060__b_221,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1068;
        _memset(&DAT_0000563a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x107e;
        _memset(&_st060__b_246,0x20,0x67);
        local_1300 = 5;
        local_12f8 = &DAT_000056a7;
        local_12f0 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10b5;
        _cob_set_packed_zero(&local_1300);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10cc;
        _memset(&DAT_000056ac,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10e6;
        _memset(&DAT_000056b0,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10fd;
        _memset(&DAT_000056b4,0,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1109;
        _cob_set_packed_zero(&_st060__f_282);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1115;
        _cob_set_packed_zero(&_st060__f_283);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1121;
        _cob_set_packed_zero(&_st060__f_284);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x113b;
        _memset(&DAT_000056e9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1158;
        _memset(&DAT_000057c1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x116e;
        _memset(&_st060__b_299,0x20,0x13);
        _st060__b_319 = 0x31;
        DAT_000057f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1196;
        _memset(&DAT_000057f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11ae;
        _memcpy(&_st060__b_325,"ST000 Error on Writing to Stock Rec.",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11ca;
        _memcpy(&DAT_00005824,"ST601 Error on Open/Reading Import File - ",0x2a);
        DAT_0000584e = s_ST602_Note_error_and_hit_return_00001df0[0];
        DAT_0000584e_1._0_1_ = s_ST602_Note_error_and_hit_return_00001df0[1];
        DAT_0000584e_1._1_1_ = s_ST602_Note_error_and_hit_return_00001df0[2];
        DAT_0000584e_1._2_1_ = s_ST602_Note_error_and_hit_return_00001df0[3];
        DAT_0000584e_1._3_1_ = s_ST602_Note_error_and_hit_return_00001df0[4];
        DAT_0000584e_1._4_1_ = s_ST602_Note_error_and_hit_return_00001df0[5];
        DAT_0000584e_1._5_1_ = s_ST602_Note_error_and_hit_return_00001df0[6];
        DAT_0000584e_1._6_1_ = s_ST602_Note_error_and_hit_return_00001df0[7];
        DAT_00005856 = s_ST602_Note_error_and_hit_return_00001df0[8];
        DAT_00005856_1._0_1_ = s_ST602_Note_error_and_hit_return_00001df0[9];
        DAT_00005856_1._1_1_ = s_ST602_Note_error_and_hit_return_00001df0[10];
        DAT_00005856_1._2_1_ = s_ST602_Note_error_and_hit_return_00001df0[0xb];
        DAT_00005856_1._3_1_ = s_ST602_Note_error_and_hit_return_00001df0[0xc];
        DAT_00005856_1._4_1_ = s_ST602_Note_error_and_hit_return_00001df0[0xd];
        DAT_00005856_1._5_1_ = s_ST602_Note_error_and_hit_return_00001df0[0xe];
        DAT_00005856_1._6_1_ = s_ST602_Note_error_and_hit_return_00001df0[0xf];
        DAT_0000585e = s_ST602_Note_error_and_hit_return_00001df0[0x10];
        DAT_0000585e_1._0_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x11];
        DAT_0000585e_1._1_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x12];
        DAT_0000585e_1._2_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x13];
        DAT_0000585e_1._3_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x14];
        DAT_0000585e_1._4_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x15];
        DAT_0000585e_1._5_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x16];
        DAT_0000585e_1._6_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x17];
        DAT_00005866 = s_ST602_Note_error_and_hit_return_00001df0[0x18];
        DAT_00005866_1._0_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x19];
        DAT_00005866_1._1_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x1a];
        DAT_00005866_1._2_1_ = s_ST602_Note_error_and_hit_return_00001df0[0x1b];
        DAT_0000586a = s_ST602_Note_error_and_hit_return_00001df0[0x1c];
        DAT_0000586a_1 = s_ST602_Note_error_and_hit_return_00001df0[0x1d];
        DAT_0000586c = s_ST602_Note_error_and_hit_return_00001df0[0x1e];
        DAT_0000586d = s_ST603_Note_total_and_hit_return_00001e10[0];
        DAT_0000586d_1._0_1_ = s_ST603_Note_total_and_hit_return_00001e10[1];
        DAT_0000586d_1._1_1_ = s_ST603_Note_total_and_hit_return_00001e10[2];
        DAT_0000586d_1._2_1_ = s_ST603_Note_total_and_hit_return_00001e10[3];
        DAT_0000586d_1._3_1_ = s_ST603_Note_total_and_hit_return_00001e10[4];
        DAT_0000586d_1._4_1_ = s_ST603_Note_total_and_hit_return_00001e10[5];
        DAT_0000586d_1._5_1_ = s_ST603_Note_total_and_hit_return_00001e10[6];
        DAT_0000586d_1._6_1_ = s_ST603_Note_total_and_hit_return_00001e10[7];
        DAT_00005875 = s_ST603_Note_total_and_hit_return_00001e10[8];
        DAT_00005875_1._0_1_ = s_ST603_Note_total_and_hit_return_00001e10[9];
        DAT_00005875_1._1_1_ = s_ST603_Note_total_and_hit_return_00001e10[10];
        DAT_00005875_1._2_1_ = s_ST603_Note_total_and_hit_return_00001e10[0xb];
        DAT_00005875_1._3_1_ = s_ST603_Note_total_and_hit_return_00001e10[0xc];
        DAT_00005875_1._4_1_ = s_ST603_Note_total_and_hit_return_00001e10[0xd];
        DAT_00005875_1._5_1_ = s_ST603_Note_total_and_hit_return_00001e10[0xe];
        DAT_00005875_1._6_1_ = s_ST603_Note_total_and_hit_return_00001e10[0xf];
        DAT_0000587d = s_ST603_Note_total_and_hit_return_00001e10[0x10];
        DAT_0000587d_1._0_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x11];
        DAT_0000587d_1._1_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x12];
        DAT_0000587d_1._2_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x13];
        DAT_0000587d_1._3_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x14];
        DAT_0000587d_1._4_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x15];
        DAT_0000587d_1._5_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x16];
        DAT_0000587d_1._6_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x17];
        DAT_00005885 = s_ST603_Note_total_and_hit_return_00001e10[0x18];
        DAT_00005885_1._0_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x19];
        DAT_00005885_1._1_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x1a];
        DAT_00005885_1._2_1_ = s_ST603_Note_total_and_hit_return_00001e10[0x1b];
        DAT_00005889 = s_ST603_Note_total_and_hit_return_00001e10[0x1c];
        DAT_00005889_1 = s_ST603_Note_total_and_hit_return_00001e10[0x1d];
        DAT_0000588b = s_ST603_Note_total_and_hit_return_00001e10[0x1e];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1289;
        _memcpy(&DAT_0000588c,"ST604 Note error and hit return to quit",0x27);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x129f;
        _memset(&_st060__b_643,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12b3;
        _cob_file_malloc(&_st060__h_IMPORT_FILE,0,0);
        *_st060__h_IMPORT_FILE = "import-file";
        _st060__h_IMPORT_FILE[1] = &_st060__h_IMPORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12ec;
        _memset(&_st060__h_IMPORT_FILE_status,0x30,2);
        _st060__h_IMPORT_FILE[2] = &_st060__f_84;
        _st060__h_IMPORT_FILE[3] = &_st060__f_72;
        _st060__h_IMPORT_FILE[4] = 0;
        _st060__h_IMPORT_FILE[10] = 400;
        _st060__h_IMPORT_FILE[0xb] = 0x200;
        _st060__h_IMPORT_FILE[6] = 0;
        *(undefined1 *)((long)_st060__h_IMPORT_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_st060__h_IMPORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_st060__h_IMPORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_st060__h_IMPORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_st060__h_IMPORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_st060__h_IMPORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_st060__h_IMPORT_FILE + 0xf) = 1;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13b3;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13c6;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _st060__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90c;
      _cob_decimal_alloc(2,&local_12e0,&local_12e8);
      *(int *)(_st060__module + 0x60) = *(int *)(_st060__module + 0x60) + 1;
      __st060__last_b_331 = local_12b8;
      __st060__last_b_339 = local_12c0;
      __st060__last_b_642 = local_12c8;
      __st060__last_b_597 = local_12d0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x97c;
      _cob_display_field(&_c_7,0x400,"pf",&_c_8,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a3;
      _cob_display_field(&_st060__f_330,0,"pf",&_c_10,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9c3;
      _cob_accept_field(&_st060__f_167,0,"p",&_c_11);
      if (*(int *)(_st060__module + 0x60) != 0) {
        *(int *)(_st060__module + 0x60) = *(int *)(_st060__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ec;
      _cob_module_leave(_st060__module);
      local_12ac = _st060__b_2;
    }
    else {
      local_12ac = 0xffffffff;
    }
  }
LAB_000015a9:
  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
    return local_12ac;
  }
LAB_000015d7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000015dc;
  ___stack_chk_fail();
}


// ========================================
// Function: _st060_module_init
// Address:  000015e0
// ========================================

void _st060_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st060";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:22";
  *(char **)(param_1 + 0x20) = "st060.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db16;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 4;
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
// Address:  0000174f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000174f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00004000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001755
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00004008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000175b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000175b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00004010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001761
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00004018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00001767
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00004020)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000176d
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000176d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00004028)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00001773
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00004030)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00001779
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00004038)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000177f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000177f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00004040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00001785
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00004048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000178b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000178b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00004050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00001791
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00004058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00001797
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00004060)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000179d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000179d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00004068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000017a3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00004070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000017a9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00004078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000017af
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00004080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000017b5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00004088)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000017bb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00004090)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000017c1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00004098)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  000017c7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000017c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_packed_zero_5_000040a0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000017cd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000017cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000040a8)();
  return pvVar1;
}



// Summary: 26 functions decompiled, 0 failed
