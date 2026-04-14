// Ghidra decompiled output for: common_acas-get-params.dylib
// Decompiled at: Mon Apr 06 12:29:48 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas-get-params.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas__get__params
// Address:  00000710
// ========================================

void _acas__get__params(undefined8 param_1,undefined8 param_2)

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
  _acas__get__params_(0,local_20,local_28);
  return;
}


// ========================================
// Function: _acas__get__params_
// Address:  00000790
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas__get__params_(int param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 *local_1040;
  long *local_1038;
  long local_1030;
  undefined8 local_1028;
  int local_1020;
  uint local_101c;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_28;
  undefined *local_20;
  long local_10;
  
  local_10 = 0x79e;
  local_1020 = param_1;
  auVar5 = ____chkstk_darwin();
  local_1030 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1028 = param_2;
  if (local_1020 < 0) {
    if (local_1020 == -10) {
      local_101c = 0;
    }
    else {
      if (local_1020 != -0x14) {
        if (_acas__get__params__initialized == 0) {
          local_101c = 0;
          goto LAB_00001233;
        }
        if ((_acas__get__params__module != 0) && (*(int *)(_acas__get__params__module + 0x60) != 0))
        {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_0000126a;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x11d2;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas__get__params__h_ACAS_PARAMS + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x11f9;
          _cob_close(_acas__get__params__h_ACAS_PARAMS,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1209;
        _cob_file_free(&_acas__get__params__h_ACAS_PARAMS,0);
        _acas__get__params__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x121f;
        _cob_module_free(&_acas__get__params__module);
        _acas__get__params__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x81f;
    iVar3 = _cob_module_global_enter(&_acas__get__params__module,&local_1038,0,local_1020,0);
    if (iVar3 == 0) {
      *(undefined ***)(_acas__get__params__module + 8) = &local_28;
      local_1040 = &local_1018;
      local_1010 = 0;
      local_1018 = 0xeca;
      if (_acas__get__params__initialized != 0) goto LAB_00000891;
      do {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef7;
        _acas__get__params_module_init(_acas__get__params__module);
        *(undefined8 *)(_acas__get__params__module + 0x38) = 0;
        *(undefined8 *)(_acas__get__params__module + 0x40) = 0;
        *(undefined8 *)(_acas__get__params__module + 0x48) = 0;
        *(undefined8 *)(_acas__get__params__module + 0x98) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xa0) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xa8) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xb0) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xc0) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xb8) = 0;
        *(undefined8 *)(_acas__get__params__module + 200) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xd0) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xd8) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xe0) = 0;
        *(undefined8 *)(_acas__get__params__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff6;
        _cob_set_cancel(_acas__get__params__module);
        _acas__get__params__b_2 = 0;
        _acas__get__params__b_23 = s_get_params__3_02_00__0000160e[0];
        _acas__get__params__b_23_1._0_1_ = s_get_params__3_02_00__0000160e[1];
        _acas__get__params__b_23_1._1_1_ = s_get_params__3_02_00__0000160e[2];
        _acas__get__params__b_23_1._2_1_ = s_get_params__3_02_00__0000160e[3];
        _acas__get__params__b_23_1._3_1_ = s_get_params__3_02_00__0000160e[4];
        _acas__get__params__b_23_1._4_1_ = s_get_params__3_02_00__0000160e[5];
        _acas__get__params__b_23_1._5_1_ = s_get_params__3_02_00__0000160e[6];
        _acas__get__params__b_23_1._6_1_ = s_get_params__3_02_00__0000160e[7];
        DAT_00003258 = s_get_params__3_02_00__0000160e[8];
        DAT_00003258_1._0_1_ = s_get_params__3_02_00__0000160e[9];
        DAT_00003258_1._1_1_ = s_get_params__3_02_00__0000160e[10];
        DAT_00003258_1._2_1_ = s_get_params__3_02_00__0000160e[0xb];
        DAT_00003258_1._3_1_ = s_get_params__3_02_00__0000160e[0xc];
        DAT_00003258_1._4_1_ = s_get_params__3_02_00__0000160e[0xd];
        DAT_00003258_1._5_1_ = s_get_params__3_02_00__0000160e[0xe];
        DAT_00003258_1._6_1_ = s_get_params__3_02_00__0000160e[0xf];
        DAT_00003260 = s_get_params__3_02_00__0000160e[0x10];
        DAT_00003260_1._0_1_ = s_get_params__3_02_00__0000160e[0x11];
        DAT_00003260_1._1_1_ = s_get_params__3_02_00__0000160e[0x12];
        DAT_00003260_1._2_1_ = s_get_params__3_02_00__0000160e[0x13];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103e;
        _memset(&_acas__get__params__b_24,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1054;
        _memset(&_acas__get__params__b_25,0x20,0x49);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x106a;
        _memset(&_acas__get__params__b_29,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x107e;
        _cob_file_malloc(&_acas__get__params__h_ACAS_PARAMS,0,0);
        *_acas__get__params__h_ACAS_PARAMS = "ACAS-Params";
        _acas__get__params__h_ACAS_PARAMS[1] = &_acas__get__params__h_ACAS_PARAMS_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10b7;
        _memset(&_acas__get__params__h_ACAS_PARAMS_status,0x30,2);
        _acas__get__params__h_ACAS_PARAMS[2] = &_c_1;
        _acas__get__params__h_ACAS_PARAMS[3] = &_acas__get__params__f_22;
        _acas__get__params__h_ACAS_PARAMS[4] = 0;
        _acas__get__params__h_ACAS_PARAMS[10] = 0;
        _acas__get__params__h_ACAS_PARAMS[0xb] = 0x50;
        _acas__get__params__h_ACAS_PARAMS[6] = 0;
        *(undefined1 *)((long)_acas__get__params__h_ACAS_PARAMS + 0x6c) = 1;
        *(undefined1 *)((long)_acas__get__params__h_ACAS_PARAMS + 0x6d) = 1;
        *(undefined1 *)((long)_acas__get__params__h_ACAS_PARAMS + 0x6e) = 0;
        *(undefined1 *)((long)_acas__get__params__h_ACAS_PARAMS + 0x6f) = 0;
        *(undefined1 *)(_acas__get__params__h_ACAS_PARAMS + 0xe) = 1;
        *(undefined1 *)((long)_acas__get__params__h_ACAS_PARAMS + 0x7c) = 0;
        *(undefined1 *)(_acas__get__params__h_ACAS_PARAMS + 0xf) = 1;
        _acas__get__params__initialized = 1;
LAB_00000891:
        puVar2 = local_1040;
        *(int *)(_acas__get__params__module + 0x60) =
             *(int *)(_acas__get__params__module + 0x60) + 1;
        __acas__get__params__last_b_38 = local_1028;
        __acas__get__params__last_b_39 = local_1030;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8da;
        ___memset_chk(local_1028,0x30,2,0xffffffffffffffff);
        local_28 = &_c_1;
        local_20 = &_acas__get__params__f_29;
        *(undefined4 *)((long)local_1038 + 0x7c) = 2;
        *(undefined4 *)((long)local_1038 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x922;
        _acas__get__params__b_2 = _cob_sys_check_file_exist("acas.param",&_acas__get__params__b_29);
        if (_acas__get__params__b_2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x955;
          ___memcpy_chk(local_1028,"08",2,0xffffffffffffffff);
LAB_00000e15:
          if (*(int *)(_acas__get__params__module + 0x60) != 0) {
            *(int *)(_acas__get__params__module + 0x60) =
                 *(int *)(_acas__get__params__module + 0x60) + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe3e;
          _cob_module_leave(_acas__get__params__module);
          local_101c = _acas__get__params__b_2;
          goto LAB_00001233;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x977;
        ___memset_chk(local_1030,0x20,0x144,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x994;
        ___memset_chk(local_1028,0x30,2,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ae;
        _cob_open(_acas__get__params__h_ACAS_PARAMS,1,0,&_acas__get__params__f_24);
        if ((int)local_1038[0xf] == 0) {
          while( true ) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xa2e;
            iVar3 = _cob_cmp_numdisp(&_acas__get__params__b_24,2,0,0);
            if (iVar3 != 0) break;
            *(undefined8 *)((long)&local_10 + lVar1) = 0xa50;
            _cob_read_next(_acas__get__params__h_ACAS_PARAMS,&_acas__get__params__f_24,1);
            if ((int)local_1038[0xf] != 0) {
              if ((int)local_1038[0xf] != 0x501) {
                *(undefined4 *)(local_1040 + 3) = 1;
                local_1040[2] = 0xaba;
                goto LAB_00000e4f;
              }
              break;
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0xae5;
            iVar3 = _cob_cmp_numdisp(&_acas__get__params__b_24,2,0,0);
            if (iVar3 != 0) break;
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb05;
            _memset(&_acas__get__params__b_25,0x20,0x49);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb1a;
            _cob_unstring_init(&_acas__get__params__f_17,0,3);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb28;
            _cob_unstring_delimited(&_c_2,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb36;
            _cob_unstring_delimited(&_c_3,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb44;
            _cob_unstring_delimited(&_cob_all_space,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb5b;
            _cob_unstring_into(&_acas__get__params__f_26,&_acas__get__params__f_27,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb6e;
            _cob_unstring_into(&_acas__get__params__f_28,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0xb73;
            _cob_unstring_finish();
            if ((DAT_00003288 != '=') && (DAT_00003288 != ':')) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0xbb0;
              ___memcpy_chk(local_1028,"01",2,0xffffffffffffffff);
              goto LAB_00000e15;
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0xbcd;
            iVar3 = _memcmp(&_acas__get__params__b_25,"DBHOST",6);
            if (iVar3 == 0) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0xbf5;
              ___memmove_chk(local_1030,&DAT_00003289,0x40);
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar1) = 0xc12;
              iVar3 = _memcmp(&_acas__get__params__b_25,"DBUSER",6);
              if (iVar3 == 0) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0xc3e;
                ___memmove_chk(local_1030 + 0x40,&DAT_00003289,0x40);
              }
              else {
                *(undefined8 *)((long)&local_10 + lVar1) = 0xc5b;
                iVar3 = _memcmp(&_acas__get__params__b_25,"DBPASS",6);
                if (iVar3 == 0) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0xc8a;
                  ___memmove_chk(local_1030 + 0x80,&DAT_00003289,0x40);
                }
                else {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0xca7;
                  iVar3 = _memcmp(&_acas__get__params__b_25,"DBNAME",6);
                  if (iVar3 == 0) {
                    *(undefined8 *)((long)&local_10 + lVar1) = 0xcd6;
                    ___memmove_chk(local_1030 + 0xc0,&DAT_00003289,0x40);
                  }
                  else {
                    *(undefined8 *)((long)&local_10 + lVar1) = 0xcf3;
                    iVar3 = _memcmp(&_acas__get__params__b_25,"DBPORT",6);
                    if (iVar3 == 0) {
                      *(undefined8 *)((long)&local_10 + lVar1) = 0xd22;
                      ___memmove_chk(local_1030 + 0x100,&DAT_00003289,4);
                    }
                    else {
                      *(undefined8 *)((long)&local_10 + lVar1) = 0xd3c;
                      iVar3 = _memcmp(&_acas__get__params__b_25,"DBSOCK",6);
                      if (iVar3 != 0) {
                        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8c;
                        ___memcpy_chk(local_1028,"02",2,0xffffffffffffffff);
                        goto LAB_00000e15;
                      }
                      *(undefined8 *)((long)&local_10 + lVar1) = 0xd6b;
                      ___memmove_chk(local_1030 + 0x104,&DAT_00003289,0x40);
                    }
                  }
                }
              }
            }
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdaf;
          _cob_close(_acas__get__params__h_ACAS_PARAMS,&_acas__get__params__f_24,0);
          if ((int)local_1038[0xf] == 0) goto LAB_00000e15;
          *(undefined4 *)(local_1040 + 3) = 1;
          local_1040[2] = 0xe01;
        }
        else {
          *(undefined4 *)(local_1040 + 3) = 1;
          local_1040[2] = 0xa03;
        }
LAB_00000e4f:
        local_1040 = local_1040 + 2;
        if ((*(byte *)(*local_1038 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_0000126a;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe86;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar2 + 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x00001268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*(code *)*local_1040)();
          return uVar4;
        }
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_0000126a;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeca;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_0000126a;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeeb;
        _cob_fatal_error(3);
      } while( true );
    }
    local_101c = 0xffffffff;
  }
LAB_00001233:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000126a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000126f;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas__get__params_module_init
// Address:  00001270
// ========================================

void _acas__get__params_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas-get-params";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:37";
  *(char **)(param_1 + 0x20) = "acas-get-params.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x790;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da5d;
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
// Address:  000013df
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000013e5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000013eb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00003010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000013f1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000013f7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00003020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000013fd
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00001403
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001409
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00003038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000140f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000140f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00001415
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001415. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000141b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000141b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00003050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00001421
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001421. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001427
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000142d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000142d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003068)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00001433
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001433. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003070)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00001439
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001439. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003078)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000143f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000143f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00003080)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00001445
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001445. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00003088)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000144b
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000144b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003090)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00001451
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001451. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00003098)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00001457
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001457. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000030a0)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000145d
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000145d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_000030a8)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00001463
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001463. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_000030b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00001469
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001469. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_000030b8)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  0000146f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000146f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000030c0)();
  return pvVar1;
}



// Summary: 29 functions decompiled, 0 failed
