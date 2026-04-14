// Ghidra decompiled output for: common_finalMT.dylib
// Decompiled at: Mon Apr 06 12:53:02 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("finalMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _finalMT
// Address:  00000710
// ========================================

void _finalMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _finalMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _finalMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _finalMT_module_init
// Address:  00006410
// ========================================

void _finalMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "finalMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:01";
  *(char **)(param_1 + 0x20) = "finalMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da9d;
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
// Address:  0000657f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000657f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00008000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00006585
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00008008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000658b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000658b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00008010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00006591
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00008018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00006597
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00008020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000659d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000659d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00008028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000065a3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00008030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000065a9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00008038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000065af
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00008040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000065b5
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00008048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000065bb
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00008050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000065c1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00008058)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000065c7
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00008060)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000065cd
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00008068)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000065d3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00008070)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000065d9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00008078)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000065df
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00008080)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000065e5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00008088)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  000065eb
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00008090)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  000065f1
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_00008098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000065f7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000080a0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000065fd
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000065fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000080a8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00006603
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000080b0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00006609
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000080b8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000660f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000660f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000080c0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00006615
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000080c8)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  0000661b
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000661b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000080d0)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  00006621
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_000080d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00006627
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_000080e0)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  0000662d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000662d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000080e8)();
  return pvVar1;
}



// Summary: 33 functions decompiled, 1 failed
