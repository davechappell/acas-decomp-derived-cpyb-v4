// Ghidra decompiled output for: common_irsnominalMT.dylib
// Decompiled at: Mon Apr 06 13:08:22 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsnominalMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsnominalMT
// Address:  00000710
// ========================================

void _irsnominalMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irsnominalMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irsnominalMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _irsnominalMT_module_init
// Address:  0000cec0
// ========================================

void _irsnominalMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsnominalMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:09";
  *(char **)(param_1 + 0x20) = "irsnominalMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa5;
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
// Address:  0000d02f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d02f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000d035
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000d03b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d03b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  0000d041
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_0000f018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000d047
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000d04d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d04d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000d053
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000d059
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000d05f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d05f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000d065
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000d06b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d06b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000d071
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d071. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000d077
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0000d07d
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d07d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000d083
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d083. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000d089
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d089. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000d08f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d08f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000d095
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d095. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000d09b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d09b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0000d0a1
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000d0a7
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000d0ad
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000d0b3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000d0b9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000d0bf
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000d0c5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000d0cb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  0000d0d1
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  0000d0d7
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_0000f0e0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d0dd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d0dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_0000f0e8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d0e3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d0e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f0f0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d0e9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d0e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f0f8)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 1 failed
