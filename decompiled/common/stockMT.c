// Ghidra decompiled output for: common_stockMT.dylib
// Decompiled at: Mon Apr 06 13:56:16 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("stockMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _stockMT
// Address:  00000710
// ========================================

void _stockMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _stockMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _stockMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _stockMT_module_init
// Address:  000157f0
// ========================================

void _stockMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "stockMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:35";
  *(char **)(param_1 + 0x20) = "stockMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabf;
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
// Address:  0001595f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001595f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00018000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00015965
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00018008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0001596b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001596b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00018010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00015971
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00018018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00015977
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00018020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001597d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001597d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00018028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00015983
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00018030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00015989
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00018038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001598f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001598f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00018040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00015995
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015995. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00018048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001599b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001599b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00018050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000159a1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00018058)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000159a7
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00018060)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000159ad
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00018068)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000159b3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00018070)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000159b9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00018078)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000159bf
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00018080)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000159c5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00018088)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  000159cb
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00018090)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  000159d1
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_00018098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000159d7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000180a0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000159dd
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000180a8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000159e3
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000180b0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000159e9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000180b8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000159ef
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000180c0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000159f5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000180c8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000159fb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000159fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000180d0)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  00015a01
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015a01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000180d8)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  00015a07
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015a07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_000180e0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00015a0d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015a0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_000180e8)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00015a13
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015a13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000180f0)();
  return pvVar1;
}



// Summary: 34 functions decompiled, 1 failed
