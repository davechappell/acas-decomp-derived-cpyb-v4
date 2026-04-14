// Ghidra decompiled output for: common_makesqltable-original.dylib
// Decompiled at: Mon Apr 06 13:14:26 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("makesqltable-original.cbl","3.2",0);
  return;
}


// ========================================
// Function: _MAKESQLTABLE
// Address:  00000710
// ========================================

void _MAKESQLTABLE(void)

{
  _MAKESQLTABLE_(0);
  return;
}


// ========================================
// Function: _MAKESQLTABLE_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong _MAKESQLTABLE_(int param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint local_10f8;
  uint local_10f4;
  uint local_10f0;
  uint local_10ec;
  code *local_10e8;
  undefined8 *local_10d0;
  long local_10c8;
  long local_10c0;
  undefined *local_10b8;
  long local_10b0;
  short *local_10a8;
  undefined *local_10a0;
  long *local_1098;
  int local_1090;
  uint local_108c;
  ushort *local_1088;
  ushort local_107a [5];
  ushort *local_1070;
  ushort *local_1068;
  ushort local_105a [5];
  ushort *local_1050;
  ushort *local_1048;
  ushort local_103a [5];
  ushort *local_1030;
  ushort *local_1028;
  ushort local_101a [5];
  ushort *local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x72e;
  local_1090 = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
  if (local_1090 < 0) {
    if (local_1090 == -10) {
      local_108c = 0;
    }
    else {
      if (local_1090 != -0x14) {
        if (_MAKESQLTABLE__initialized == 0) {
          local_108c = 0;
          goto LAB_000028d4;
        }
        if ((_MAKESQLTABLE__module != 0) && (*(int *)(_MAKESQLTABLE__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000290b;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x283c;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2863;
          _cob_close(_MAKESQLTABLE__h_INPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2873;
        _cob_file_free(&_MAKESQLTABLE__h_INPUT_FILE,0);
        if (*(char *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x289a;
          _cob_close(_MAKESQLTABLE__h_OUTPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x28aa;
        _cob_file_free(&_MAKESQLTABLE__h_OUTPUT_FILE,0);
        _MAKESQLTABLE__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x28c0;
        _cob_module_free(&_MAKESQLTABLE__module);
        _MAKESQLTABLE__initialized = 0;
      }
      local_108c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x7a1;
    iVar1 = _cob_module_global_enter(&_MAKESQLTABLE__module,&local_1098,0,local_1090,0);
    if (iVar1 == 0) {
      *(undefined1 **)(_MAKESQLTABLE__module + 8) = local_18;
      local_10d0 = &local_1008;
      local_1000 = 0;
      local_1008 = 0x22ed;
      if (_MAKESQLTABLE__initialized != 0) goto LAB_00000813;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x231a;
        _MAKESQLTABLE_module_init(_MAKESQLTABLE__module);
        *(undefined8 *)(_MAKESQLTABLE__module + 0x38) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0x40) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0x48) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0x98) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xa0) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xa8) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xb0) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xc0) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xb8) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 200) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xd0) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xd8) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xe0) = 0;
        *(undefined8 *)(_MAKESQLTABLE__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2419;
        _cob_set_cancel(_MAKESQLTABLE__module);
        _MAKESQLTABLE__b_2 = 0;
        _MAKESQLTABLE__b_22 = s_makesqltable_001_00002d30[0];
        _MAKESQLTABLE__b_22_1._0_1_ = s_makesqltable_001_00002d30[1];
        _MAKESQLTABLE__b_22_1._1_1_ = s_makesqltable_001_00002d30[2];
        _MAKESQLTABLE__b_22_1._2_1_ = s_makesqltable_001_00002d30[3];
        _MAKESQLTABLE__b_22_1._3_1_ = s_makesqltable_001_00002d30[4];
        _MAKESQLTABLE__b_22_1._4_1_ = s_makesqltable_001_00002d30[5];
        _MAKESQLTABLE__b_22_1._5_1_ = s_makesqltable_001_00002d30[6];
        _MAKESQLTABLE__b_22_1._6_1_ = s_makesqltable_001_00002d30[7];
        DAT_000054c8 = s_makesqltable_001_00002d30[8];
        DAT_000054c8_1._0_1_ = s_makesqltable_001_00002d30[9];
        DAT_000054c8_1._1_1_ = s_makesqltable_001_00002d30[10];
        DAT_000054c8_1._2_1_ = s_makesqltable_001_00002d30[0xb];
        DAT_000054c8_1._3_1_ = s_makesqltable_001_00002d30[0xc];
        DAT_000054c8_1._4_1_ = s_makesqltable_001_00002d30[0xd];
        DAT_000054c8_1._5_1_ = s_makesqltable_001_00002d30[0xe];
        DAT_000054c8_1._6_1_ = s_makesqltable_001_00002d30[0xf];
        DAT_000054d0 = s_makesqltable_001_00002d30[0x10];
        DAT_000054d0_1 = s_makesqltable_001_00002d30[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2460;
        _memset(&_MAKESQLTABLE__b_23,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2473;
        _memset(&_MAKESQLTABLE__b_24,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2486;
        _memset(&_MAKESQLTABLE__b_25,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2499;
        _memset(&_MAKESQLTABLE__b_26,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24ac;
        _memset(&_MAKESQLTABLE__b_27,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24c2;
        _memset(&_MAKESQLTABLE__b_28,0x20,0x80);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24d8;
        _memset(&_MAKESQLTABLE__b_29,0x20,0x80);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24ee;
        _memset(&_MAKESQLTABLE__b_30,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2504;
        _memset(&_MAKESQLTABLE__b_31,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x251a;
        _memset(&_MAKESQLTABLE__b_32,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2530;
        _memset(&_MAKESQLTABLE__b_33,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2546;
        _memset(&_MAKESQLTABLE__b_34,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x255c;
        _memset(&_MAKESQLTABLE__b_35,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2572;
        _memset(&_MAKESQLTABLE__b_36,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2588;
        _memset(&_MAKESQLTABLE__b_37,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x259e;
        _memset(&_MAKESQLTABLE__b_38,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25b4;
        _memset(&_MAKESQLTABLE__b_39,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25c7;
        _memset(&_MAKESQLTABLE__b_40,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25da;
        _cob_move(&_cob_all_zero,&_MAKESQLTABLE__f_41);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25ee;
        _cob_file_malloc(&_MAKESQLTABLE__h_INPUT_FILE,0,0);
        *_MAKESQLTABLE__h_INPUT_FILE = "INPUT-FILE";
        _MAKESQLTABLE__h_INPUT_FILE[1] = &_MAKESQLTABLE__h_INPUT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2627;
        _memset(&_MAKESQLTABLE__h_INPUT_FILE_status,0x30,2);
        _MAKESQLTABLE__h_INPUT_FILE[2] = &_MAKESQLTABLE__f_28;
        _MAKESQLTABLE__h_INPUT_FILE[3] = &_MAKESQLTABLE__f_19;
        _MAKESQLTABLE__h_INPUT_FILE[4] = 0;
        _MAKESQLTABLE__h_INPUT_FILE[10] = 0;
        _MAKESQLTABLE__h_INPUT_FILE[0xb] = 0x50;
        _MAKESQLTABLE__h_INPUT_FILE[6] = 0;
        *(undefined1 *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x6f) = 0;
        *(undefined1 *)(_MAKESQLTABLE__h_INPUT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x7c) = 0;
        *(undefined1 *)(_MAKESQLTABLE__h_INPUT_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x26e8;
        _cob_file_malloc(&_MAKESQLTABLE__h_OUTPUT_FILE,0,0);
        *_MAKESQLTABLE__h_OUTPUT_FILE = "OUTPUT-FILE";
        _MAKESQLTABLE__h_OUTPUT_FILE[1] = &_MAKESQLTABLE__h_OUTPUT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2721;
        _memset(&_MAKESQLTABLE__h_OUTPUT_FILE_status,0x30,2);
        _MAKESQLTABLE__h_OUTPUT_FILE[2] = &_MAKESQLTABLE__f_29;
        _MAKESQLTABLE__h_OUTPUT_FILE[3] = &_MAKESQLTABLE__f_21;
        _MAKESQLTABLE__h_OUTPUT_FILE[4] = 0;
        _MAKESQLTABLE__h_OUTPUT_FILE[10] = 0;
        _MAKESQLTABLE__h_OUTPUT_FILE[0xb] = 0x80;
        _MAKESQLTABLE__h_OUTPUT_FILE[6] = 0;
        *(undefined1 *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x6f) = 0;
        *(undefined1 *)(_MAKESQLTABLE__h_OUTPUT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x7c) = 0;
        *(undefined1 *)(_MAKESQLTABLE__h_OUTPUT_FILE + 0xf) = 1;
        _MAKESQLTABLE__initialized = 1;
LAB_00000813:
        *(int *)(_MAKESQLTABLE__module + 0x60) = *(int *)(_MAKESQLTABLE__module + 0x60) + 1;
        puVar3 = local_10d0 + 2;
        *(undefined4 *)(local_10d0 + 3) = 6;
        *puVar3 = 0x859;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93c;
        _cob_move(&_c_1,&_MAKESQLTABLE__f_23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x945;
        uVar4 = _cob_intr_current_date(0);
        *(undefined8 *)(&stack0xfffffffffffffff8 + lVar2) = uVar4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x971;
        _cob_display(0,1,4,&_c_2,&_MAKESQLTABLE__f_22,&_c_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x988;
        _cob_display(0,0,1,&_c_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x994;
        _cob_accept(&_MAKESQLTABLE__f_28);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ae;
        _cob_open(_MAKESQLTABLE__h_INPUT_FILE,1,0,&_MAKESQLTABLE__f_30);
        if ((int)local_1098[0xf] == 0) {
          if (_MAKESQLTABLE__b_30 != 0x3030) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xa53;
            _cob_display(0,1,3,&_c_5,&_c_6,&_MAKESQLTABLE__f_30);
            if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000290b;
            *(undefined8 *)((long)&local_10 + lVar2) = 0xa81;
            _cob_stop_run(_MAKESQLTABLE__b_2);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa98;
          _cob_display(0,0,1,&_c_7);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xaa4;
          _cob_accept(&_MAKESQLTABLE__f_34);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xabb;
          _cob_display(0,0,1,&_c_8);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xac7;
          _cob_accept(&_MAKESQLTABLE__f_29);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xae1;
          _cob_open(_MAKESQLTABLE__h_OUTPUT_FILE,2,0,&_MAKESQLTABLE__f_31);
          if ((int)local_1098[0xf] == 0) {
            if (_MAKESQLTABLE__b_31 != 0x3030) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xb86;
              _cob_display(0,1,3,&_c_9,&_c_6,&_MAKESQLTABLE__f_31);
              if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000290b;
              *(undefined8 *)((long)&local_10 + lVar2) = 0xbb4;
              _cob_stop_run(_MAKESQLTABLE__b_2);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbcb;
            _cob_display(0,0,1,&_c_10);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbd7;
            _cob_accept(&_MAKESQLTABLE__f_32);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbe8;
            _cob_inspect_init(&_MAKESQLTABLE__f_32,1);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbed;
            _cob_inspect_start();
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc00;
            _cob_inspect_all(&_c_11,&_c_12);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc05;
            _cob_inspect_finish();
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc15;
            uVar4 = _cob_intr_lower_case(0,0,&_MAKESQLTABLE__f_32);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc24;
            _cob_move(uVar4,&_MAKESQLTABLE__f_33);
            if (*(int *)(local_10d0 + 3) == 6) {
              local_10e8 = (code *)*puVar3;
              goto LAB_00002902;
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc5c;
            _cob_move(&_c_13,&_MAKESQLTABLE__f_23);
            do {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xc6f;
              _cob_move(&_c_14,&_MAKESQLTABLE__f_23);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xc87;
              _cob_read_next(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,1);
              if ((int)local_1098[0xf] != 0) {
                if ((int)local_1098[0xf] == 0x501) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0xccd;
                  _cob_display(0,1,1,&_c_15);
                  goto LAB_000021d7;
                }
                *(undefined4 *)(local_10d0 + 5) = 1;
                local_10d0[4] = 0xd08;
                local_10d0 = local_10d0 + 4;
                goto LAB_00002272;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0xd2e;
              uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_17);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xd3d;
              _cob_move(uVar4,&_MAKESQLTABLE__f_35);
            } while (_MAKESQLTABLE__b_35 != 0x3130);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xd70;
            _memset(&_MAKESQLTABLE__b_35,0x20,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xd82;
            uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_35);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xd91;
            _cob_move(uVar4,&_MAKESQLTABLE__f_36);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xda7;
            _memset(&_MAKESQLTABLE__b_38,0x20,0x40);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdb7;
            _cob_string_init(&_MAKESQLTABLE__f_38,0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdc3;
            _cob_string_delimited(&_c_16);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdcf;
            _cob_string_append(&_MAKESQLTABLE__f_36);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdd4;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdea;
            _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdfa;
            _cob_string_init(&_MAKESQLTABLE__f_20,0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe03;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe0f;
            _cob_string_append(&_c_17);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe21;
            uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_33);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe29;
            _cob_string_append(uVar4);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe35;
            _cob_string_append(&_c_18);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe3a;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe5c;
            _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                       &_MAKESQLTABLE__f_31,0);
            if ((int)local_1098[0xf] == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xed9;
              _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xeea;
              _cob_inspect_init(&_MAKESQLTABLE__f_38,1);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xeef;
              _cob_inspect_start();
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf02;
              _cob_inspect_all(&_c_11,&_c_12);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf07;
              _cob_inspect_finish();
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf17;
              _cob_string_init(&_MAKESQLTABLE__f_20,0);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf20;
              _cob_string_delimited(0);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf2c;
              _cob_string_append(&_c_19);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf3e;
              uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_38);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf4a;
              uVar4 = _cob_intr_lower_case(0,0,uVar4);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf52;
              _cob_string_append(uVar4);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf5e;
              _cob_string_append(&_c_18);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf63;
              _cob_string_finish();
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf85;
              _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                         &_MAKESQLTABLE__f_31,0);
              if ((int)local_1098[0xf] == 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1002;
                _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1012;
                _cob_string_init(&_MAKESQLTABLE__f_20,0);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x101b;
                _cob_string_delimited(0);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1027;
                _cob_string_append(&_c_20);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1039;
                uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_38);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1045;
                uVar4 = _cob_intr_lower_case(0,0,uVar4);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x104d;
                _cob_string_append(uVar4);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1059;
                _cob_string_append(&_c_21);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x105e;
                _cob_string_finish();
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1080;
                _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                           &_MAKESQLTABLE__f_31,0);
                if ((int)local_1098[0xf] == 0) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x10fd;
                  _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x110d;
                  _cob_string_init(&_MAKESQLTABLE__f_20,0);
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1116;
                  _cob_string_delimited(0);
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1122;
                  _cob_string_append(&_c_22);
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1127;
                  _cob_string_finish();
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1149;
                  _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                             &_MAKESQLTABLE__f_31,0);
                  if ((int)local_1098[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x11c6;
                    _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                    while( true ) {
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x11de;
                      _cob_read_next(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,1);
                      if ((int)local_1098[0xf] != 0) break;
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x126e;
                      uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_17);
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x127d;
                      _cob_move(uVar4,&_MAKESQLTABLE__f_35);
                      if ((char)_MAKESQLTABLE__b_35 != '*') {
                        if (_MAKESQLTABLE__b_35 == 0x3130) {
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x12be;
                          _cob_display(0,1,1,&_c_23);
                          goto LAB_000020d9;
                        }
                        local_10b0 = 2;
                        local_10a8 = &_MAKESQLTABLE__b_35;
                        local_10a0 = &_a_4;
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x12f6;
                        iVar1 = _cob_is_numeric(&local_10b0);
                        if (iVar1 == 0) {
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1312;
                          _cob_display(0,1,1,&_c_24);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1329;
                          _cob_display(0,1,1,&_MAKESQLTABLE__f_17);
                          goto LAB_000020d9;
                        }
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1344;
                        _memset(&_MAKESQLTABLE__b_35,0x20,2);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1357;
                        _memset(&_MAKESQLTABLE__b_24,0,2);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1365;
                        _cob_inspect_init(&_MAKESQLTABLE__f_34,0);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x136a;
                        _cob_inspect_start();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1376;
                        _cob_inspect_before(&_cob_all_space);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1382;
                        _cob_inspect_characters(&_MAKESQLTABLE__f_24);
                        *(undefined8 *)((long)&local_10 + lVar2) = 4999;
                        _cob_inspect_finish();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x139a;
                        _cob_move(&_c_25,&_MAKESQLTABLE__f_25);
                        do {
                          local_10b0 = (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                    _MAKESQLTABLE__b_24 >> 8);
                          local_10a8 = (short *)&_MAKESQLTABLE__b_34;
                          local_10a0 = &_a_4;
                          local_10c8 = (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                    _MAKESQLTABLE__b_24 >> 8);
                          local_10c0 = (long)(short)(_MAKESQLTABLE__b_25 << 8 |
                                                    _MAKESQLTABLE__b_25 >> 8) + 0x56cf;
                          local_10b8 = &_a_4;
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1469;
                          iVar1 = _cob_cmp(&local_10b0,&local_10c8);
                          if (iVar1 == 0) {
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x14d7;
                            ___memset_chk((long)(short)(_MAKESQLTABLE__b_25 << 8 |
                                                       _MAKESQLTABLE__b_25 >> 8) + 0x56cf,0x20,
                                          (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                       _MAKESQLTABLE__b_24 >> 8),0xffffffffffffffff)
                            ;
                            break;
                          }
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x14f4;
                          _cob_add(&_MAKESQLTABLE__f_25,&_c_25,4);
                          local_1010 = &_MAKESQLTABLE__b_25;
                          local_101a[1] = 0x50;
                          local_101a[2] = 0;
                          local_101a[3] = 0;
                          local_101a[4] = 0;
                          local_1028 = local_101a;
                          local_101a[0] = _MAKESQLTABLE__b_25 << 8 | _MAKESQLTABLE__b_25 >> 8;
                          if ((short)local_101a[0] < 0x50) {
                            local_10ec = 0xffffffff;
                          }
                          else {
                            local_10ec = (uint)(0x50 < (short)local_101a[0]);
                          }
                        } while ((int)local_10ec < 0);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b8;
                        uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_35);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c7;
                        _cob_move(uVar4,&_MAKESQLTABLE__f_36);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x15dd;
                        _memset(&_MAKESQLTABLE__b_39,0x20,0x40);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f0;
                        _memset(&_MAKESQLTABLE__b_24,0,2);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x15fe;
                        _cob_inspect_init(&_MAKESQLTABLE__f_36,0);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1603;
                        _cob_inspect_start();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x160f;
                        _cob_inspect_before(&_c_26);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x161b;
                        _cob_inspect_characters(&_MAKESQLTABLE__f_24);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1620;
                        _cob_inspect_finish();
                        local_10b0 = (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                  _MAKESQLTABLE__b_24 >> 8);
                        local_10a8 = (short *)&_MAKESQLTABLE__b_36;
                        local_10a0 = &_a_4;
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x167b;
                        _cob_move(&local_10b0,&_MAKESQLTABLE__f_39);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x168c;
                        _cob_inspect_init(&_MAKESQLTABLE__f_39,1);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1691;
                        _cob_inspect_start();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a4;
                        _cob_inspect_all(&_c_11,&_c_12);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a9;
                        _cob_inspect_finish();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16bc;
                        _cob_move(&_c_25,&_MAKESQLTABLE__f_27);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d2;
                        _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e5;
                        _cob_string_init(&_MAKESQLTABLE__f_20,&_MAKESQLTABLE__f_27);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16ee;
                        _cob_string_delimited(0);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x16fa;
                        _cob_string_append(&_c_27);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x170c;
                        uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_39);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1718;
                        uVar4 = _cob_intr_lower_case(0,0,uVar4);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1720;
                        _cob_string_append(uVar4);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x172c;
                        _cob_string_append(&_c_28);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1731;
                        _cob_string_finish();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1744;
                        _memset(&_MAKESQLTABLE__b_24,0,2);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1752;
                        _cob_inspect_init(&_MAKESQLTABLE__f_36,0);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1757;
                        _cob_inspect_start();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1763;
                        _cob_inspect_before(&_c_29);
                        *(undefined8 *)((long)&local_10 + lVar2) = 5999;
                        _cob_inspect_characters(&_MAKESQLTABLE__f_24);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1774;
                        _cob_inspect_finish();
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x178a;
                        _memset(&_MAKESQLTABLE__b_37,0x20,0x50);
                        local_10b0 = 0x50 - ((long)((short)(_MAKESQLTABLE__b_24 << 8 |
                                                           _MAKESQLTABLE__b_24 >> 8) + 5) + -1);
                        local_10a8 = (short *)((long)((short)(_MAKESQLTABLE__b_24 << 8 |
                                                             _MAKESQLTABLE__b_24 >> 8) + 5) + 0x571f
                                              );
                        local_10a0 = &_a_4;
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1823;
                        _cob_move(&local_10b0,&_MAKESQLTABLE__f_37);
                        if (_MAKESQLTABLE__b_37 != 'X') {
LAB_00001a16:
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a2d;
                          _cob_display(0,1,1,&_c_32);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a44;
                          _cob_display(0,1,1,&_MAKESQLTABLE__f_17);
                          goto LAB_00001eac;
                        }
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x184c;
                        _cob_move(&_c_30,&_MAKESQLTABLE__f_23);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x185f;
                        _cob_move(&_c_25,&_MAKESQLTABLE__f_40);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1872;
                        _cob_move(&_c_31);
                        while (*(char *)((long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                      _MAKESQLTABLE__b_24 >> 8) + 0x576f) != '.') {
                          if (*(char *)((long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                     _MAKESQLTABLE__b_24 >> 8) + 0x576f) == '(') {
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a5c;
                            _memset(&_MAKESQLTABLE__b_25,0,2);
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a6a;
                            _cob_inspect_init(&_MAKESQLTABLE__f_37,0);
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a6f;
                            _cob_inspect_start();
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a7b;
                            _cob_inspect_before(&_c_33);
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a87;
                            _cob_inspect_characters(&_MAKESQLTABLE__f_25);
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a8c;
                            _cob_inspect_finish();
                            local_1050 = &_MAKESQLTABLE__b_25;
                            local_105a[1] = 0x4a;
                            local_105a[2] = 0;
                            local_105a[3] = 0;
                            local_105a[4] = 0;
                            local_1068 = local_105a;
                            local_105a[0] = _MAKESQLTABLE__b_25 << 8 | _MAKESQLTABLE__b_25 >> 8;
                            if ((short)local_105a[0] < 0x4a) {
                              local_10f4 = 0xffffffff;
                            }
                            else {
                              local_10f4 = (uint)(0x4a < (short)local_105a[0]);
                            }
                            if (0 < (int)local_10f4) goto LAB_00001a16;
                            local_10b0 = (long)((int)(short)(_MAKESQLTABLE__b_25 << 8 |
                                                            _MAKESQLTABLE__b_25 >> 8) -
                                               (int)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                           _MAKESQLTABLE__b_24 >> 8));
                            local_10a8 = (short *)((long)((short)(_MAKESQLTABLE__b_24 << 8 |
                                                                 _MAKESQLTABLE__b_24 >> 8) + 1) +
                                                  0x576f);
                            local_10a0 = &_a_4;
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x1bea;
                            _cob_move(&local_10b0,&_MAKESQLTABLE__f_40);
                            break;
                          }
                          if (*(char *)((long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                     _MAKESQLTABLE__b_24 >> 8) + 0x576f) != 'X')
                          goto LAB_00001a16;
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x194c;
                          _cob_add(&_MAKESQLTABLE__f_40,&_c_25,4);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1964;
                          _cob_add(&_MAKESQLTABLE__f_24,&_c_25,4);
                          local_1030 = &_MAKESQLTABLE__b_24;
                          local_103a[1] = 0x4a;
                          local_103a[2] = 0;
                          local_103a[3] = 0;
                          local_103a[4] = 0;
                          local_1048 = local_103a;
                          local_103a[0] = _MAKESQLTABLE__b_24 << 8 | _MAKESQLTABLE__b_24 >> 8;
                          if ((short)local_103a[0] < 0x4a) {
                            local_10f0 = 0xffffffff;
                          }
                          else {
                            local_10f0 = (uint)(0x4a < (short)local_103a[0]);
                          }
                          if (-1 < (int)local_10f0) goto LAB_00001a16;
                        }
                        local_1070 = &_MAKESQLTABLE__b_40;
                        local_107a[1] = 0xff;
                        local_107a[2] = 0;
                        local_107a[3] = 0;
                        local_107a[4] = 0;
                        local_1088 = local_107a;
                        local_107a[0] = _MAKESQLTABLE__b_40 << 8 | _MAKESQLTABLE__b_40 >> 8;
                        if ((short)local_107a[0] < 0xff) {
                          local_10f8 = 0xffffffff;
                        }
                        else {
                          local_10f8 = (uint)(0xff < (short)local_107a[0]);
                        }
                        if ((int)local_10f8 < 1) {
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1cab;
                          _cob_move(&_MAKESQLTABLE__f_40,&_MAKESQLTABLE__f_41);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1cbe;
                          _cob_string_init(&_MAKESQLTABLE__f_20,&_MAKESQLTABLE__f_27);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1cc7;
                          _cob_string_delimited(0);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1cd3;
                          _cob_string_append(&_c_34);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ce5;
                          uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_41);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ced;
                          _cob_string_append(uVar4);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1cf9;
                          _cob_string_append(&_c_35);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1cfe;
                          _cob_string_finish();
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1d20;
                          _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                     &_MAKESQLTABLE__f_31,0);
                          if ((int)local_1098[0xf] != 0) {
                            *(undefined4 *)(local_10d0 + 5) = 1;
                            local_10d0[4] = &DAT_00001d75;
                            local_10d0 = local_10d0 + 4;
                            goto LAB_00002272;
                          }
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1d9d;
                          _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                        }
                        else {
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1db5;
                          _cob_move(&_MAKESQLTABLE__f_40,&_MAKESQLTABLE__f_41);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1dc8;
                          _cob_string_init(&_MAKESQLTABLE__f_20,&_MAKESQLTABLE__f_27);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1dd1;
                          _cob_string_delimited(0);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ddd;
                          _cob_string_append(&_c_36);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1def;
                          uVar4 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_41);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1df7;
                          _cob_string_append(uVar4);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1e03;
                          _cob_string_append(&_c_35);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1e08;
                          _cob_string_finish();
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1e2a;
                          _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                     &_MAKESQLTABLE__f_31,0);
                          if ((int)local_1098[0xf] != 0) {
                            *(undefined4 *)(local_10d0 + 5) = 1;
                            local_10d0[4] = &DAT_00001e7f;
                            local_10d0 = local_10d0 + 4;
                            goto LAB_00002272;
                          }
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ea7;
                          _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                        }
                      }
                    }
                    if ((int)local_1098[0xf] == 0x501) {
LAB_00001eac:
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x1ebc;
                      _cob_string_init(&_MAKESQLTABLE__f_20,0);
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x1ec5;
                      _cob_string_delimited(0);
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x1ed1;
                      _cob_string_append(&_c_37);
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x1ed6;
                      _cob_string_finish();
                      *(undefined8 *)((long)&local_10 + lVar2) = 0x1ef8;
                      _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                 &_MAKESQLTABLE__f_31,0);
                      if ((int)local_1098[0xf] == 0) {
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1f75;
                        _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1f88;
                        _cob_move(&_c_33,&_MAKESQLTABLE__f_20);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0x1faa;
                        _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                   &_MAKESQLTABLE__f_31,0);
                        if ((int)local_1098[0xf] == 0) {
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x2027;
                          _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x203a;
                          _cob_move(&_c_38,&_MAKESQLTABLE__f_20);
                          *(undefined8 *)((long)&local_10 + lVar2) = 0x205c;
                          _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                     &_MAKESQLTABLE__f_31,0);
                          if ((int)local_1098[0xf] == 0) {
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x20d9;
                            _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
LAB_000020d9:
                            *(undefined8 *)((long)&local_10 + lVar2) = 0x20f0;
                            _cob_close(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,0);
                            if ((int)local_1098[0xf] == 0) {
                              *(undefined8 *)((long)&local_10 + lVar2) = 0x216e;
                              _cob_close(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_31,0);
                              if ((int)local_1098[0xf] == 0) {
LAB_000021d7:
                                if (*(int *)(local_10d0 + 3) == 0x15) {
                                  local_10e8 = (code *)*puVar3;
                                  goto LAB_00002902;
                                }
                                *(undefined8 *)((long)&local_10 + lVar2) = 0x220f;
                                _cob_move(&_c_39,&_MAKESQLTABLE__f_23);
                                *(undefined8 *)((long)&local_10 + lVar2) = 0x2218;
                                uVar4 = _cob_intr_current_date(0);
                                *(undefined8 *)(&stack0xfffffffffffffff8 + lVar2) = uVar4;
                                *(undefined8 *)((long)&local_10 + lVar2) = 0x2244;
                                _cob_display(0,1,4,&_c_2,&_MAKESQLTABLE__f_22,&_c_40);
                                if (*(long *)PTR____stack_chk_guard_00004000 != local_10)
                                goto LAB_0000290b;
                                *(undefined8 *)((long)&local_10 + lVar2) = 0x2272;
                                _cob_stop_run(_MAKESQLTABLE__b_2);
                                local_10d0 = puVar3;
                              }
                              else {
                                *(undefined4 *)(local_10d0 + 5) = 1;
                                local_10d0[4] = &DAT_000021c3;
                                local_10d0 = local_10d0 + 4;
                              }
                            }
                            else {
                              *(undefined4 *)(local_10d0 + 5) = 1;
                              local_10d0[4] = &DAT_00002145;
                              local_10d0 = local_10d0 + 4;
                            }
                          }
                          else {
                            *(undefined4 *)(local_10d0 + 5) = 1;
                            local_10d0[4] = &DAT_000020b1;
                            local_10d0 = local_10d0 + 4;
                          }
                        }
                        else {
                          *(undefined4 *)(local_10d0 + 5) = 1;
                          local_10d0[4] = 0x1fff;
                          local_10d0 = local_10d0 + 4;
                        }
                      }
                      else {
                        *(undefined4 *)(local_10d0 + 5) = 1;
                        local_10d0[4] = &DAT_00001f4d;
                        local_10d0 = local_10d0 + 4;
                      }
                    }
                    else {
                      *(undefined4 *)(local_10d0 + 5) = 1;
                      local_10d0[4] = &DAT_00001248;
                      local_10d0 = local_10d0 + 4;
                    }
                  }
                  else {
                    *(undefined4 *)(local_10d0 + 5) = 1;
                    local_10d0[4] = &DAT_0000119e;
                    local_10d0 = local_10d0 + 4;
                  }
                }
                else {
                  *(undefined4 *)(local_10d0 + 5) = 1;
                  local_10d0[4] = &DAT_000010d5;
                  local_10d0 = local_10d0 + 4;
                }
              }
              else {
                *(undefined4 *)(local_10d0 + 5) = 1;
                local_10d0[4] = 0xfda;
                local_10d0 = local_10d0 + 4;
              }
            }
            else {
              *(undefined4 *)(local_10d0 + 5) = 1;
              local_10d0[4] = 0xeb1;
              local_10d0 = local_10d0 + 4;
            }
          }
          else {
            *(undefined4 *)(local_10d0 + 5) = 1;
            local_10d0[4] = 0xb36;
            local_10d0 = local_10d0 + 4;
          }
        }
        else {
          *(undefined4 *)(local_10d0 + 5) = 1;
          local_10d0[4] = 0xa03;
          local_10d0 = local_10d0 + 4;
        }
LAB_00002272:
        if ((*(byte *)(*local_1098 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000290b;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x22a9;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(local_10d0 + 1) == 1) {
          local_10e8 = (code *)*local_10d0;
LAB_00002902:
                    /* WARNING: Could not recover jumptable at 0x00002909. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*local_10e8)();
          return uVar5;
        }
        if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000290b;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22ed;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000290b;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x230e;
        _cob_fatal_error(3);
      } while( true );
    }
    local_108c = 0xffffffff;
  }
LAB_000028d4:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_108c;
  }
LAB_0000290b:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar2) = _MAKESQLTABLE_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _MAKESQLTABLE_module_init
// Address:  00002910
// ========================================

void _MAKESQLTABLE_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "MAKESQLTABLE";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:13";
  *(char **)(param_1 + 0x20) = "makesqltable-original.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa9;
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
// Address:  00002a7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00002a85
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002a8b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00002a91
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00002a97
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002a9d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002aa3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002aa9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002aaf
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002ab5
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005048)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002abb
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002abb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002ac1
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ac1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005058)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  00002ac7
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ac7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005060)();
  return;
}


// ========================================
// Function: _cob_inspect_before
// Address:  00002acd
// ========================================

void _cob_inspect_before(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002acd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00005068)();
  return;
}


// ========================================
// Function: _cob_inspect_characters
// Address:  00002ad3
// ========================================

void _cob_inspect_characters(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ad3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_before_5_00005070)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00002ad9
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ad9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_characters_5_00005078)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00002adf
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002adf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00005080)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00002ae5
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ae5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00005088)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  00002aeb
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00005090)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002af1
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002af1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_00005098)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002af7
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002af7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00002afd
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002afd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002b03
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002b09
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002b0f
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002b15
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002b1b
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002b21
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002b27
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002b2d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002b33
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002b39
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002b3f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002b45
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memset
// Address:  00002b4b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002b4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_00005110)();
  return pvVar1;
}



// Summary: 39 functions decompiled, 0 failed
