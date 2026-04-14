// Ghidra decompiled output for: common_maps04.dylib
// Decompiled at: Mon Apr 06 13:15:07 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("maps04.cbl","3.2",0);
  return;
}


// ========================================
// Function: _maps04
// Address:  00000710
// ========================================

void _maps04(undefined8 param_1)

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
  _maps04_(0,local_18);
  return;
}


// ========================================
// Function: _maps04_
// Address:  00000770
// ========================================

/* WARNING: Removing unreachable block (ram,0x00000a29) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 _maps04_(int param_1,undefined2 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint local_1068;
  uint local_1064;
  undefined1 local_1058 [8];
  undefined2 *local_1050;
  int local_1048;
  undefined4 local_1044;
  undefined1 *local_1040;
  undefined1 local_1034 [4];
  undefined8 local_1030;
  int *local_1028;
  undefined8 local_1020;
  byte *local_1018;
  uint local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x77e;
  local_1048 = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1050 = param_2;
  if (local_1048 < 0) {
    if (local_1048 == -10) {
      local_1044 = 0;
    }
    else {
      if (local_1048 != -0x14) {
        if (_maps04__initialized == 0) {
          local_1044 = 0;
          goto LAB_00000ee9;
        }
        if ((_maps04__module != 0) && (*(int *)(_maps04__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00000f17;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xebf;
          _cob_fatal_error(1);
        }
        _maps04__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed5;
        _cob_module_free(&_maps04__module);
        _maps04__initialized = 0;
      }
      local_1044 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x7f8;
    iVar1 = _cob_module_global_enter(&_maps04__module,local_1058,0,local_1048,0);
    if (iVar1 == 0) {
      *(undefined1 **)(_maps04__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_maps04__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd31;
        _maps04_module_init(_maps04__module);
        *(undefined8 *)(_maps04__module + 0x38) = 0;
        *(undefined8 *)(_maps04__module + 0x40) = 0;
        *(undefined8 *)(_maps04__module + 0x48) = 0;
        *(undefined8 *)(_maps04__module + 0x98) = 0;
        *(undefined8 *)(_maps04__module + 0xa0) = 0;
        *(undefined8 *)(_maps04__module + 0xa8) = 0;
        *(undefined8 *)(_maps04__module + 0xb0) = 0;
        *(undefined8 *)(_maps04__module + 0xc0) = 0;
        *(undefined8 *)(_maps04__module + 0xb8) = 0;
        *(undefined8 *)(_maps04__module + 200) = 0;
        *(undefined8 *)(_maps04__module + 0xd0) = 0;
        *(undefined8 *)(_maps04__module + 0xd8) = 0;
        *(undefined8 *)(_maps04__module + 0xe0) = 0;
        *(undefined8 *)(_maps04__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe30;
        _cob_set_cancel(_maps04__module);
        _maps04__b_2 = 0;
        _maps04__b_17 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5b;
        _memset(&DAT_00003201,0x30,8);
        _maps04__initialized = 1;
      }
      *(int *)(_maps04__module + 0x60) = *(int *)(_maps04__module + 0x60) + 1;
      __maps04__last_b_26 = local_1050;
      local_1028 = (int *)(local_1050 + 5);
      local_1030 = 0;
      local_1040 = local_1034;
      if (*local_1028 < 0) {
        local_1064 = 0xffffffff;
      }
      else {
        local_1064 = (uint)(0 < *local_1028);
      }
      if ((int)local_1064 < 1) {
        _maps04__b_17 = 0;
        _DAT_00003120 = local_1050;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x931;
        _cob_inspect_init(&_maps04__f_27,1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x936;
        _cob_inspect_start();
        *(undefined8 *)((long)&local_10 + lVar2) = 0x949;
        _cob_inspect_all(&_c_1,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94e;
        _cob_inspect_finish();
        _DAT_00003120 = local_1050;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96d;
        _cob_inspect_init(&_maps04__f_27,1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x972;
        _cob_inspect_start();
        *(undefined8 *)((long)&local_10 + lVar2) = 0x985;
        _cob_inspect_all(&_c_1,&_c_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98a;
        _cob_inspect_finish();
        _DAT_00003120 = local_1050;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a9;
        _cob_inspect_init(&_maps04__f_27,1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ae;
        _cob_inspect_start();
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c1;
        _cob_inspect_all(&_c_1,&_c_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c6;
        _cob_inspect_finish();
        _DAT_00003120 = local_1050;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e2;
        _cob_inspect_init(&_maps04__f_27,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e7;
        _cob_inspect_start();
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fa;
        _cob_inspect_all(&_maps04__f_18,&_c_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ff;
        _cob_inspect_finish();
        local_1018 = &_maps04__b_17;
        local_1020 = 2;
        if (_maps04__b_17 < 2) {
          local_1068 = 0xffffffff;
        }
        else {
          local_1068 = (uint)(2 < _maps04__b_17);
        }
        local_100c = local_1068;
        if (local_1068 == 0) {
          _DAT_00003138 = local_1050;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xaa7;
          iVar1 = _cob_is_numeric(&_maps04__f_29);
          if (iVar1 != 0) {
            _DAT_00003150 = (long)local_1050 + 3;
            *(undefined8 *)((long)&local_10 + lVar2) = 0xace;
            iVar1 = _cob_is_numeric(&_maps04__f_31);
            if (iVar1 != 0) {
              _DAT_00003180 = local_1050 + 3;
              *(undefined8 *)((long)&local_10 + lVar2) = 0xaf5;
              iVar1 = _cob_is_numeric(&_maps04__f_35);
              if (iVar1 != 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xb12;
                iVar1 = _cob_cmp_numdisp(local_1050,2,1,0);
                if (-1 < iVar1) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0xb2f;
                  iVar1 = _cob_cmp_numdisp(local_1050,2,0x1f,0);
                  if (iVar1 < 1) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0xb50;
                    iVar1 = _cob_cmp_numdisp((long)local_1050 + 3,2,1,0);
                    if (-1 < iVar1) {
                      *(undefined8 *)((long)&local_10 + lVar2) = 0xb71;
                      iVar1 = _cob_cmp_numdisp((long)local_1050 + 3,2,0xc,0);
                      if (iVar1 < 1) {
                        _DAT_00003201 = local_1050[3];
                        _DAT_00003203 = local_1050[4];
                        _DAT_00003205 = *(undefined2 *)((long)local_1050 + 3);
                        _DAT_00003207 = *local_1050;
                        *(undefined8 *)((long)&local_10 + lVar2) = 0xbd7;
                        uVar3 = _cob_intr_test_date_yyyymmdd(&_maps04__f_25);
                        *(undefined8 *)((long)&local_10 + lVar2) = 0xbe3;
                        iVar1 = _cob_cmp_llint(uVar3,0);
                        if (iVar1 == 0) {
                          *(undefined8 *)((long)&local_10 + lVar2) = 0xbf9;
                          uVar3 = _cob_intr_integer_of_date(&_maps04__f_25);
                          _DAT_00003198 = local_1050 + 5;
                          *(undefined8 *)((long)&local_10 + lVar2) = 0xc1a;
                          _cob_move(uVar3,&_maps04__f_37);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc3e;
        ___memcpy_chk(local_1050,"00/00/0000",10,0xffffffffffffffff);
        _DAT_00003198 = local_1050 + 5;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc5c;
        uVar3 = _cob_intr_date_of_integer(&_maps04__f_37);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc6b;
        _cob_move(uVar3,&_maps04__f_19);
        _DAT_00003168 = local_1050 + 3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc90;
        _cob_move(&_maps04__f_20,&_maps04__f_33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb7;
        ___memmove_chk((long)local_1050 + 3,&DAT_00003205,2,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcda;
        ___memmove_chk(local_1050,&DAT_00003207,2,0xffffffffffffffff);
      }
      if (*(int *)(_maps04__module + 0x60) != 0) {
        *(int *)(_maps04__module + 0x60) = *(int *)(_maps04__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xd14;
      _cob_module_leave(_maps04__module);
      local_1044 = _maps04__b_2;
    }
    else {
      local_1044 = 0xffffffff;
    }
  }
LAB_00000ee9:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return local_1044;
  }
LAB_00000f17:
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)((long)&local_10 + lVar2) = 0xf1c;
  ___stack_chk_fail();
}


// ========================================
// Function: _maps04_module_init
// Address:  00000f20
// ========================================

void _maps04_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "maps04";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:13";
  *(char **)(param_1 + 0x20) = "maps04.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x770;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa9;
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
// Address:  0000108f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000108f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00001095
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001095. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000109b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000109b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00003010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000010a1
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000010a7
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003020)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  000010ad
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000010b3
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00003030)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000010b9
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003038)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000010bf
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003040)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  000010c5
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003048)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  000010cb
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00003050)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  000010d1
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00003058)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  000010d7
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00003060)();
  return;
}


// ========================================
// Function: _cob_intr_date_of_integer
// Address:  000010dd
// ========================================

void _cob_intr_date_of_integer(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00003068)();
  return;
}


// ========================================
// Function: _cob_intr_integer_of_date
// Address:  000010e3
// ========================================

void _cob_intr_integer_of_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_date_of_integer_5_00003070)();
  return;
}


// ========================================
// Function: _cob_intr_test_date_yyyymmdd
// Address:  000010e9
// ========================================

void _cob_intr_test_date_yyyymmdd(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_integer_of_date_5_00003078)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  000010ef
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_test_date_yyyymmdd_5_00003080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000010f5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_00003088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000010fb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000010fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00001101
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001101. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001107
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001107. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000030a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000110d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000110d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000030a8)();
  return;
}


// ========================================
// Function: _memset
// Address:  00001113
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_000030b0)();
  return pvVar1;
}



// Summary: 27 functions decompiled, 0 failed
