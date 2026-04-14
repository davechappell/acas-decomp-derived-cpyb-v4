// Ghidra decompiled output for: stock_st010.dylib
// Decompiled at: Mon Apr 06 14:58:42 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st010.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st010
// Address:  00000710
// ========================================

void _st010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _st010_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st010_
// Address:  000007d0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _st010_module_init
// Address:  0001abb0
// ========================================

void _st010_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st010";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:19";
  *(char **)(param_1 + 0x20) = "st010.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db13;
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
// Address:  0001ad1f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0001e000)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  0001ad25
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0001e008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0001ad2b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0001e010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001ad31
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0001e018)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0001ad37
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0001e020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001ad3d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0001e028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0001ad43
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0001e030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0001ad49
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0001e038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0001ad4f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0001e040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0001ad55
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0001e048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001ad5b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0001e050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0001ad61
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0001e058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001ad67
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0001e060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0001ad6d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0001e068)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0001ad73
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0001e070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0001ad79
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0001e078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0001ad7f
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0001e080)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0001ad85
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0001e088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0001ad8b
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0001e090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0001ad91
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0001e098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0001ad97
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0001e0a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0001ad9d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ad9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0001e0a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001ada3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ada3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0001e0b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0001ada9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ada9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0001e0b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0001adaf
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0001e0c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0001adb5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0001e0c8)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0001adbb
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0001e0d0)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0001adc1
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_0001e0d8)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0001adc7
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0001e0e0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0001adcd
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0001e0e8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0001add3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001add3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0001e0f0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0001add9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001add9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0001e0f8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0001addf
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001addf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0001e100)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0001ade5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ade5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0001e108)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0001adeb
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0001e110)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0001adf1
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0001e118)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0001adf7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adf7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_0001e120)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0001adfd
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001adfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0001e128)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0001ae03
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_0001e130)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0001ae09
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0001e138)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0001ae0f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0001e140)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0001ae15
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0001e148)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0001ae1b
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0001e150)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0001ae21
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0001e158)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0001ae27
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0001e160)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0001ae2d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0001e168)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0001ae33
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0001e170)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001ae39
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0001e178)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0001ae3f
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0001e180)();
  return;
}


// ========================================
// Function: _cob_sys_delete_file
// Address:  0001ae45
// ========================================

void _cob_sys_delete_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0001e188)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0001ae4b
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_delete_file_5_0001e190)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0001ae51
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ae51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0001e198)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001ae57
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ae57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0001e1a0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0001ae5d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ae5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0001e1a8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001ae63
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ae63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0001e1b0)();
  return pvVar1;
}



// Summary: 58 functions decompiled, 1 failed
