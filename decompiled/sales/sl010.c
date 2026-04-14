// Ghidra decompiled output for: sales_sl010.dylib
// Decompiled at: Mon Apr 06 14:12:33 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl010.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl010
// Address:  00000710
// ========================================

void _sl010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl010_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl010_
// Address:  000007d0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _sl010_module_init
// Address:  0001a7a0
// ========================================

void _sl010_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl010";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:44";
  *(char **)(param_1 + 0x20) = "sl010.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac8;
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
// Address:  0001a90f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a90f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0001e000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0001a915
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0001e008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0001a91b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a91b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0001e010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001a921
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_0001e018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0001a927
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0001e020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001a92d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a92d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0001e028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0001a933
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0001e030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0001a939
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0001e038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0001a93f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a93f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0001e040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0001a945
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0001e048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001a94b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a94b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0001e050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001a951
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0001e058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0001a957
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0001e060)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0001a95d
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a95d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0001e068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0001a963
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0001e070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0001a969
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0001e078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0001a96f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a96f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0001e080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0001a975
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0001e088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0001a97b
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a97b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0001e090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0001a981
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0001e098)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0001a987
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0001e0a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0001a98d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a98d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_0001e0a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001a993
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0001e0b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0001a999
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0001e0b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0001a99f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a99f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0001e0c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0001a9a5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0001e0c8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0001a9ab
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0001e0d0)();
  return;
}


// ========================================
// Function: _cob_inspect_before
// Address:  0001a9b1
// ========================================

void _cob_inspect_before(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0001e0d8)();
  return;
}


// ========================================
// Function: _cob_inspect_characters
// Address:  0001a9b7
// ========================================

void _cob_inspect_characters(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_before_5_0001e0e0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0001a9bd
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_characters_5_0001e0e8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0001a9c3
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0001e0f0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0001a9c9
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0001e0f8)();
  return;
}


// ========================================
// Function: _cob_intr_stored_char_length
// Address:  0001a9cf
// ========================================

void _cob_intr_stored_char_length(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0001e100)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0001a9d5
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_stored_char_length_5_0001e108)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0001a9db
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0001e110)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0001a9e1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0001e118)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0001a9e7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0001e120)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0001a9ed
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0001e128)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0001a9f3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0001e130)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0001a9f9
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0001e138)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0001a9ff
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001a9ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0001e140)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0001aa05
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0001e148)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0001aa0b
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_0001e150)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0001aa11
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0001e158)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0001aa17
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0001e160)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0001aa1d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0001e168)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0001aa23
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0001e170)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  0001aa29
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0001e178)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0001aa2f
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_0001e180)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0001aa35
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0001e188)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0001aa3b
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0001e190)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001aa41
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0001e198)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0001aa47
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0001e1a0)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0001aa4d
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_0001e1a8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0001aa53
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001aa53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0001e1b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001aa59
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001aa59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0001e1b8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0001aa5f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001aa5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0001e1c0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001aa65
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001aa65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0001e1c8)();
  return pvVar1;
}



// Summary: 61 functions decompiled, 1 failed
