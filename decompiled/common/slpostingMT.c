// Ghidra decompiled output for: common_slpostingMT.dylib
// Decompiled at: Mon Apr 06 13:52:56 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slpostingMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _slpostingMT
// Address:  00000710
// ========================================

void _slpostingMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _slpostingMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _slpostingMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _slpostingMT_module_init
// Address:  00009c60
// ========================================

void _slpostingMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "slpostingMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:34";
  *(char **)(param_1 + 0x20) = "slpostingMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabe;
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
// Address:  00009dcf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009dcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00009dd5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009dd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00009ddb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000c010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00009de1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009de1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_0000c018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009de7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009de7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009ded
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ded. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009df3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009df3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00009df9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009df9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009dff
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009dff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009e05
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009e0b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00009e11
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00009e17
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009e1d
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009e23
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009e29
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009e2f
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009e35
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  00009e3b
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00009e41
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00009e47
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00009e4d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00009e53
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00009e59
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00009e5f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00009e65
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  00009e6b
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  00009e71
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_0000c0d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00009e77
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009e77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_0000c0e0)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00009e7d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c0e8)();
  return pvVar1;
}



// Summary: 33 functions decompiled, 1 failed
