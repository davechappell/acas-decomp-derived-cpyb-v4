// Ghidra decompiled output for: common_irsdfltMT.dylib
// Decompiled at: Mon Apr 06 13:01:56 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsdfltMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsdfltMT
// Address:  00000710
// ========================================

void _irsdfltMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_38 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 3;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_28 = param_1;
  }
  if (1 < _cob_call_params) {
    local_30 = param_2;
  }
  if (2 < _cob_call_params) {
    local_38 = param_3;
  }
  _irsdfltMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irsdfltMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _irsdfltMT_module_init
// Address:  00006de0
// ========================================

void _irsdfltMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsdfltMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:05";
  *(char **)(param_1 + 0x20) = "irsdfltMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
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
// Address:  00006f4f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00009000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00006f55
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00009008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00006f5b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00009010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00006f61
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00009018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00006f67
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00009020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00006f6d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00009028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00006f73
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00009030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00006f79
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00009038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00006f7f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00009040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00006f85
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00009048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00006f8b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00009050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00006f91
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00009058)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00006f97
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00009060)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00006f9d
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00009068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00006fa3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_00009070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00006fa9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00009078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00006faf
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00009080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00006fb5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00009088)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00006fbb
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00009090)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  00006fc1
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00009098)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00006fc7
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_000090a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00006fcd
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000090a8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00006fd3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000090b0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00006fd9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000090b8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00006fdf
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000090c0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00006fe5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000090c8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00006feb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000090d0)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  00006ff1
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000090d8)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  00006ff7
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_000090e0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00006ffd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_000090e8)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00007003
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00007003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000090f0)();
  return pvVar1;
}



// Summary: 34 functions decompiled, 1 failed
