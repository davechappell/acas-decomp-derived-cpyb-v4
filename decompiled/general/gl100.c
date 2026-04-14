// Ghidra decompiled output for: general_gl100.dylib
// Decompiled at: Mon Apr 06 14:48:59 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl100.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl100
// Address:  00000710
// ========================================

void _gl100(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl100_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl100_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl100_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 local_1038 [8];
  long local_1030;
  undefined8 local_1028;
  undefined8 local_1020;
  undefined8 local_1018;
  int local_1010;
  uint local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  code *local_ff8;
  int local_ff0;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x7de;
  local_1010 = param_1;
  auVar4 = ____chkstk_darwin();
  local_1020 = auVar4._8_8_;
  lVar1 = -auVar4._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1030 = param_5;
  local_1028 = param_4;
  local_1018 = param_2;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_gl100__initialized == 0) {
          local_100c = 0;
          goto LAB_000018d1;
        }
        if ((_gl100__module != 0) && (*(int *)(_gl100__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001908;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1822;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl100__h_ARCHIVE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1849;
          _cob_close(_gl100__h_ARCHIVE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1859;
        _cob_file_free(&_gl100__h_ARCHIVE,0);
        if (*(char *)((long)_gl100__h_ARCH_OUT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1880;
          _cob_close(_gl100__h_ARCH_OUT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1890;
        _cob_file_free(&_gl100__h_ARCH_OUT,0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x189c;
        _cob_cache_free(_gl100__h_SORT_FILE);
        _gl100__h_SORT_FILE = (undefined8 *)0x0;
        _gl100__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x18bd;
        _cob_module_free(&_gl100__module);
        _gl100__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar2 = _cob_module_global_enter(&_gl100__module,local_1038,0,local_1010,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_gl100__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = 0xfd6;
      if (_gl100__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1003;
        _gl100_module_init(_gl100__module);
        *(undefined8 *)(_gl100__module + 0x38) = 0;
        *(undefined **)(_gl100__module + 0x40) = &_gl100__f_445;
        *(undefined8 *)(_gl100__module + 0x48) = 0;
        *(undefined8 *)(_gl100__module + 0x98) = 0;
        *(undefined8 *)(_gl100__module + 0xa0) = 0;
        *(undefined8 *)(_gl100__module + 0xa8) = 0;
        *(undefined8 *)(_gl100__module + 0xb0) = 0;
        *(undefined8 *)(_gl100__module + 0xc0) = 0;
        *(undefined8 *)(_gl100__module + 0xb8) = 0;
        *(undefined8 *)(_gl100__module + 200) = 0;
        *(undefined8 *)(_gl100__module + 0xd0) = 0;
        *(undefined8 *)(_gl100__module + 0xd8) = 0;
        *(undefined8 *)(_gl100__module + 0xe0) = 0;
        *(undefined8 *)(_gl100__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1105;
        _cob_set_cancel(_gl100__module);
        _gl100__b_2 = 0;
        __gl100__b_3 = 0;
        _gl100__b_53 = s_gl100__3_02_03__00001cb3[0];
        _gl100__b_53_1._0_1_ = s_gl100__3_02_03__00001cb3[1];
        _gl100__b_53_1._1_1_ = s_gl100__3_02_03__00001cb3[2];
        _gl100__b_53_1._2_1_ = s_gl100__3_02_03__00001cb3[3];
        _gl100__b_53_1._3_1_ = s_gl100__3_02_03__00001cb3[4];
        _gl100__b_53_1._4_1_ = s_gl100__3_02_03__00001cb3[5];
        _gl100__b_53_1._5_1_ = s_gl100__3_02_03__00001cb3[6];
        _gl100__b_53_1._6_1_ = s_gl100__3_02_03__00001cb3[7];
        DAT_00003478 = s_gl100__3_02_03__00001cb3[8];
        DAT_00003478_1._0_1_ = s_gl100__3_02_03__00001cb3[9];
        DAT_00003478_1._1_1_ = s_gl100__3_02_03__00001cb3[10];
        DAT_00003478_1._2_1_ = s_gl100__3_02_03__00001cb3[0xb];
        DAT_0000347c = s_gl100__3_02_03__00001cb3[0xc];
        DAT_0000347c_1 = s_gl100__3_02_03__00001cb3[0xd];
        DAT_0000347e = s_gl100__3_02_03__00001cb3[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1163;
        _memset(&_gl100__b_54,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x117a;
        _memset(&DAT_00003483,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1194;
        _memset(&DAT_00003487,0x30,2);
        DAT_00003489 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11b5;
        _memset(&DAT_0000348a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11cf;
        _memset(&DAT_00003492,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11ec;
        _memset(&DAT_0000369f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1209;
        _memset(&DAT_000038ac,0x20,0x16);
        DAT_000038c2 = 0x20;
        DAT_000038c3 = 0x30;
        DAT_000038c4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x123b;
        _memset(&DAT_000038c5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1258;
        _memset(&DAT_000038c8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1275;
        _memset(&DAT_000038cd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1292;
        _memset(&DAT_00003acd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12af;
        _memset(&DAT_00003ad2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12cc;
        _memset(&DAT_00003b12,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12e9;
        _memset(&DAT_00003bf9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1306;
        _memset(&DAT_00003bfb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1323;
        _memset(&DAT_00003c02,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1340;
        _memset(&DAT_00003c0e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x135d;
        _memset(&DAT_00003c1a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x137a;
        _memset(&DAT_00003c26,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1397;
        _memset(&DAT_00003c46,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13b4;
        _memset(&DAT_00003c86,0x20,5);
        DAT_00003c8b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13d8;
        _memset(&DAT_00003c8c,0x30,5);
        _gl100__b_125 = 0x30;
        _gl100__b_126 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13fc;
        _memset(&_gl100__b_127,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1412;
        _memset(&_gl100__b_128,0x20,0x20d);
        _gl100__b_129 = s_workarc_tmp_00001cc3[0];
        _gl100__b_129_1._0_1_ = s_workarc_tmp_00001cc3[1];
        _gl100__b_129_1._1_1_ = s_workarc_tmp_00001cc3[2];
        _gl100__b_129_1._2_1_ = s_workarc_tmp_00001cc3[3];
        _gl100__b_129_1._3_1_ = s_workarc_tmp_00001cc3[4];
        _gl100__b_129_1._4_1_ = s_workarc_tmp_00001cc3[5];
        _gl100__b_129_1._5_1_ = s_workarc_tmp_00001cc3[6];
        _gl100__b_129_1._6_1_ = s_workarc_tmp_00001cc3[7];
        DAT_00003ef8 = s_workarc_tmp_00001cc3[8];
        DAT_00003ef8_1 = s_workarc_tmp_00001cc3[9];
        DAT_00003efa = s_workarc_tmp_00001cc3[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1454;
        _memset(&DAT_00003efb,0x20,0x209);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x146c;
        _memcpy(&_gl100__b_130,
                "GL101 Enter <0> to signify change made or <9> to abort this run :- [ ]",0x46);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1488;
        _memcpy(&DAT_00004156,"GL105 Ensure Archive USB Memory Stick is in path",0x30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x149e;
        _memset(&_gl100__b_445,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14b2;
        _cob_file_malloc(&_gl100__h_ARCHIVE,0,0);
        *_gl100__h_ARCHIVE = "archive";
        _gl100__h_ARCHIVE[1] = &_gl100__h_ARCHIVE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14eb;
        _memset(&_gl100__h_ARCHIVE_status,0x30,2);
        _DAT_00003240 = local_1030 + 0x63c;
        _gl100__h_ARCHIVE[2] = &_gl100__f_404;
        _gl100__h_ARCHIVE[3] = &_gl100__f_28;
        _gl100__h_ARCHIVE[4] = 0;
        _gl100__h_ARCHIVE[10] = 0;
        _gl100__h_ARCHIVE[0xb] = 0x4e;
        _gl100__h_ARCHIVE[6] = 0;
        *(undefined1 *)((long)_gl100__h_ARCHIVE + 0x6c) = 1;
        *(undefined1 *)((long)_gl100__h_ARCHIVE + 0x6d) = 1;
        *(undefined1 *)((long)_gl100__h_ARCHIVE + 0x6e) = 0;
        *(undefined1 *)((long)_gl100__h_ARCHIVE + 0x6f) = 0;
        *(undefined1 *)(_gl100__h_ARCHIVE + 0xe) = 0;
        *(undefined1 *)((long)_gl100__h_ARCHIVE + 0x7c) = 0;
        *(undefined1 *)(_gl100__h_ARCHIVE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x15c0;
        _cob_file_malloc(&_gl100__h_ARCH_OUT,0,0);
        *_gl100__h_ARCH_OUT = "arch-out";
        _gl100__h_ARCH_OUT[1] = &_gl100__h_ARCH_OUT_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x15f9;
        _memset(&_gl100__h_ARCH_OUT_status,0x30,2);
        _gl100__h_ARCH_OUT[2] = &_gl100__f_129;
        _gl100__h_ARCH_OUT[3] = &_gl100__f_40;
        _gl100__h_ARCH_OUT[4] = 0;
        _gl100__h_ARCH_OUT[10] = 0;
        _gl100__h_ARCH_OUT[0xb] = 0x4e;
        _gl100__h_ARCH_OUT[6] = 0;
        *(undefined1 *)((long)_gl100__h_ARCH_OUT + 0x6c) = 1;
        *(undefined1 *)((long)_gl100__h_ARCH_OUT + 0x6d) = 1;
        *(undefined1 *)((long)_gl100__h_ARCH_OUT + 0x6e) = 0;
        *(undefined1 *)((long)_gl100__h_ARCH_OUT + 0x6f) = 0;
        *(undefined1 *)(_gl100__h_ARCH_OUT + 0xe) = 0;
        *(undefined1 *)((long)_gl100__h_ARCH_OUT + 0x7c) = 0;
        *(undefined1 *)(_gl100__h_ARCH_OUT + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x16ba;
        _cob_file_malloc(&_gl100__h_SORT_FILE,0,0);
        *_gl100__h_SORT_FILE = "sort-file";
        _gl100__h_SORT_FILE[1] = &_gl100__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x16f3;
        _memset(&_gl100__h_SORT_FILE_status,0x30,2);
        _DAT_00003258 = local_1030 + 0x2db8;
        _gl100__h_SORT_FILE[2] = &_gl100__f_423;
        _gl100__h_SORT_FILE[3] = &_gl100__f_52;
        _gl100__h_SORT_FILE[4] = 0;
        _gl100__h_SORT_FILE[10] = 0x4e;
        _gl100__h_SORT_FILE[0xb] = 0x4e;
        _gl100__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_gl100__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_gl100__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl100__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl100__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl100__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl100__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl100__h_SORT_FILE + 0xf) = 0;
        _gl100__initialized = 1;
      }
      *(int *)(_gl100__module + 0x60) = *(int *)(_gl100__module + 0x60) + 1;
      __gl100__last_b_133 = local_1018;
      __gl100__last_b_141 = local_1020;
      __gl100__last_b_444 = local_1028;
      __gl100__last_b_399 = local_1030;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x969;
      _cob_display_field(&_gl100__f_53,0x400,"pf",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x996;
      _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
      local_ff0 = 6;
      local_ff8 = (code *)&LAB_000009cc;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc39;
      _memset(&_gl100__b_128,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc49;
      _cob_string_init(&_gl100__f_128,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc55;
      _cob_string_delimited(&_cob_all_space);
      _DAT_00003270 = local_1030 + 0x33f4;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc75;
      _cob_string_append(&_gl100__f_426);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc7e;
      _cob_string_delimited(0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc8a;
      _cob_string_append(&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc93;
      _cob_string_delimited(0);
      _DAT_00003288 = "_cob_cmp_numdisp" + local_1030 + 10;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcb3;
      _cob_string_append(&_gl100__f_443);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcbf;
      _cob_string_delimited(&_cob_all_space);
      _DAT_00003240 = local_1030 + 0x63c;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcdf;
      _cob_string_append(&_gl100__f_404);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xce4;
      _cob_string_finish();
      _DAT_00003240 = local_1030 + 0x63c;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd0b;
      _cob_move(&_gl100__f_128,&_gl100__f_404);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd21;
      _memset(&_gl100__b_128,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd31;
      _cob_string_init(&_gl100__f_128,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd3d;
      _cob_string_delimited(&_cob_all_space);
      _DAT_00003270 = local_1030 + 0x33f4;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd5d;
      _cob_string_append(&_gl100__f_426);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd66;
      _cob_string_delimited(0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd72;
      _cob_string_append(&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd7b;
      _cob_string_delimited(0);
      _DAT_00003288 = "_cob_cmp_numdisp" + local_1030 + 10;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd9b;
      _cob_string_append(&_gl100__f_443);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xda7;
      _cob_string_delimited(&_cob_all_space);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdb3;
      _cob_string_append(&_gl100__f_129);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdb8;
      _cob_string_finish();
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdcb;
      _cob_move(&_gl100__f_128,&_gl100__f_129);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdf3;
      _cob_display_field(&_gl100__f_132,0x200,"pf",&_c_6,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe1b;
      _cob_display_field(&_gl100__f_131,0x200,"pf",&_c_7,&_c_2);
      do {
        do {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe3b;
          _cob_accept_field(&_gl100__f_125,0,"p",&_c_8);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe53;
          iVar2 = _cob_cmp_numdisp(&_gl100__b_125,1,9,0);
          if (iVar2 == 0) goto LAB_00000efc;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe74;
          iVar2 = _cob_cmp_numdisp(&_gl100__b_125,1,0,0);
        } while (iVar2 != 0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea3;
        _cob_display_field(&_c_9,0x200,"pf",&_c_10,&_c_2);
        _DAT_00003240 = local_1030 + 0x63c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedf;
        _cob_accept_field(&_gl100__f_404,0x100000,"pf",&_c_11,&_c_2);
      } while (*(char *)(local_1030 + 0x63c) == ' ');
LAB_00000efc:
      if (local_ff0 == 6) {
                    /* WARNING: Could not recover jumptable at 0x00001906. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*local_ff8)();
        return uVar3;
      }
      if (*(int *)(_gl100__module + 0x60) != 0) {
        *(int *)(_gl100__module + 0x60) = *(int *)(_gl100__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf4a;
      _cob_module_leave(_gl100__module);
      local_100c = _gl100__b_2;
    }
    else {
      local_100c = 0xffffffff;
    }
  }
LAB_000018d1:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_100c;
  }
LAB_00001908:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000190d;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl100_module_init
// Address:  00001910
// ========================================

void _gl100_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl100";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:10";
  *(char **)(param_1 + 0x20) = "gl100.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0a;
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
// Address:  00001a7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001a85
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00001a8b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003010)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00001a91
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001a97
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_00003020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00001a9d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001aa3
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00003030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00001aa9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001aa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001aaf
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001aaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00001ab5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ab5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00001abb
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001abb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00003050)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00001ac1
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ac1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00003058)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  00001ac7
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ac7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_00003060)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00001acd
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001acd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_00003068)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00001ad3
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ad3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_00003070)();
  return;
}


// ========================================
// Function: _cob_file_sort_using
// Address:  00001ad9
// ========================================

void _cob_file_sort_using(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ad9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_00003078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00001adf
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001adf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_using_5_00003080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001ae5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ae5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001aeb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001aeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00001af1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001af1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001af7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001af7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000030a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00001afd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001afd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000030a8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00001b03
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001b03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000030b0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00001b09
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001b09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000030b8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00001b0f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001b0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000030c0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00001b15
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001b15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000030c8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00001b1b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001b1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000030d0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00001b21
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001b21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_string_init_5_000030d8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00001b27
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001b27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000030e0)();
  return pvVar1;
}



// Summary: 33 functions decompiled, 0 failed
