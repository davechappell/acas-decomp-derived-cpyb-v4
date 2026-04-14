// Ghidra decompiled output for: common_ACAS-Sysout.dylib
// Decompiled at: Mon Apr 06 12:29:58 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("ACAS-Sysout.cbl","3.2",0);
  return;
}


// ========================================
// Function: _ACAS__Sysout
// Address:  00000710
// ========================================

void _ACAS__Sysout(undefined8 param_1)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 1;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_18 = param_1;
  }
  _ACAS__Sysout_(0,local_18);
  return;
}


// ========================================
// Function: _ACAS__Sysout_
// Address:  00000770
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _ACAS__Sysout_(int param_1,void *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  code *local_1048;
  undefined8 *local_1040;
  undefined8 local_1038;
  undefined *local_1030;
  undefined *local_1028;
  long *local_1020;
  void *local_1018;
  int local_1010;
  uint local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x77e;
  local_1010 = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1018 = param_2;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_ACAS__Sysout__initialized == 0) {
          local_100c = 0;
          goto LAB_0000120d;
        }
        if ((_ACAS__Sysout__module != 0) && (*(int *)(_ACAS__Sysout__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001244;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x11ac;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_ACAS__Sysout__h_SCREEN_OUTPUT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x11d3;
          _cob_close(_ACAS__Sysout__h_SCREEN_OUTPUT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11e3;
        _cob_file_free(&_ACAS__Sysout__h_SCREEN_OUTPUT,0);
        _ACAS__Sysout__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11f9;
        _cob_module_free(&_ACAS__Sysout__module);
        _ACAS__Sysout__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x7f8;
    iVar1 = _cob_module_global_enter(&_ACAS__Sysout__module,&local_1020,0,local_1010,0);
    if (iVar1 == 0) {
      *(undefined1 **)(_ACAS__Sysout__module + 8) = local_18;
      local_1040 = &local_1008;
      local_1000 = 0;
      local_1008 = 0xe4f;
      if (_ACAS__Sysout__initialized != 0) goto LAB_0000086a;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7c;
        _ACAS__Sysout_module_init(_ACAS__Sysout__module);
        *(undefined8 *)(_ACAS__Sysout__module + 0x38) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0x40) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0x48) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0x98) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xa0) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xa8) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xb0) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xc0) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xb8) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 200) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xd0) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xd8) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xe0) = 0;
        *(undefined8 *)(_ACAS__Sysout__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf7b;
        _cob_set_cancel(_ACAS__Sysout__module);
        _ACAS__Sysout__b_2 = 0;
        _ACAS__Sysout__b_24 = s_ACAS_Sysout__3_02_03__0000156b[0];
        _ACAS__Sysout__b_24_1._0_1_ = s_ACAS_Sysout__3_02_03__0000156b[1];
        _ACAS__Sysout__b_24_1._1_1_ = s_ACAS_Sysout__3_02_03__0000156b[2];
        _ACAS__Sysout__b_24_1._2_1_ = s_ACAS_Sysout__3_02_03__0000156b[3];
        _ACAS__Sysout__b_24_1._3_1_ = s_ACAS_Sysout__3_02_03__0000156b[4];
        _ACAS__Sysout__b_24_1._4_1_ = s_ACAS_Sysout__3_02_03__0000156b[5];
        _ACAS__Sysout__b_24_1._5_1_ = s_ACAS_Sysout__3_02_03__0000156b[6];
        _ACAS__Sysout__b_24_1._6_1_ = s_ACAS_Sysout__3_02_03__0000156b[7];
        DAT_00003268 = s_ACAS_Sysout__3_02_03__0000156b[8];
        DAT_00003268_1._0_1_ = s_ACAS_Sysout__3_02_03__0000156b[9];
        DAT_00003268_1._1_1_ = s_ACAS_Sysout__3_02_03__0000156b[10];
        DAT_00003268_1._2_1_ = s_ACAS_Sysout__3_02_03__0000156b[0xb];
        DAT_00003268_1._3_1_ = s_ACAS_Sysout__3_02_03__0000156b[0xc];
        DAT_00003268_1._4_1_ = s_ACAS_Sysout__3_02_03__0000156b[0xd];
        DAT_00003268_1._5_1_ = s_ACAS_Sysout__3_02_03__0000156b[0xe];
        DAT_00003268_1._6_1_ = s_ACAS_Sysout__3_02_03__0000156b[0xf];
        DAT_00003270 = s_ACAS_Sysout__3_02_03__0000156b[0x10];
        DAT_00003270_1._0_1_ = s_ACAS_Sysout__3_02_03__0000156b[0x11];
        DAT_00003270_1._1_1_ = s_ACAS_Sysout__3_02_03__0000156b[0x12];
        DAT_00003270_1._2_1_ = s_ACAS_Sysout__3_02_03__0000156b[0x13];
        DAT_00003274 = s_ACAS_Sysout__3_02_03__0000156b[0x14];
        _ACAS__Sysout__b_25 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xfd6;
        _memset(&_ACAS__Sysout__b_28,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xfec;
        _memset(&_ACAS__Sysout__b_29,0x30,0x10);
        local_1038 = 3;
        local_1030 = &DAT_000032b0;
        local_1028 = &_a_5;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x102a;
        _cob_move(&_cob_all_zero,&local_1038);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1044;
        _memset(&DAT_000032b3,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1058;
        _cob_file_malloc(&_ACAS__Sysout__h_SCREEN_OUTPUT,0,0);
        *_ACAS__Sysout__h_SCREEN_OUTPUT = "Screen-Output";
        _ACAS__Sysout__h_SCREEN_OUTPUT[1] = &_ACAS__Sysout__h_SCREEN_OUTPUT_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1091;
        _memset(&_ACAS__Sysout__h_SCREEN_OUTPUT_status,0x30,2);
        _ACAS__Sysout__h_SCREEN_OUTPUT[2] = &_c_2;
        _ACAS__Sysout__h_SCREEN_OUTPUT[3] = &_ACAS__Sysout__f_23;
        _ACAS__Sysout__h_SCREEN_OUTPUT[4] = 0;
        _ACAS__Sysout__h_SCREEN_OUTPUT[10] = 0;
        _ACAS__Sysout__h_SCREEN_OUTPUT[0xb] = 0xb2;
        _ACAS__Sysout__h_SCREEN_OUTPUT[6] = 0;
        *(undefined1 *)((long)_ACAS__Sysout__h_SCREEN_OUTPUT + 0x6c) = 1;
        *(undefined1 *)((long)_ACAS__Sysout__h_SCREEN_OUTPUT + 0x6d) = 1;
        *(undefined1 *)((long)_ACAS__Sysout__h_SCREEN_OUTPUT + 0x6e) = 0;
        *(undefined1 *)((long)_ACAS__Sysout__h_SCREEN_OUTPUT + 0x6f) = 0;
        *(undefined1 *)(_ACAS__Sysout__h_SCREEN_OUTPUT + 0xe) = 0;
        *(undefined1 *)((long)_ACAS__Sysout__h_SCREEN_OUTPUT + 0x7c) = 0;
        *(undefined1 *)(_ACAS__Sysout__h_SCREEN_OUTPUT + 0xf) = 1;
        _ACAS__Sysout__initialized = 1;
LAB_0000086a:
        *(int *)(_ACAS__Sysout__module + 0x60) = *(int *)(_ACAS__Sysout__module + 0x60) + 1;
        __ACAS__Sysout__last_b_34 = local_1018;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x891;
        uVar3 = _cob_intr_current_date(0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a0;
        _cob_move(uVar3,&_ACAS__Sysout__f_29);
        __ACAS__Sysout__b_23 = _ACAS__Sysout__b_29;
        _DAT_000031a9 = DAT_000032a8;
        DAT_000031a8 = 0x20;
        DAT_000031b1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e1;
        iVar1 = _cob_cmp_numdisp(&_ACAS__Sysout__b_25,1,0,0);
        if (iVar1 == 0) {
          *(undefined4 *)(local_1040 + 3) = 6;
          local_1040[2] = 0x91c;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbe9;
          _cob_open(_ACAS__Sysout__h_SCREEN_OUTPUT,4,0,&_ACAS__Sysout__f_28);
          if ((int)local_1020[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc67;
            iVar1 = _cob_cmp_numdisp(&_ACAS__Sysout__b_28,2,0,0);
            if (iVar1 == 0) {
LAB_00000d6e:
              _ACAS__Sysout__b_25 = 0x31;
              if (*(int *)(local_1040 + 3) == 6) {
                local_1048 = (code *)local_1040[2];
                goto LAB_0000123b;
              }
              goto LAB_00000d9a;
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc87;
            _cob_close(_ACAS__Sysout__h_SCREEN_OUTPUT,&_ACAS__Sysout__f_28,0);
            if ((int)local_1020[0xf] == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xd08;
              _cob_open(_ACAS__Sysout__h_SCREEN_OUTPUT,2,0,&_ACAS__Sysout__f_28);
              if ((int)local_1020[0xf] == 0) goto LAB_00000d6e;
              *(undefined4 *)(local_1040 + 5) = 1;
              local_1040[4] = 0xd5a;
              local_1040 = local_1040 + 4;
            }
            else {
              *(undefined4 *)(local_1040 + 5) = 1;
              local_1040[4] = 0xcdc;
              local_1040 = local_1040 + 4;
            }
          }
          else {
            *(undefined4 *)(local_1040 + 5) = 1;
            local_1040[4] = 0xc3e;
            local_1040 = local_1040 + 4;
          }
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x94b;
          iVar1 = _memcmp(local_1018,"CLOSE ",6);
          if (iVar1 == 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x96a;
            iVar1 = _cob_cmp_numdisp(&_ACAS__Sysout__b_25,1,1,0);
            if (iVar1 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x986;
              _cob_move(&_c_1,&_ACAS__Sysout__f_22);
              __ACAS__Sysout__b_23 = _ACAS__Sysout__b_29;
              _DAT_000031a9 = DAT_000032a8;
              DAT_000031a8 = 0x20;
              DAT_000031b1 = 0x20;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x9d2;
              _cob_write(_ACAS__Sysout__h_SCREEN_OUTPUT,&_ACAS__Sysout__f_17,0x210001,
                         &_ACAS__Sysout__f_28,0);
              if ((int)local_1020[0xf] == 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xa50;
                _cob_close(_ACAS__Sysout__h_SCREEN_OUTPUT,&_ACAS__Sysout__f_28,0);
                if ((int)local_1020[0xf] == 0) {
                  _ACAS__Sysout__b_25 = 0x30;
                  *(undefined8 *)((long)&local_10 + lVar2) = 0xadb;
                  ___memset_chk(local_1018,0x20,0xa0,0xffffffffffffffff);
                  goto LAB_00000d9a;
                }
                *(undefined4 *)(local_1040 + 3) = 1;
                local_1040[2] = 0xaa5;
                local_1040 = local_1040 + 2;
              }
              else {
                *(undefined4 *)(local_1040 + 3) = 1;
                local_1040[2] = 0xa27;
                local_1040 = local_1040 + 2;
              }
              goto LAB_00000dd4;
            }
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xafa;
          _memmove(&DAT_000031b2,local_1018,0xa0);
          __ACAS__Sysout__b_23 = _ACAS__Sysout__b_29;
          _DAT_000031a9 = DAT_000032a8;
          DAT_000031a8 = 0x20;
          DAT_000031b1 = 0x20;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb46;
          _cob_write(_ACAS__Sysout__h_SCREEN_OUTPUT,&_ACAS__Sysout__f_17,0x210001,
                     &_ACAS__Sysout__f_28,0);
          if ((int)local_1020[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbca;
            ___memset_chk(local_1018,0x20,0xa0,0xffffffffffffffff);
LAB_00000d9a:
            if (*(int *)(_ACAS__Sysout__module + 0x60) != 0) {
              *(int *)(_ACAS__Sysout__module + 0x60) = *(int *)(_ACAS__Sysout__module + 0x60) + -1;
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdc3;
            _cob_module_leave(_ACAS__Sysout__module);
            local_100c = _ACAS__Sysout__b_2;
            goto LAB_0000120d;
          }
          *(undefined4 *)(local_1040 + 3) = 1;
          local_1040[2] = 0xb9b;
          local_1040 = local_1040 + 2;
        }
LAB_00000dd4:
        if ((*(byte *)(*local_1020 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001244;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe0b;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(local_1040 + 1) == 1) {
          local_1048 = (code *)*local_1040;
LAB_0000123b:
                    /* WARNING: Could not recover jumptable at 0x00001242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*local_1048)();
          return uVar4;
        }
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001244;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4f;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001244;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe70;
        _cob_fatal_error(3);
      } while( true );
    }
    local_100c = 0xffffffff;
  }
LAB_0000120d:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_100c;
  }
LAB_00001244:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00001249;
  ___stack_chk_fail();
}


// ========================================
// Function: _ACAS__Sysout_module_init
// Address:  00001250
// ========================================

void _ACAS__Sysout_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "ACAS-Sysout";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:37";
  *(char **)(param_1 + 0x20) = "ACAS-Sysout.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x770;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da5d;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 1;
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
// Address:  000013bf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000013c5
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000013cb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00003010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000013d1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000013d7
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003020)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000013dd
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00003028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000013e3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003030)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000013e9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003038)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000013ef
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00003040)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000013f5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00003048)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  000013fb
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001401
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001401. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001407
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001407. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000140d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000140d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003068)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001413
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001413. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003070)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00001419
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001419. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000141f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000141f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00003080)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00001425
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001425. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003088)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000142b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000142b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00003090)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  00001431
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001431. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00003098)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00001437
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001437. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_000030a0)();
  return pvVar1;
}



// Summary: 25 functions decompiled, 0 failed
