// Ghidra decompiled output for: common_fhlogger.dylib
// Decompiled at: Mon Apr 06 12:51:06 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("fhlogger.cbl","3.2",0);
  return;
}


// ========================================
// Function: _fhlogger
// Address:  00000710
// ========================================

void _fhlogger(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_28;
  undefined8 local_20;
  
  local_20 = 0;
  local_28 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 2;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_20 = param_1;
  }
  if (1 < _cob_call_params) {
    local_28 = param_2;
  }
  _fhlogger_(0,local_20,local_28);
  return;
}


// ========================================
// Function: _fhlogger_
// Address:  00000790
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _fhlogger_(int param_1,undefined2 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 *local_1048;
  undefined8 local_1040;
  undefined *local_1038;
  undefined *local_1030;
  long *local_1028;
  long local_1020;
  undefined2 *local_1018;
  int local_1010;
  uint local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x79e;
  local_1010 = param_1;
  auVar6 = ____chkstk_darwin();
  local_1020 = auVar6._8_8_;
  lVar1 = -auVar6._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1018 = param_2;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_fhlogger__initialized == 0) {
          local_100c = 0;
          goto LAB_000015bb;
        }
        if ((_fhlogger__module != 0) && (*(int *)(_fhlogger__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000015f2;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x155a;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_fhlogger__h_LOG_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1581;
          _cob_close(_fhlogger__h_LOG_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1591;
        _cob_file_free(&_fhlogger__h_LOG_FILE,0);
        _fhlogger__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x15a7;
        _cob_module_free(&_fhlogger__module);
        _fhlogger__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x81f;
    iVar3 = _cob_module_global_enter(&_fhlogger__module,&local_1028,0,local_1010,0);
    if (iVar3 == 0) {
      *(undefined1 **)(_fhlogger__module + 8) = local_18;
      local_1048 = &local_1008;
      local_1000 = 0;
      local_1008 = 0x117d;
      if (_fhlogger__initialized != 0) goto LAB_00000891;
      do {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11aa;
        _fhlogger_module_init(_fhlogger__module);
        *(undefined8 *)(_fhlogger__module + 0x38) = 0;
        *(undefined **)(_fhlogger__module + 0x40) = &_fhlogger__f_139;
        *(undefined8 *)(_fhlogger__module + 0x48) = 0;
        *(undefined8 *)(_fhlogger__module + 0x98) = 0;
        *(undefined8 *)(_fhlogger__module + 0xa0) = 0;
        *(undefined8 *)(_fhlogger__module + 0xa8) = 0;
        *(undefined8 *)(_fhlogger__module + 0xb0) = 0;
        *(undefined8 *)(_fhlogger__module + 0xc0) = 0;
        *(undefined8 *)(_fhlogger__module + 0xb8) = 0;
        *(undefined8 *)(_fhlogger__module + 200) = 0;
        *(undefined8 *)(_fhlogger__module + 0xd0) = 0;
        *(undefined8 *)(_fhlogger__module + 0xd8) = 0;
        *(undefined8 *)(_fhlogger__module + 0xe0) = 0;
        *(undefined8 *)(_fhlogger__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12ac;
        _cob_set_cancel(_fhlogger__module);
        _fhlogger__b_2 = 0;
        _fhlogger__b_47 = s_fhloger__1_00_07__00001937[0];
        _fhlogger__b_47_1._0_1_ = s_fhloger__1_00_07__00001937[1];
        _fhlogger__b_47_1._1_1_ = s_fhloger__1_00_07__00001937[2];
        _fhlogger__b_47_1._2_1_ = s_fhloger__1_00_07__00001937[3];
        _fhlogger__b_47_1._3_1_ = s_fhloger__1_00_07__00001937[4];
        _fhlogger__b_47_1._4_1_ = s_fhloger__1_00_07__00001937[5];
        _fhlogger__b_47_1._5_1_ = s_fhloger__1_00_07__00001937[6];
        _fhlogger__b_47_1._6_1_ = s_fhloger__1_00_07__00001937[7];
        DAT_00003438 = s_fhloger__1_00_07__00001937[8];
        DAT_00003438_1._0_1_ = s_fhloger__1_00_07__00001937[9];
        DAT_00003438_1._1_1_ = s_fhloger__1_00_07__00001937[10];
        DAT_00003438_1._2_1_ = s_fhloger__1_00_07__00001937[0xb];
        DAT_00003438_1._3_1_ = s_fhloger__1_00_07__00001937[0xc];
        DAT_00003438_1._4_1_ = s_fhloger__1_00_07__00001937[0xd];
        DAT_00003438_1._5_1_ = s_fhloger__1_00_07__00001937[0xe];
        DAT_00003438_1._6_1_ = s_fhloger__1_00_07__00001937[0xf];
        DAT_00003440 = s_fhloger__1_00_07__00001937[0x10];
        _fhlogger__b_48 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12fb;
        _memset(&_fhlogger__b_51,0x30,2);
        _fhlogger__b_52 = 'Y';
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1318;
        _memset(&_fhlogger__b_54,0x30,0x10);
        local_1040 = 3;
        local_1038 = &DAT_00003490;
        local_1030 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1356;
        _cob_move(&_cob_all_zero,&local_1040);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1370;
        _memset(&DAT_00003493,0x30,2);
        _fhlogger__b_59 = s_FH901_Note_error_and_hit_return_00001949[0];
        _fhlogger__b_59_1._0_1_ = s_FH901_Note_error_and_hit_return_00001949[1];
        _fhlogger__b_59_1._1_1_ = s_FH901_Note_error_and_hit_return_00001949[2];
        _fhlogger__b_59_1._2_1_ = s_FH901_Note_error_and_hit_return_00001949[3];
        _fhlogger__b_59_1._3_1_ = s_FH901_Note_error_and_hit_return_00001949[4];
        _fhlogger__b_59_1._4_1_ = s_FH901_Note_error_and_hit_return_00001949[5];
        _fhlogger__b_59_1._5_1_ = s_FH901_Note_error_and_hit_return_00001949[6];
        _fhlogger__b_59_1._6_1_ = s_FH901_Note_error_and_hit_return_00001949[7];
        DAT_000034a8 = s_FH901_Note_error_and_hit_return_00001949[8];
        DAT_000034a8_1._0_1_ = s_FH901_Note_error_and_hit_return_00001949[9];
        DAT_000034a8_1._1_1_ = s_FH901_Note_error_and_hit_return_00001949[10];
        DAT_000034a8_1._2_1_ = s_FH901_Note_error_and_hit_return_00001949[0xb];
        DAT_000034a8_1._3_1_ = s_FH901_Note_error_and_hit_return_00001949[0xc];
        DAT_000034a8_1._4_1_ = s_FH901_Note_error_and_hit_return_00001949[0xd];
        DAT_000034a8_1._5_1_ = s_FH901_Note_error_and_hit_return_00001949[0xe];
        DAT_000034a8_1._6_1_ = s_FH901_Note_error_and_hit_return_00001949[0xf];
        DAT_000034b0 = s_FH901_Note_error_and_hit_return_00001949[0x10];
        DAT_000034b0_1._0_1_ = s_FH901_Note_error_and_hit_return_00001949[0x11];
        DAT_000034b0_1._1_1_ = s_FH901_Note_error_and_hit_return_00001949[0x12];
        DAT_000034b0_1._2_1_ = s_FH901_Note_error_and_hit_return_00001949[0x13];
        DAT_000034b0_1._3_1_ = s_FH901_Note_error_and_hit_return_00001949[0x14];
        DAT_000034b0_1._4_1_ = s_FH901_Note_error_and_hit_return_00001949[0x15];
        DAT_000034b0_1._5_1_ = s_FH901_Note_error_and_hit_return_00001949[0x16];
        DAT_000034b0_1._6_1_ = s_FH901_Note_error_and_hit_return_00001949[0x17];
        DAT_000034b8 = s_FH901_Note_error_and_hit_return_00001949[0x18];
        DAT_000034b8_1._0_1_ = s_FH901_Note_error_and_hit_return_00001949[0x19];
        DAT_000034b8_1._1_1_ = s_FH901_Note_error_and_hit_return_00001949[0x1a];
        DAT_000034b8_1._2_1_ = s_FH901_Note_error_and_hit_return_00001949[0x1b];
        DAT_000034bc = s_FH901_Note_error_and_hit_return_00001949[0x1c];
        DAT_000034bc_1 = s_FH901_Note_error_and_hit_return_00001949[0x1d];
        DAT_000034be = s_FH901_Note_error_and_hit_return_00001949[0x1e];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13dc;
        _memcpy(&DAT_000034bf,"FH903 Write failure on Log File = ",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13f2;
        _memset(&_fhlogger__b_139,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1406;
        _cob_file_malloc(&_fhlogger__h_LOG_FILE,0,0);
        *_fhlogger__h_LOG_FILE = "Log-File";
        _fhlogger__h_LOG_FILE[1] = &_fhlogger__h_LOG_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x143f;
        _memset(&_fhlogger__h_LOG_FILE_status,0x30,2);
        _fhlogger__h_LOG_FILE[2] = &_c_6;
        _fhlogger__h_LOG_FILE[3] = &_fhlogger__f_46;
        _fhlogger__h_LOG_FILE[4] = 0;
        _fhlogger__h_LOG_FILE[10] = 0;
        _fhlogger__h_LOG_FILE[0xb] = 0x206;
        _fhlogger__h_LOG_FILE[6] = 0;
        *(undefined1 *)((long)_fhlogger__h_LOG_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_fhlogger__h_LOG_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_fhlogger__h_LOG_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_fhlogger__h_LOG_FILE + 0x6f) = 0;
        *(undefined1 *)(_fhlogger__h_LOG_FILE + 0xe) = 0;
        *(undefined1 *)((long)_fhlogger__h_LOG_FILE + 0x7c) = 0;
        *(undefined1 *)(_fhlogger__h_LOG_FILE + 0xf) = 1;
        _fhlogger__initialized = 1;
LAB_00000891:
        puVar2 = local_1048;
        *(int *)(_fhlogger__module + 0x60) = *(int *)(_fhlogger__module + 0x60) + 1;
        __fhlogger__last_b_62 = local_1018;
        __fhlogger__last_b_133 = local_1020;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8db;
        iVar3 = _cob_cmp_numdisp(local_1018 + 0x407,2,0,0);
        if (iVar3 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x902;
          iVar3 = _cob_cmp_numdisp(local_1018 + 0x408,1,0,0);
          if (iVar3 != 0) goto LAB_000009b4;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x921;
          iVar3 = _cob_cmp_numdisp(&_fhlogger__b_48,1,1,0);
          if (iVar3 != 0) goto LAB_000009b4;
          _fhlogger__b_48 = 0x30;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x948;
          _cob_close(_fhlogger__h_LOG_FILE,&_fhlogger__f_51,0);
          if ((int)local_1028[0xf] != 0) {
            *(undefined4 *)(local_1048 + 3) = 1;
            local_1048[2] = 0x99d;
            goto LAB_00001102;
          }
LAB_000010b7:
          if (*(int *)(_fhlogger__module + 0x60) != 0) {
            *(int *)(_fhlogger__module + 0x60) = *(int *)(_fhlogger__module + 0x60) + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x10f1;
          _cob_module_leave(_fhlogger__module);
          local_100c = _fhlogger__b_2;
          goto LAB_000015bb;
        }
LAB_000009b4:
        if (_fhlogger__b_52 == 'N') goto LAB_000010b7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9df;
        iVar3 = _cob_cmp_numdisp(&_fhlogger__b_48,1,0,0);
        if (iVar3 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa02;
          _cob_open(_fhlogger__h_LOG_FILE,4,0,&_fhlogger__f_51);
          if ((int)local_1028[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xa80;
            iVar3 = _cob_cmp_numdisp(&_fhlogger__b_51,2,0,0);
            if (iVar3 == 0) {
LAB_00000b8a:
              _fhlogger__b_48 = 0x31;
              goto LAB_00000b91;
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0xaa0;
            _cob_close(_fhlogger__h_LOG_FILE,&_fhlogger__f_51,0);
            if ((int)local_1028[0xf] == 0) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0xb21;
              _cob_open(_fhlogger__h_LOG_FILE,2,0,&_fhlogger__f_51);
              if ((int)local_1028[0xf] == 0) goto LAB_00000b8a;
              *(undefined4 *)(local_1048 + 3) = 1;
              local_1048[2] = 0xb76;
            }
            else {
              *(undefined4 *)(local_1048 + 3) = 1;
              local_1048[2] = 0xaf5;
            }
          }
          else {
            *(undefined4 *)(local_1048 + 3) = 1;
            local_1048[2] = 0xa57;
          }
        }
        else {
LAB_00000b91:
          *(undefined8 *)((long)&local_10 + lVar1) = 0xba7;
          _memset(&_fhlogger__b_46,0x30,8);
          DAT_00003228 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbc8;
          _memset(&DAT_00003229,0x30,8);
          DAT_00003231 = 0x20;
          DAT_00003232 = 0x30;
          DAT_00003233 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbf7;
          _memset(&DAT_00003234,0x30,2);
          DAT_00003236 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc18;
          _memset(&DAT_00003237,0x30,2);
          DAT_00003239 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc39;
          _memset(&DAT_0000323a,0x30,3);
          DAT_0000323d = 0x20;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc5a;
          _memset(&DAT_0000323e,0x30,2);
          DAT_00003240 = 0x20;
          DAT_00003241 = 0x30;
          DAT_00003242 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc89;
          _memset(&DAT_00003243,0x30,3);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xca3;
          _memset(&DAT_00003246,0x20,0x1e0);
          DAT_00003228 = 0x20;
          DAT_00003231 = 0x20;
          DAT_00003233 = 0x20;
          DAT_00003236 = 0x20;
          DAT_00003239 = 0x20;
          DAT_0000323d = 0x20;
          DAT_00003240 = 0x20;
          DAT_0000324c = 0x20;
          DAT_00003242 = 0x20;
          DAT_00003246 = 0x20;
          DAT_00003252 = 0x20;
          DAT_00003293 = 0x24;
          DAT_00003344 = 0x24;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd07;
          uVar4 = _cob_intr_current_date(0);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd16;
          _cob_move(uVar4,&_fhlogger__f_54);
          __fhlogger__b_46 = _fhlogger__b_54;
          _DAT_00003229 = DAT_00003488;
          _DAT_00003237 = *(undefined2 *)((long)local_1018 + 7);
          _DAT_0000323a = *local_1018;
          DAT_0000323c = *(undefined1 *)(local_1018 + 1);
          DAT_00003232 = *(undefined1 *)(local_1018 + 0x222);
          _DAT_00003234 = *(undefined2 *)((long)local_1018 + 0x779);
          _DAT_0000323e = local_1018[0x407];
          _DAT_00003243 = *(undefined2 *)((long)local_1018 + 0x445);
          DAT_00003245 = *(undefined1 *)((long)local_1018 + 0x447);
          DAT_00003241 = *(undefined1 *)(local_1018 + 0x408);
          _DAT_00003253 = *(undefined8 *)(local_1018 + 0x329);
          uRam000000000000325b = *(undefined8 *)(local_1018 + 0x32d);
          _DAT_00003263 = *(undefined8 *)(local_1018 + 0x331);
          uRam000000000000326b = *(undefined8 *)(local_1018 + 0x335);
          _DAT_00003273 = *(undefined8 *)(local_1018 + 0x339);
          uRam000000000000327b = *(undefined8 *)(local_1018 + 0x33d);
          _DAT_00003283 = *(undefined8 *)(local_1018 + 0x341);
          uRam000000000000328b = *(undefined8 *)(local_1018 + 0x345);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe2d;
          _memmove(&DAT_00003345,local_1018 + 0x349,0xe1);
          _DAT_00003247 = *(undefined4 *)(local_1018 + 0x224);
          DAT_0000324b = *(undefined1 *)(local_1018 + 0x226);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe6b;
          _memmove(&DAT_00003294,(void *)((long)local_1018 + 0x44d),0xb0);
          _DAT_0000324d = *(undefined4 *)((long)local_1018 + 0x64d);
          DAT_00003251 = *(undefined1 *)((long)local_1018 + 0x651);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xeac;
          _cob_write(_fhlogger__h_LOG_FILE,&_fhlogger__f_18,0x210001,&_fhlogger__f_51,0);
          if ((int)local_1028[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xf2a;
            iVar3 = _cob_cmp_numdisp(&_fhlogger__b_51,2,0,0);
            if (iVar3 == 0) {
              _DAT_00003168 = local_1020 + 2;
              *(undefined8 *)((long)&local_10 + lVar1) = 0x10b7;
              _cob_add_int(&_fhlogger__f_138,1,0);
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar1) = 0xf54;
              _cob_display_field(&_fhlogger__f_61,0x200,"p",&_c_1);
              *(undefined8 *)((long)&local_10 + lVar1) = 0xf74;
              _cob_display_field(&_fhlogger__f_51,0,"p",&_c_2);
              *(undefined8 *)((long)&local_10 + lVar1) = 0xf95;
              _cob_display_field(&_fhlogger__f_60,0x200,"p",&_c_3);
              _DAT_00003150 = local_1018 + 0x221;
              *(undefined8 *)((long)&local_10 + lVar1) = 0xfc9;
              _cob_accept_field(&_fhlogger__f_79,0,"p",&_c_4);
              *(undefined8 *)((long)&local_10 + lVar1) = 0xfea;
              _cob_display_field(&_c_5,0x200,"p",&_c_1);
              *(undefined8 *)((long)&local_10 + lVar1) = 0x100b;
              _cob_display_field(&_c_5,0x200,"p",&_c_3);
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1022;
              _cob_close(_fhlogger__h_LOG_FILE,&_fhlogger__f_51,0);
              if ((int)local_1028[0xf] != 0) {
                *(undefined4 *)(local_1048 + 3) = 1;
                local_1048[2] = &DAT_00001077;
                goto LAB_00001102;
              }
              _fhlogger__b_48 = 0x30;
            }
            goto LAB_000010b7;
          }
          *(undefined4 *)(local_1048 + 3) = 1;
          local_1048[2] = 0xf01;
        }
LAB_00001102:
        local_1048 = local_1048 + 2;
        if ((*(byte *)(*local_1028 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000015f2;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1139;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar2 + 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x000015f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*local_1048)();
          return uVar5;
        }
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000015f2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x117d;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000015f2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x119e;
        _cob_fatal_error(3);
      } while( true );
    }
    local_100c = 0xffffffff;
  }
LAB_000015bb:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_100c;
  }
LAB_000015f2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000015f7;
  ___stack_chk_fail();
}


// ========================================
// Function: _fhlogger_module_init
// Address:  00001600
// ========================================

void _fhlogger_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "fhlogger";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:00";
  *(char **)(param_1 + 0x20) = "fhlogger.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x790;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da9c;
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
// Address:  0000176f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000176f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001775
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001775. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000177b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000177b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00001781
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001781. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001787
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001787. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00003020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000178d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000178d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001793
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001793. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00003030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00001799
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001799. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000179f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000179f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000017a5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000017ab
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00003050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000017b1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00003058)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  000017b7
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000017bd
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_00003068)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000017c3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003070)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000017c9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003078)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000017cf
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003080)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000017d5
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003088)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000017db
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00003090)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000017e1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000017e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003098)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  000017e7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000017e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_000030a0)();
  return pvVar1;
}


// ========================================
// Function: _memmove
// Address:  000017ed
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000017ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000030a8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000017f3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000017f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_000030b0)();
  return pvVar1;
}



// Summary: 27 functions decompiled, 0 failed
