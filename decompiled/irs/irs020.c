// Ghidra decompiled output for: irs_irs020.dylib
// Decompiled at: Mon Apr 06 14:52:54 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs020.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs020
// Address:  00000710
// ========================================

void _irs020(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs020_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs020_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _irs020_module_init
// Address:  000134a0
// ========================================

void _irs020_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs020";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:12";
  *(char **)(param_1 + 0x20) = "irs020.cbl";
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
// Address:  0001360f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001360f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00016000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00013615
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00016008)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  0001361b
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001361b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00016010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00013621
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00016018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00013627
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00016020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0001362d
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001362d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00016028)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00013633
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013633. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00016030)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00013639
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013639. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00016038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0001363f
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001363f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00016040)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00013645
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00016048)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0001364b
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001364b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00016050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00013651
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013651. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00016058)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00013657
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013657. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00016060)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001365d
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001365d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00016068)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00013663
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013663. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00016070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00013669
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013669. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00016078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0001366f
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001366f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00016080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00013675
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00016088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0001367b
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001367b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00016090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00013681
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013681. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00016098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00013687
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000160a0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0001368d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001368d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000160a8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00013693
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000160b0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00013699
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013699. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000160b8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0001369f
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001369f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000160c0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000136a5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000160c8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000136ab
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000160d0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000136b1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000160d8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000136b7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000160e0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000136bd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000160e8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000136c3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000160f0)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  000136c9
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000160f8)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  000136cf
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_00016100)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000136d5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_00016108)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000136db
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00016110)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000136e1
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00016118)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000136e7
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00016120)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000136ed
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00016128)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000136f3
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00016130)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  000136f9
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00016138)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  000136ff
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x000136ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00016140)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00013705
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013705. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00016148)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001370b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001370b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00016150)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00013711
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013711. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00016158)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00013717
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013717. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00016160)();
  return pvVar1;
}



// Summary: 48 functions decompiled, 1 failed
