// Ghidra decompiled output for: sales_sl160.dylib
// Decompiled at: Mon Apr 06 14:26:31 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl160.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl160
// Address:  00000710
// ========================================

void _sl160(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl160_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl160_
// Address:  000007d0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _sl160_module_init
// Address:  0000e630
// ========================================

void _sl160_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl160";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:53";
  *(char **)(param_1 + 0x20) = "sl160.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad1;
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
// Address:  0000e79f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e79f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00011000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000e7a5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00011008)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000e7ab
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00011010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000e7b1
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00011018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000e7b7
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00011020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000e7bd
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00011028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000e7c3
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00011030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000e7c9
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00011038)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000e7cf
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00011040)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000e7d5
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00011048)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000e7db
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00011050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000e7e1
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00011058)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000e7e7
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00011060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000e7ed
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00011068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000e7f3
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00011070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000e7f9
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00011078)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000e7ff
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e7ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00011080)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000e805
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e805. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00011088)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000e80b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e80b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00011090)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000e811
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00011098)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000e817
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e817. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000110a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e81d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e81d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000110a8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000e823
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000110b0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000e829
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000110b8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000e82f
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e82f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000110c0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000e835
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e835. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000110c8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000e83b
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e83b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000110d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000e841
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e841. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000110d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000e847
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e847. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000110e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000e84d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e84d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000110e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000e853
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e853. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000110f0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000e859
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e859. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000110f8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000e85f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e85f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00011100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000e865
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e865. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00011108)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0000e86b
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e86b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00011110)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0000e871
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e871. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_00011118)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000e877
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_00011120)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000e87d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e87d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00011128)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000e883
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e883. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00011130)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000e889
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e889. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00011138)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000e88f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e88f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00011140)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000e895
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e895. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00011148)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000e89b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e89b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00011150)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000e8a1
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00011158)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000e8a7
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00011160)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000e8ad
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e8ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00011168)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000e8b3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e8b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00011170)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000e8b9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e8b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00011178)();
  return pvVar1;
}



// Summary: 51 functions decompiled, 1 failed
