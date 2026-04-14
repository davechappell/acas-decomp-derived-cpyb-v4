// Ghidra decompiled output for: common_deliveryMT.dylib
// Decompiled at: Mon Apr 06 12:46:40 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("deliveryMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _deliveryMT
// Address:  00000710
// ========================================

void _deliveryMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _deliveryMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _deliveryMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _deliveryMT_module_init
// Address:  00008b80
// ========================================

void _deliveryMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "deliveryMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:58";
  *(char **)(param_1 + 0x20) = "deliveryMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da72;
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
// Address:  00008cef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000b000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00008cf5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000b008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00008cfb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000b010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00008d01
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_0000b018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00008d07
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0000b020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00008d0d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000b028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008d13
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000b030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00008d19
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000b038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00008d1f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000b040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00008d25
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000b048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00008d2b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000b050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00008d31
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000b058)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00008d37
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000b060)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00008d3d
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000b068)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00008d43
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000b070)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00008d49
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000b078)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00008d4f
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000b080)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00008d55
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000b088)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  00008d5b
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000b090)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00008d61
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0000b098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00008d67
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000b0a0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00008d6d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000b0a8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00008d73
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000b0b0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00008d79
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000b0b8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00008d7f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000b0c0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00008d85
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000b0c8)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  00008d8b
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000b0d0)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  00008d91
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_0000b0d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00008d97
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_0000b0e0)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00008d9d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000b0e8)();
  return pvVar1;
}



// Summary: 33 functions decompiled, 1 failed
