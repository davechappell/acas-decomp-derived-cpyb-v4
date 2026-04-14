// Ghidra decompiled output for: common_makesqltable-free.dylib
// Decompiled at: Mon Apr 06 13:13:53 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("makesqltable-free.cbl","3.2",0);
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
  void *pvVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_10e8;
  uint local_10e4;
  uint local_10e0;
  uint local_10dc;
  code *local_10d8;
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
  lVar4 = ____chkstk_darwin();
  lVar4 = -lVar4;
  local_10 = *(long *)PTR____stack_chk_guard_00004008;
  if (local_1090 < 0) {
    if (local_1090 == -10) {
      local_108c = 0;
    }
    else {
      if (local_1090 != -0x14) {
        if (_MAKESQLTABLE__initialized == 0) {
          local_108c = 0;
          goto LAB_00002b4a;
        }
        if ((_MAKESQLTABLE__module != 0) && (*(int *)(_MAKESQLTABLE__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b81;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2ab2;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_MAKESQLTABLE__h_INPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2ad9;
          _cob_close(_MAKESQLTABLE__h_INPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar4) = 0x2ae9;
        _cob_file_free(&_MAKESQLTABLE__h_INPUT_FILE,0);
        if (*(char *)((long)_MAKESQLTABLE__h_OUTPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2b10;
          _cob_close(_MAKESQLTABLE__h_OUTPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar4) = 0x2b20;
        _cob_file_free(&_MAKESQLTABLE__h_OUTPUT_FILE,0);
        _MAKESQLTABLE__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar4) = 0x2b36;
        _cob_module_free(&_MAKESQLTABLE__module);
        _MAKESQLTABLE__initialized = 0;
      }
      local_108c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar4) = 0x7a1;
    iVar3 = _cob_module_global_enter(&_MAKESQLTABLE__module,&local_1098,0,local_1090,0);
    if (iVar3 == 0) {
      if (*(long *)local_1098[1] == 0) {
LAB_000007e7:
        *(undefined1 **)(_MAKESQLTABLE__module + 8) = local_18;
        local_10d0 = &local_1008;
        local_1000 = 0;
        local_1008 = 0x250b;
        if (_MAKESQLTABLE__initialized != 0) goto LAB_00000845;
        do {
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2538;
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
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2637;
          _cob_set_cancel(_MAKESQLTABLE__module);
          _MAKESQLTABLE__b_2 = 0;
          _MAKESQLTABLE__b_22 = s_makesqltable_v1_02_00002fe0[0];
          _MAKESQLTABLE__b_22_1._0_1_ = s_makesqltable_v1_02_00002fe0[1];
          _MAKESQLTABLE__b_22_1._1_1_ = s_makesqltable_v1_02_00002fe0[2];
          _MAKESQLTABLE__b_22_1._2_1_ = s_makesqltable_v1_02_00002fe0[3];
          _MAKESQLTABLE__b_22_1._3_1_ = s_makesqltable_v1_02_00002fe0[4];
          _MAKESQLTABLE__b_22_1._4_1_ = s_makesqltable_v1_02_00002fe0[5];
          _MAKESQLTABLE__b_22_1._5_1_ = s_makesqltable_v1_02_00002fe0[6];
          _MAKESQLTABLE__b_22_1._6_1_ = s_makesqltable_v1_02_00002fe0[7];
          DAT_000054d8 = s_makesqltable_v1_02_00002fe0[8];
          DAT_000054d8_1._0_1_ = s_makesqltable_v1_02_00002fe0[9];
          DAT_000054d8_1._1_1_ = s_makesqltable_v1_02_00002fe0[10];
          DAT_000054d8_1._2_1_ = s_makesqltable_v1_02_00002fe0[0xb];
          DAT_000054d8_1._3_1_ = s_makesqltable_v1_02_00002fe0[0xc];
          DAT_000054d8_1._4_1_ = s_makesqltable_v1_02_00002fe0[0xd];
          DAT_000054d8_1._5_1_ = s_makesqltable_v1_02_00002fe0[0xe];
          DAT_000054d8_1._6_1_ = s_makesqltable_v1_02_00002fe0[0xf];
          DAT_000054e0 = s_makesqltable_v1_02_00002fe0[0x10];
          DAT_000054e0_1 = s_makesqltable_v1_02_00002fe0[0x11];
          *(undefined8 *)((long)&local_10 + lVar4) = 0x267e;
          _memset(&_MAKESQLTABLE__b_23,0,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2691;
          _memset(&_MAKESQLTABLE__b_24,0,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x26a4;
          _memset(&_MAKESQLTABLE__b_25,0,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x26b7;
          _memset(&_MAKESQLTABLE__b_26,0,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x26ca;
          _memset(&_MAKESQLTABLE__b_27,0,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x26e0;
          _memset(&_MAKESQLTABLE__b_28,0x20,0x80);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x26f6;
          _cob_chain_setup(&_MAKESQLTABLE__b_28,1,0x80);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x270c;
          _memset(&_MAKESQLTABLE__b_29,0x20,0x80);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2722;
          _cob_chain_setup(&_MAKESQLTABLE__b_29,3,0x80);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2738;
          _memset(&_MAKESQLTABLE__b_30,0x20,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x274e;
          _memset(&_MAKESQLTABLE__b_31,0x20,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2764;
          _memset(&_MAKESQLTABLE__b_32,0x20,0x50);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x277a;
          _cob_chain_setup(&_MAKESQLTABLE__b_32,4,0x50);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2790;
          _memset(&_MAKESQLTABLE__b_33,0x20,0x1e);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x27a6;
          _memset(&_MAKESQLTABLE__b_34,0x20,10);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x27bc;
          _cob_chain_setup(&_MAKESQLTABLE__b_34,2,10);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x27d2;
          _memset(&_MAKESQLTABLE__b_35,0x20,0x50);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x27e8;
          _memset(&_MAKESQLTABLE__b_36,0x20,0x50);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x27fe;
          _memset(&_MAKESQLTABLE__b_37,0x20,0x50);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2814;
          _memset(&_MAKESQLTABLE__b_38,0x20,0x40);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x282a;
          _memset(&_MAKESQLTABLE__b_39,0x20,0x40);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x283d;
          _memset(&_MAKESQLTABLE__b_40,0,2);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2850;
          _cob_move(&_cob_all_zero,&_MAKESQLTABLE__f_41);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2864;
          _cob_file_malloc(&_MAKESQLTABLE__h_INPUT_FILE,0,0);
          *_MAKESQLTABLE__h_INPUT_FILE = "input-file";
          _MAKESQLTABLE__h_INPUT_FILE[1] = &_MAKESQLTABLE__h_INPUT_FILE_status;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x289d;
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
          *(undefined8 *)((long)&local_10 + lVar4) = 0x295e;
          _cob_file_malloc(&_MAKESQLTABLE__h_OUTPUT_FILE,0,0);
          *_MAKESQLTABLE__h_OUTPUT_FILE = "output-file";
          _MAKESQLTABLE__h_OUTPUT_FILE[1] = &_MAKESQLTABLE__h_OUTPUT_FILE_status;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x2997;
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
LAB_00000845:
          puVar2 = local_10d0;
          *(int *)(_MAKESQLTABLE__module + 0x60) = *(int *)(_MAKESQLTABLE__module + 0x60) + 1;
          puVar5 = local_10d0 + 2;
          *(undefined4 *)(local_10d0 + 3) = 6;
          *puVar5 = 0x88b;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x945;
          _cob_move(&_c_1,&_MAKESQLTABLE__f_23);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x94e;
          uVar6 = _cob_intr_current_date(0);
          *(undefined8 *)(&stack0xfffffffffffffff8 + lVar4) = uVar6;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x97a;
          _cob_display(0,1,4,&_c_2,&_MAKESQLTABLE__f_22,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x98a;
          uVar6 = _cob_intr_upper_case(0,0,&_MAKESQLTABLE__f_28);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x999;
          iVar3 = _cob_cmp(uVar6,&_c_4);
          if (iVar3 == 0) {
LAB_000009c6:
            *(undefined8 *)((long)&local_10 + lVar4) = 0x9dd;
            _cob_display(0,1,1,&_c_6);
            *(undefined8 *)((long)&local_10 + lVar4) = 0x9f4;
            _cob_display(0,1,1,&_c_7);
            *(undefined8 *)((long)&local_10 + lVar4) = 0xa0b;
            _cob_display(0,1,1,&_c_8);
            *(undefined8 *)((long)&local_10 + lVar4) = 0xa22;
            _cob_display(0,1,1,&_c_9);
            *(undefined8 *)((long)&local_10 + lVar4) = 0xa39;
            _cob_display(0,1,1,&_c_10);
            *(undefined8 *)((long)&local_10 + lVar4) = 0xa50;
            _cob_display(0,1,1,&_c_11);
LAB_00002456:
            if (*(int *)(_MAKESQLTABLE__module + 0x60) != 0) {
              *(int *)(_MAKESQLTABLE__module + 0x60) = *(int *)(_MAKESQLTABLE__module + 0x60) + -1;
            }
            *(undefined8 *)((long)&local_10 + lVar4) = 0x247f;
            _cob_module_leave(_MAKESQLTABLE__module);
            local_108c = _MAKESQLTABLE__b_2;
            goto LAB_00002b4a;
          }
          *(undefined8 *)((long)&local_10 + lVar4) = 0x9ae;
          uVar6 = _cob_intr_upper_case(0,0,&_MAKESQLTABLE__f_28);
          *(undefined8 *)((long)&local_10 + lVar4) = 0x9bd;
          iVar3 = _cob_cmp(uVar6,&_c_5);
          if (iVar3 == 0) goto LAB_000009c6;
          pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00004000;
          *(undefined8 *)((long)&local_10 + lVar4) = 0xa70;
          iVar3 = _memcmp(&_MAKESQLTABLE__b_28,pvVar1,10);
          if (iVar3 == 0) {
            *(undefined8 *)((long)&local_10 + lVar4) = 0xa8c;
            _cob_display(0,0,1,&_c_12);
            *(undefined8 *)((long)&local_10 + lVar4) = 0xa98;
            _cob_accept(&_MAKESQLTABLE__f_28);
          }
          *(undefined8 *)((long)&local_10 + lVar4) = 0xab2;
          _cob_open(_MAKESQLTABLE__h_INPUT_FILE,1,0,&_MAKESQLTABLE__f_30);
          if ((int)local_1098[0xf] == 0) {
            if (_MAKESQLTABLE__b_30 == 0x3030) {
              pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00004000;
              *(undefined8 *)((long)&local_10 + lVar4) = 0xb77;
              iVar3 = _memcmp(&_MAKESQLTABLE__b_34,pvVar1,10);
              if (iVar3 == 0) {
                *(undefined8 *)((long)&local_10 + lVar4) = 0xb93;
                _cob_display(0,0,1,&_c_15);
              }
              *(undefined8 *)((long)&local_10 + lVar4) = 0xb9f;
              _cob_accept(&_MAKESQLTABLE__f_34);
              pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00004000;
              *(undefined8 *)((long)&local_10 + lVar4) = 0xbba;
              iVar3 = _memcmp(&_MAKESQLTABLE__b_29,pvVar1,10);
              if (iVar3 == 0) {
                *(undefined8 *)((long)&local_10 + lVar4) = 0xbd6;
                _cob_display(0,0,1,&_c_16);
              }
              *(undefined8 *)((long)&local_10 + lVar4) = 0xbe2;
              _cob_accept(&_MAKESQLTABLE__f_29);
              *(undefined8 *)((long)&local_10 + lVar4) = 0xbfc;
              _cob_open(_MAKESQLTABLE__h_OUTPUT_FILE,2,0,&_MAKESQLTABLE__f_31);
              if ((int)local_1098[0xf] == 0) {
                if (_MAKESQLTABLE__b_31 == 0x3030) {
                  pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00004000;
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xdc1;
                  iVar3 = _memcmp(&_MAKESQLTABLE__b_32,pvVar1,10);
                  if (iVar3 == 0) {
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xddd;
                    _cob_display(0,0,1,&_c_18);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xde9;
                    _cob_accept(&_MAKESQLTABLE__f_32);
                  }
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xdfa;
                  _cob_inspect_init(&_MAKESQLTABLE__f_32,1);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xdff;
                  _cob_inspect_start();
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xe12;
                  _cob_inspect_all(&_c_19,&_c_20);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xe17;
                  _cob_inspect_finish();
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xe27;
                  uVar6 = _cob_intr_upper_case(0,0,&_MAKESQLTABLE__f_32);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xe36;
                  _cob_move(uVar6,&_MAKESQLTABLE__f_33);
                  if (*(int *)(local_10d0 + 3) == 6) {
                    local_10d8 = (code *)*puVar5;
                    goto LAB_00002b78;
                  }
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xe6e;
                  _cob_move(&_c_21,&_MAKESQLTABLE__f_23);
                  do {
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xe81;
                    _cob_move(&_c_22,&_MAKESQLTABLE__f_23);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xe99;
                    _cob_read_next(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,1);
                    if ((int)local_1098[0xf] != 0) {
                      if ((int)local_1098[0xf] == 0x501) {
                        *(undefined8 *)((long)&local_10 + lVar4) = 0xedf;
                        _cob_display(0,1,1,&_c_23);
                        goto LAB_000023e9;
                      }
                      *(undefined4 *)(local_10d0 + 5) = 1;
                      local_10d0[4] = 0xf1a;
                      goto LAB_00002490;
                    }
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xf40;
                    uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_17);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xf4f;
                    _cob_move(uVar6,&_MAKESQLTABLE__f_35);
                  } while (_MAKESQLTABLE__b_35 != 0x3130);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xf82;
                  _memset(&_MAKESQLTABLE__b_35,0x20,2);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xf94;
                  uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_35);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xfa3;
                  _cob_move(uVar6,&_MAKESQLTABLE__f_36);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xfb9;
                  _memset(&_MAKESQLTABLE__b_38,0x20,0x40);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xfc9;
                  _cob_string_init(&_MAKESQLTABLE__f_38,0);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xfd5;
                  _cob_string_delimited(&_c_24);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xfe1;
                  _cob_string_append(&_MAKESQLTABLE__f_36);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xfe6;
                  _cob_string_finish();
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xffc;
                  _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x100c;
                  _cob_string_init(&_MAKESQLTABLE__f_20,0);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1015;
                  _cob_string_delimited(0);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1021;
                  _cob_string_append(&_c_25);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1033;
                  uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_33);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x103b;
                  _cob_string_append(uVar6);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1047;
                  _cob_string_append(&_c_26);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x104c;
                  _cob_string_finish();
                  *(undefined8 *)((long)&local_10 + lVar4) = 0x106e;
                  _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                             &_MAKESQLTABLE__f_31,0);
                  if ((int)local_1098[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x10eb;
                    _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x10fc;
                    _cob_inspect_init(&_MAKESQLTABLE__f_38,1);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1101;
                    _cob_inspect_start();
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1114;
                    _cob_inspect_all(&_c_19,&_c_20);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1119;
                    _cob_inspect_finish();
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1129;
                    _cob_string_init(&_MAKESQLTABLE__f_20,0);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1132;
                    _cob_string_delimited(0);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x113e;
                    _cob_string_append(&_c_27);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1150;
                    uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_38);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x115c;
                    uVar6 = _cob_intr_lower_case(0,0,uVar6);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1164;
                    _cob_string_append(uVar6);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1170;
                    _cob_string_append(&_c_26);
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1175;
                    _cob_string_finish();
                    *(undefined8 *)((long)&local_10 + lVar4) = 0x1197;
                    _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                               &_MAKESQLTABLE__f_31,0);
                    if ((int)local_1098[0xf] == 0) {
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x1214;
                      _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x1224;
                      _cob_string_init(&_MAKESQLTABLE__f_20,0);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x122d;
                      _cob_string_delimited(0);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x1239;
                      _cob_string_append(&_c_28);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x124b;
                      uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_38);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x1257;
                      uVar6 = _cob_intr_lower_case(0,0,uVar6);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x125f;
                      _cob_string_append(uVar6);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x126b;
                      _cob_string_append(&_c_29);
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x1270;
                      _cob_string_finish();
                      *(undefined8 *)((long)&local_10 + lVar4) = 0x1292;
                      _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                 &_MAKESQLTABLE__f_31,0);
                      if ((int)local_1098[0xf] == 0) {
                        *(undefined8 *)((long)&local_10 + lVar4) = 0x130f;
                        _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                        *(undefined8 *)((long)&local_10 + lVar4) = 0x131f;
                        _cob_string_init(&_MAKESQLTABLE__f_20,0);
                        *(undefined8 *)((long)&local_10 + lVar4) = 0x1328;
                        _cob_string_delimited(0);
                        *(undefined8 *)((long)&local_10 + lVar4) = 0x1334;
                        _cob_string_append(&_c_30);
                        *(undefined8 *)((long)&local_10 + lVar4) = 0x1339;
                        _cob_string_finish();
                        *(undefined8 *)((long)&local_10 + lVar4) = 0x135b;
                        _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                   &_MAKESQLTABLE__f_31,0);
                        if ((int)local_1098[0xf] == 0) {
                          *(undefined8 *)((long)&local_10 + lVar4) = 0x13d8;
                          _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                          while( true ) {
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x13f0;
                            _cob_read_next(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,1);
                            if ((int)local_1098[0xf] != 0) break;
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x1480;
                            uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_17);
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x148f;
                            _cob_move(uVar6,&_MAKESQLTABLE__f_35);
                            if ((char)_MAKESQLTABLE__b_35 != '*') {
                              if (_MAKESQLTABLE__b_35 == 0x3130) {
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x14d0;
                                _cob_display(0,1,1,&_c_31);
                                goto LAB_000022eb;
                              }
                              local_10b0 = 2;
                              local_10a8 = &_MAKESQLTABLE__b_35;
                              local_10a0 = &_a_4;
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1508;
                              iVar3 = _cob_is_numeric(&local_10b0);
                              if (iVar3 == 0) {
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1524;
                                _cob_display(0,1,1,&_c_32);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x153b;
                                _cob_display(0,1,1,&_MAKESQLTABLE__f_17);
                                goto LAB_000022eb;
                              }
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1556;
                              _memset(&_MAKESQLTABLE__b_35,0x20,2);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1569;
                              _memset(&_MAKESQLTABLE__b_24,0,2);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1577;
                              _cob_inspect_init(&_MAKESQLTABLE__f_34,0);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x157c;
                              _cob_inspect_start();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1588;
                              _cob_inspect_before(&_cob_all_space);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1594;
                              _cob_inspect_characters(&_MAKESQLTABLE__f_24);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1599;
                              _cob_inspect_finish();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x15ac;
                              _cob_move(&_c_33,&_MAKESQLTABLE__f_25);
                              do {
                                local_10b0 = (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                          _MAKESQLTABLE__b_24 >> 8);
                                local_10a8 = (short *)&_MAKESQLTABLE__b_34;
                                local_10a0 = &_a_4;
                                local_10c8 = (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                          _MAKESQLTABLE__b_24 >> 8);
                                local_10c0 = (long)(short)(_MAKESQLTABLE__b_25 << 8 |
                                                          _MAKESQLTABLE__b_25 >> 8) + 0x56df;
                                local_10b8 = &_a_4;
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x167b;
                                iVar3 = _cob_cmp(&local_10b0,&local_10c8);
                                if (iVar3 == 0) {
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x16e9;
                                  ___memset_chk((long)(short)(_MAKESQLTABLE__b_25 << 8 |
                                                             _MAKESQLTABLE__b_25 >> 8) + 0x56df,0x20
                                                ,(long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                              _MAKESQLTABLE__b_24 >> 8),
                                                0xffffffffffffffff);
                                  break;
                                }
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1706;
                                _cob_add(&_MAKESQLTABLE__f_25,&_c_33,4);
                                local_1010 = &_MAKESQLTABLE__b_25;
                                local_101a[1] = 0x50;
                                local_101a[2] = 0;
                                local_101a[3] = 0;
                                local_101a[4] = 0;
                                local_1028 = local_101a;
                                local_101a[0] = _MAKESQLTABLE__b_25 << 8 | _MAKESQLTABLE__b_25 >> 8;
                                if ((short)local_101a[0] < 0x50) {
                                  local_10dc = 0xffffffff;
                                }
                                else {
                                  local_10dc = (uint)(0x50 < (short)local_101a[0]);
                                }
                              } while ((int)local_10dc < 0);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x17ca;
                              uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_35);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x17d9;
                              _cob_move(uVar6,&_MAKESQLTABLE__f_36);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x17ef;
                              _memset(&_MAKESQLTABLE__b_39,0x20,0x40);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1802;
                              _memset(&_MAKESQLTABLE__b_24,0,2);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1810;
                              _cob_inspect_init(&_MAKESQLTABLE__f_36,0);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1815;
                              _cob_inspect_start();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1821;
                              _cob_inspect_before(&_c_34);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x182d;
                              _cob_inspect_characters(&_MAKESQLTABLE__f_24);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1832;
                              _cob_inspect_finish();
                              local_10b0 = (long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                        _MAKESQLTABLE__b_24 >> 8);
                              local_10a8 = (short *)&_MAKESQLTABLE__b_36;
                              local_10a0 = &_a_4;
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x188d;
                              _cob_move(&local_10b0,&_MAKESQLTABLE__f_39);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x189e;
                              _cob_inspect_init(&_MAKESQLTABLE__f_39,1);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x18a3;
                              _cob_inspect_start();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x18b6;
                              _cob_inspect_all(&_c_19,&_c_20);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x18bb;
                              _cob_inspect_finish();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x18ce;
                              _cob_move(&_c_33,&_MAKESQLTABLE__f_27);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x18e4;
                              _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x18f7;
                              _cob_string_init(&_MAKESQLTABLE__f_20,&_MAKESQLTABLE__f_27);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1900;
                              _cob_string_delimited(0);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x190c;
                              _cob_string_append(&_c_35);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x191e;
                              uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_39);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x192a;
                              uVar6 = _cob_intr_lower_case(0,0,uVar6);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1932;
                              _cob_string_append(uVar6);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x193e;
                              _cob_string_append(&_c_36);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1943;
                              _cob_string_finish();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1956;
                              _memset(&_MAKESQLTABLE__b_24,0,2);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1964;
                              _cob_inspect_init(&_MAKESQLTABLE__f_36,0);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1969;
                              _cob_inspect_start();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1975;
                              _cob_inspect_before(&_c_37);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1981;
                              _cob_inspect_characters(&_MAKESQLTABLE__f_24);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1986;
                              _cob_inspect_finish();
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x199c;
                              _memset(&_MAKESQLTABLE__b_37,0x20,0x50);
                              local_10b0 = 0x50 - ((long)((short)(_MAKESQLTABLE__b_24 << 8 |
                                                                 _MAKESQLTABLE__b_24 >> 8) + 5) + -1
                                                  );
                              local_10a8 = (short *)((long)((short)(_MAKESQLTABLE__b_24 << 8 |
                                                                   _MAKESQLTABLE__b_24 >> 8) + 5) +
                                                    0x572f);
                              local_10a0 = &_a_4;
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1a35;
                              _cob_move(&local_10b0,&_MAKESQLTABLE__f_37);
                              if (_MAKESQLTABLE__b_37 != 'X') {
LAB_00001c28:
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1c3f;
                                _cob_display(0,1,1,&_c_40);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1c56;
                                _cob_display(0,1,1,&_MAKESQLTABLE__f_17);
                                goto LAB_000020be;
                              }
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1a5e;
                              _cob_move(&_c_38,&_MAKESQLTABLE__f_23);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1a71;
                              _cob_move(&_c_33,&_MAKESQLTABLE__f_40);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x1a84;
                              _cob_move(&_c_39);
                              while (*(char *)((long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                            _MAKESQLTABLE__b_24 >> 8) + 0x577f) !=
                                     '.') {
                                if (*(char *)((long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                           _MAKESQLTABLE__b_24 >> 8) + 0x577f) ==
                                    '(') {
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1c6e;
                                  _memset(&_MAKESQLTABLE__b_25,0,2);
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1c7c;
                                  _cob_inspect_init(&_MAKESQLTABLE__f_37,0);
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1c81;
                                  _cob_inspect_start();
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1c8d;
                                  _cob_inspect_before(&_c_41);
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1c99;
                                  _cob_inspect_characters(&_MAKESQLTABLE__f_25);
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1c9e;
                                  _cob_inspect_finish();
                                  local_1050 = &_MAKESQLTABLE__b_25;
                                  local_105a[1] = 0x4a;
                                  local_105a[2] = 0;
                                  local_105a[3] = 0;
                                  local_105a[4] = 0;
                                  local_1068 = local_105a;
                                  local_105a[0] =
                                       _MAKESQLTABLE__b_25 << 8 | _MAKESQLTABLE__b_25 >> 8;
                                  if ((short)local_105a[0] < 0x4a) {
                                    local_10e4 = 0xffffffff;
                                  }
                                  else {
                                    local_10e4 = (uint)(0x4a < (short)local_105a[0]);
                                  }
                                  if (0 < (int)local_10e4) goto LAB_00001c28;
                                  local_10b0 = (long)((int)(short)(_MAKESQLTABLE__b_25 << 8 |
                                                                  _MAKESQLTABLE__b_25 >> 8) -
                                                     (int)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                                 _MAKESQLTABLE__b_24 >> 8));
                                  local_10a8 = (short *)((long)((short)(_MAKESQLTABLE__b_24 << 8 |
                                                                       _MAKESQLTABLE__b_24 >> 8) + 1
                                                               ) + 0x577f);
                                  local_10a0 = &_a_4;
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x1dfc;
                                  _cob_move(&local_10b0,&_MAKESQLTABLE__f_40);
                                  break;
                                }
                                if (*(char *)((long)(short)(_MAKESQLTABLE__b_24 << 8 |
                                                           _MAKESQLTABLE__b_24 >> 8) + 0x577f) !=
                                    'X') goto LAB_00001c28;
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1b5e;
                                _cob_add(&_MAKESQLTABLE__f_40,&_c_33,4);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1b76;
                                _cob_add(&_MAKESQLTABLE__f_24,&_c_33,4);
                                local_1030 = &_MAKESQLTABLE__b_24;
                                local_103a[1] = 0x4a;
                                local_103a[2] = 0;
                                local_103a[3] = 0;
                                local_103a[4] = 0;
                                local_1048 = local_103a;
                                local_103a[0] = _MAKESQLTABLE__b_24 << 8 | _MAKESQLTABLE__b_24 >> 8;
                                if ((short)local_103a[0] < 0x4a) {
                                  local_10e0 = 0xffffffff;
                                }
                                else {
                                  local_10e0 = (uint)(0x4a < (short)local_103a[0]);
                                }
                                if (-1 < (int)local_10e0) goto LAB_00001c28;
                              }
                              local_1070 = &_MAKESQLTABLE__b_40;
                              local_107a[1] = 0xff;
                              local_107a[2] = 0;
                              local_107a[3] = 0;
                              local_107a[4] = 0;
                              local_1088 = local_107a;
                              local_107a[0] = _MAKESQLTABLE__b_40 << 8 | _MAKESQLTABLE__b_40 >> 8;
                              if ((short)local_107a[0] < 0xff) {
                                local_10e8 = 0xffffffff;
                              }
                              else {
                                local_10e8 = (uint)(0xff < (short)local_107a[0]);
                              }
                              if ((int)local_10e8 < 1) {
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1ebd;
                                _cob_move(&_MAKESQLTABLE__f_40,&_MAKESQLTABLE__f_41);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1ed0;
                                _cob_string_init(&_MAKESQLTABLE__f_20,&_MAKESQLTABLE__f_27);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1ed9;
                                _cob_string_delimited(0);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1ee5;
                                _cob_string_append(&_c_42);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1ef7;
                                uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_41);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1eff;
                                _cob_string_append(uVar6);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1f0b;
                                _cob_string_append(&_c_43);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1f10;
                                _cob_string_finish();
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1f32;
                                _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,
                                           0x210001,&_MAKESQLTABLE__f_31,0);
                                if ((int)local_1098[0xf] != 0) {
                                  *(undefined4 *)(local_10d0 + 5) = 1;
                                  local_10d0[4] = &DAT_00001f87;
                                  goto LAB_00002490;
                                }
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1faf;
                                _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                              }
                              else {
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1fc7;
                                _cob_move(&_MAKESQLTABLE__f_40,&_MAKESQLTABLE__f_41);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1fda;
                                _cob_string_init(&_MAKESQLTABLE__f_20,&_MAKESQLTABLE__f_27);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1fe3;
                                _cob_string_delimited(0);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x1fef;
                                _cob_string_append(&_c_44);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x2001;
                                uVar6 = _cob_intr_trim(0,0,&_MAKESQLTABLE__f_41);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x2009;
                                _cob_string_append(uVar6);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x2015;
                                _cob_string_append(&_c_43);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x201a;
                                _cob_string_finish();
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x203c;
                                _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,
                                           0x210001,&_MAKESQLTABLE__f_31,0);
                                if ((int)local_1098[0xf] != 0) {
                                  *(undefined4 *)(local_10d0 + 5) = 1;
                                  local_10d0[4] = &DAT_00002091;
                                  goto LAB_00002490;
                                }
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x20b9;
                                _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                              }
                            }
                          }
                          if ((int)local_1098[0xf] == 0x501) {
LAB_000020be:
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x20ce;
                            _cob_string_init(&_MAKESQLTABLE__f_20,0);
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x20d7;
                            _cob_string_delimited(0);
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x20e3;
                            _cob_string_append(&_c_45);
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x20e8;
                            _cob_string_finish();
                            *(undefined8 *)((long)&local_10 + lVar4) = 0x210a;
                            _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                       &_MAKESQLTABLE__f_31,0);
                            if ((int)local_1098[0xf] == 0) {
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x2187;
                              _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x219a;
                              _cob_move(&_c_41,&_MAKESQLTABLE__f_20);
                              *(undefined8 *)((long)&local_10 + lVar4) = 0x21bc;
                              _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,0x210001,
                                         &_MAKESQLTABLE__f_31,0);
                              if ((int)local_1098[0xf] == 0) {
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x2239;
                                _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x224c;
                                _cob_move(&_c_46,&_MAKESQLTABLE__f_20);
                                *(undefined8 *)((long)&local_10 + lVar4) = 0x226e;
                                _cob_write(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_20,
                                           0x210001,&_MAKESQLTABLE__f_31,0);
                                if ((int)local_1098[0xf] == 0) {
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x22eb;
                                  _memset(&_MAKESQLTABLE__b_21,0x20,0x80);
LAB_000022eb:
                                  *(undefined8 *)((long)&local_10 + lVar4) = 0x2302;
                                  _cob_close(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,0);
                                  if ((int)local_1098[0xf] == 0) {
                                    *(undefined8 *)((long)&local_10 + lVar4) = 0x2380;
                                    _cob_close(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_31,0);
                                    if ((int)local_1098[0xf] == 0) {
LAB_000023e9:
                                      if (*(int *)(local_10d0 + 3) == 0x15) {
                                        local_10d8 = (code *)*puVar5;
                                        goto LAB_00002b78;
                                      }
                                      *(undefined8 *)((long)&local_10 + lVar4) = 0x2421;
                                      _cob_move(&_c_47,&_MAKESQLTABLE__f_23);
                                      *(undefined8 *)((long)&local_10 + lVar4) = 0x242a;
                                      uVar6 = _cob_intr_current_date(0);
                                      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar4) = uVar6;
                                      *(undefined8 *)((long)&local_10 + lVar4) = 0x2456;
                                      _cob_display(0,1,4,&_c_2,&_MAKESQLTABLE__f_22,&_c_48);
                                      goto LAB_00002456;
                                    }
                                    *(undefined4 *)(local_10d0 + 5) = 1;
                                    local_10d0[4] = &DAT_000023d5;
                                  }
                                  else {
                                    *(undefined4 *)(local_10d0 + 5) = 1;
                                    local_10d0[4] = &DAT_00002357;
                                  }
                                }
                                else {
                                  *(undefined4 *)(local_10d0 + 5) = 1;
                                  local_10d0[4] = &DAT_000022c3;
                                }
                              }
                              else {
                                *(undefined4 *)(local_10d0 + 5) = 1;
                                local_10d0[4] = &DAT_00002211;
                              }
                            }
                            else {
                              *(undefined4 *)(local_10d0 + 5) = 1;
                              local_10d0[4] = &DAT_0000215f;
                            }
                          }
                          else {
                            *(undefined4 *)(local_10d0 + 5) = 1;
                            local_10d0[4] = &DAT_0000145a;
                          }
                        }
                        else {
                          *(undefined4 *)(local_10d0 + 5) = 1;
                          local_10d0[4] = &DAT_000013b0;
                        }
                      }
                      else {
                        *(undefined4 *)(local_10d0 + 5) = 1;
                        local_10d0[4] = &DAT_000012e7;
                      }
                    }
                    else {
                      *(undefined4 *)(local_10d0 + 5) = 1;
                      local_10d0[4] = &DAT_000011ec;
                    }
                  }
                  else {
                    *(undefined4 *)(local_10d0 + 5) = 1;
                    local_10d0[4] = &DAT_000010c3;
                  }
                }
                else {
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xca5;
                  _cob_display(0,1,3,&_c_17,&_c_14,&_MAKESQLTABLE__f_31);
                  *(undefined8 *)((long)&local_10 + lVar4) = 0xcbc;
                  _cob_close(_MAKESQLTABLE__h_INPUT_FILE,&_MAKESQLTABLE__f_30,0);
                  if ((int)local_1098[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar4) = 0xd3a;
                    _cob_close(_MAKESQLTABLE__h_OUTPUT_FILE,&_MAKESQLTABLE__f_31,0);
                    if ((int)local_1098[0xf] == 0) goto LAB_00002456;
                    *(undefined4 *)(local_10d0 + 5) = 1;
                    local_10d0[4] = 0xd8f;
                  }
                  else {
                    *(undefined4 *)(local_10d0 + 5) = 1;
                    local_10d0[4] = 0xd11;
                  }
                }
              }
              else {
                *(undefined4 *)(local_10d0 + 5) = 1;
                local_10d0[4] = 0xc51;
              }
              goto LAB_00002490;
            }
            *(undefined8 *)((long)&local_10 + lVar4) = 0xb57;
            _cob_display(0,1,3,&_c_13,&_c_14,&_MAKESQLTABLE__f_30);
            goto LAB_00002456;
          }
          *(undefined4 *)(local_10d0 + 5) = 1;
          local_10d0[4] = 0xb07;
LAB_00002490:
          local_10d0 = local_10d0 + 4;
          if ((*(byte *)(*local_1098 + 0x78) & 1) == 0) {
            if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b81;
            *(undefined8 *)((long)&local_10 + lVar4) = 0x24c7;
            _cob_fatal_error(0xb);
          }
          if (*(int *)(puVar2 + 5) == 1) {
            local_10d8 = (code *)*local_10d0;
LAB_00002b78:
                    /* WARNING: Could not recover jumptable at 0x00002b7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar7 = (*local_10d8)();
            return uVar7;
          }
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b81;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x250b;
          _cob_fatal_error(3);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b81;
          *(undefined8 *)((long)&local_10 + lVar4) = 0x252c;
          _cob_fatal_error(3);
        } while( true );
      }
      if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
        *(undefined8 *)((long)&local_10 + lVar4) = 0x7e7;
        _cob_fatal_error(4);
        goto LAB_000007e7;
      }
      goto LAB_00002b81;
    }
    local_108c = 0xffffffff;
  }
LAB_00002b4a:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_108c;
  }
LAB_00002b81:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar4) = &UNK_00002b86;
  ___stack_chk_fail();
}


// ========================================
// Function: _MAKESQLTABLE_module_init
// Address:  00002b90
// ========================================

void _MAKESQLTABLE_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "MAKESQLTABLE";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:12";
  *(char **)(param_1 + 0x20) = "makesqltable-free.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa8;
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
// Address:  00002cff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00002d05
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002d0b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00002d11
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00002d17
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005020)();
  return;
}


// ========================================
// Function: _cob_chain_setup
// Address:  00002d1d
// ========================================

void _cob_chain_setup(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00005028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002d23
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_chain_setup_5_00005030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002d29
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002d2f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002d35
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002d3b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002d41
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002d47
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  00002d4d
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_inspect_before
// Address:  00002d53
// ========================================

void _cob_inspect_before(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00005070)();
  return;
}


// ========================================
// Function: _cob_inspect_characters
// Address:  00002d59
// ========================================

void _cob_inspect_characters(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_before_5_00005078)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00002d5f
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_characters_5_00005080)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00002d65
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00005088)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00002d6b
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00005090)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  00002d71
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00005098)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002d77
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002d7d
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00002d83
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00002d89
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002d8f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002d95
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002d9b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002da1
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002da1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002da7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002da7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002dad
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002dad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002db3
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002db3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002db9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002db9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002dbf
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002dbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00005100)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002dc5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002dc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00005108)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002dcb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002dcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005110)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002dd1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002dd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002dd7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002dd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005120)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00002ddd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002ddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
