// Ghidra decompiled output for: stock_st030.dylib
// Decompiled at: Mon Apr 06 15:00:49 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st030.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st030
// Address:  00000710
// ========================================

void _st030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0;
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 4;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_30 = param_1;
  }
  if (1 < _cob_call_params) {
    local_38 = param_2;
  }
  if (2 < _cob_call_params) {
    local_40 = param_3;
  }
  if (3 < _cob_call_params) {
    local_48 = param_4;
  }
  _st030_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st030_
// Address:  000007d0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _st030_module_init
// Address:  000182e0
// ========================================

void _st030_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st030";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:20";
  *(char **)(param_1 + 0x20) = "st030.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db14;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 4;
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
// Address:  0001844f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001844f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0001b000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00018455
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018455. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0001b008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0001845b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001845b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0001b010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00018461
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018461. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0001b018)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  00018467
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018467. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0001b020)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0001846d
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001846d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0001b028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00018473
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018473. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0001b030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00018479
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018479. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0001b038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001847f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001847f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0001b040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00018485
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0001b048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001848b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001848b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0001b050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00018491
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018491. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0001b058)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  00018497
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018497. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0001b060)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0001849d
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001849d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0001b068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  000184a3
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0001b070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  000184a9
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0001b078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  000184af
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0001b080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  000184b5
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0001b088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  000184bb
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0001b090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  000184c1
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0001b098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000184c7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0001b0a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000184cd
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0001b0a8)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000184d3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0001b0b0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000184d9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0001b0b8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000184df
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0001b0c0)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000184e5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0001b0c8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000184eb
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0001b0d0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  000184f1
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0001b0d8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000184f7
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0001b0e0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000184fd
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000184fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0001b0e8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00018503
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018503. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0001b0f0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00018509
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018509. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0001b0f8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0001850f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001850f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0001b100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00018515
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018515. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0001b108)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0001851b
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001851b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0001b110)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00018521
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_0001b118)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00018527
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018527. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0001b120)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0001852d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001852d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0001b128)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00018533
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018533. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0001b130)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00018539
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018539. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0001b138)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0001853f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001853f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0001b140)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00018545
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0001b148)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001854b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001854b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0001b150)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  00018551
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0001b158)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00018557
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018557. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0001b160)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0001855d
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001855d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0001b168)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00018563
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0001b170)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00018569
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018569. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0001b178)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001856f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001856f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0001b180)();
  return pvVar1;
}



// Summary: 52 functions decompiled, 1 failed
