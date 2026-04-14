// Ghidra decompiled output for: pl010.dylib
// Decompiled at: Mon Apr 06 11:52:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl010.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl010
// Address:  00000710
// ========================================

void _pl010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl010_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl010_
// Address:  000007d0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _pl010_module_init
// Address:  000161a0
// ========================================

void _pl010_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl010";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:35";
  *(char **)(param_1 + 0x20) = "pl010.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b7fb;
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
// Address:  0001630f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001630f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00019000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00016315
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016315. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00019008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001631b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001631b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00019010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00016321
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016321. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00019018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00016327
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016327. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00019020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0001632d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001632d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00019028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00016333
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00019030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00016339
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00019038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001633f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001633f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00019040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00016345
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016345. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00019048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0001634b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001634b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00019050)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  00016351
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016351. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00019058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00016357
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016357. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00019060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0001635d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001635d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00019068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00016363
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00019070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00016369
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016369. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00019078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0001636f
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001636f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00019080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00016375
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016375. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00019088)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0001637b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001637b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00019090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00016381
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016381. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00019098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00016387
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016387. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000190a0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0001638d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001638d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000190a8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00016393
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000190b0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00016399
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016399. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000190b8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0001639f
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001639f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000190c0)();
  return;
}


// ========================================
// Function: _cob_inspect_before
// Address:  000163a5
// ========================================

void _cob_inspect_before(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000190c8)();
  return;
}


// ========================================
// Function: _cob_inspect_characters
// Address:  000163ab
// ========================================

void _cob_inspect_characters(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_before_5_000190d0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  000163b1
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_characters_5_000190d8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  000163b7
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000190e0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  000163bd
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000190e8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000163c3
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000190f0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000163c9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000190f8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000163cf
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00019100)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000163d5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00019108)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000163db
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00019110)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000163e1
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00019118)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000163e7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00019120)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  000163ed
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00019128)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  000163f3
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_00019130)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  000163f9
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_00019138)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000163ff
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000163ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00019140)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00016405
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016405. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00019148)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0001640b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001640b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00019150)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00016411
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00019158)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00016417
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00019160)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0001641d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001641d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00019168)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00016423
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00019170)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  00016429
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00019178)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0001642f
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001642f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00019180)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00016435
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00019188)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001643b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001643b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00019190)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00016441
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00016441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00019198)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00016447
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00016447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000191a0)();
  return pvVar1;
}



// Summary: 56 functions decompiled, 1 failed
