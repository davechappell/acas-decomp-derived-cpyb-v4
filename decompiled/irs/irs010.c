// Ghidra decompiled output for: irs_irs010.dylib
// Decompiled at: Mon Apr 06 14:51:05 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs010.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs010
// Address:  00000710
// ========================================

void _irs010(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs010_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs010_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _irs010_module_init
// Address:  0000b160
// ========================================

void _irs010_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs010";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:12";
  *(char **)(param_1 + 0x20) = "irs010.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0c;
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
// Address:  0000b2cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b2d5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000b2db
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000b2e1
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000b2e7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b2ed
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b2f3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000b2f9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000b2ff
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b305
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b305. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000b30b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b30b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000b311
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000b317
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b317. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000b31d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b31d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000b323
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b323. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000b329
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000b32f
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b32f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b335
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b335. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b33b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b33b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000b341
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000b347
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b34d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b34d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000b353
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b353. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0000b359
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b35f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b35f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b365
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b365. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b36b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b36b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b371
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b371. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000b377
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b377. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000b37d
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b37d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b383
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b383. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0000b389
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0f8)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0000b38f
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b38f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_0000e100)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000b395
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0000e108)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b39b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b39b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000e110)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000b3a1
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e118)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000b3a7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000e120)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000b3ad
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000e128)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000b3b3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000e130)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000b3b9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000e138)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000b3bf
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000e140)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000b3c5
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_0000e148)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000b3cb
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000e150)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000b3d1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000e158)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000b3d7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b3d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000e160)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000b3dd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b3dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e168)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b3e3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b3e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e170)();
  return pvVar1;
}



// Summary: 50 functions decompiled, 1 failed
