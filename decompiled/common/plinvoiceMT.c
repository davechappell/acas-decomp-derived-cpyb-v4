// Ghidra decompiled output for: common_plinvoiceMT.dylib
// Decompiled at: Mon Apr 06 13:33:42 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("plinvoiceMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _plinvoiceMT
// Address:  00000710
// ========================================

void _plinvoiceMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _plinvoiceMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _plinvoiceMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _plinvoiceMT_module_init
// Address:  00014e40
// ========================================

void _plinvoiceMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "plinvoiceMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:23";
  *(char **)(param_1 + 0x20) = "plinvoiceMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab3;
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
// Address:  00014faf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00017000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00014fb5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00017008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00014fbb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00017010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00014fc1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00017018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00014fc7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00017020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00014fcd
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00017028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00014fd3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00017030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00014fd9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00017038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00014fdf
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00017040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00014fe5
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00017048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00014feb
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00017050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00014ff1
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00017058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00014ff7
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00017060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00014ffd
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00017068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00015003
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00017070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00015009
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00017078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001500f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001500f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00017080)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00015015
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00017088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0001501b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001501b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00017090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00015021
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00017098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00015027
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000170a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0001502d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001502d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000170a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00015033
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015033. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000170b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00015039
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000170b8)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0001503f
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001503f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000170c0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00015045
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_000170c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0001504b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001504b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000170d0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00015051
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000170d8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00015057
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015057. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000170e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0001505d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001505d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000170e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00015063
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015063. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000170f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00015069
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000170f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001506f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001506f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00017100)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  00015075
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00017108)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  0001507b
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001507b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_00017110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00015081
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_00017118)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00015087
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00017120)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 1 failed
