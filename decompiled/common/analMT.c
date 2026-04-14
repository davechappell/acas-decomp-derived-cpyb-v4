// Ghidra decompiled output for: common_analMT.dylib
// Decompiled at: Mon Apr 06 12:37:49 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("analMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _analMT
// Address:  00000710
// ========================================

void _analMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _analMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _analMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _analMT_module_init
// Address:  000085e0
// ========================================

void _analMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "analMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:51";
  *(char **)(param_1 + 0x20) = "analMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6b;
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
// Address:  0000874f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000874f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000a000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00008755
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000a008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000875b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000875b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000a010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00008761
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_0000a018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00008767
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0000a020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000876d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000876d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000a028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008773
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000a030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00008779
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000a038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000877f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000877f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000a040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00008785
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000a048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000878b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000878b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000a050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00008791
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000a058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00008797
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000a060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000879d
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000879d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000a068)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000087a3
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000a070)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000087a9
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000a078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000087af
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000a080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000087b5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000a088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000087bb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000a090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000087c1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000a098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000087c7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000a0a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000087cd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000a0a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000087d3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000a0b0)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  000087d9
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000a0b8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  000087df
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0000a0c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000087e5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000a0c8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000087eb
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000a0d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000087f1
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000a0d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000087f7
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000a0e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000087fd
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000a0e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00008803
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000a0f0)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  00008809
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000a0f8)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  0000880f
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000880f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_0000a100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00008815
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_0000a108)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  0000881b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000881b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000a110)();
  return pvVar1;
}



// Summary: 38 functions decompiled, 1 failed
