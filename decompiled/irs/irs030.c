// Ghidra decompiled output for: irs_irs030.dylib
// Decompiled at: Mon Apr 06 14:54:12 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs030.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs030
// Address:  00000710
// ========================================

void _irs030(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs030_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs030_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _cob_add_packed_int
// Address:  0000f290
// ========================================

undefined4 _cob_add_packed_int(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int local_38;
  int local_34;
  ulong local_30;
  byte *local_28;
  
  if (param_2 != 0) {
    lVar1 = param_1[1];
    lVar2 = *param_1;
    pbVar5 = (byte *)(lVar1 + lVar2 + -1);
    if ((*pbVar5 & 0xf) == 0xd) {
      if (0 < param_2) {
        uVar3 = _cob_add_int(param_1,param_2,0);
        return uVar3;
      }
      local_38 = -param_2;
    }
    else {
      local_38 = param_2;
      if (param_2 < 0) {
        uVar3 = _cob_add_int(param_1,param_2,0);
        return uVar3;
      }
    }
    iVar4 = ((int)(uint)*pbVar5 >> 4) + local_38 % 10;
    local_38 = local_38 / 10;
    local_34 = iVar4 / 10;
    *pbVar5 = (byte)(iVar4 % 10 << 4) | *pbVar5 & 0xf;
    local_28 = (byte *)(lVar1 + lVar2 + -2);
    local_30 = 0;
    while ((local_30 < *param_1 - 1U && ((local_34 != 0 || (local_38 != 0))))) {
      iVar4 = ((int)(uint)*local_28 >> 4) * 10 + (*local_28 & 0xf) + local_34 + local_38 % 100;
      local_34 = iVar4 / 100;
      local_38 = local_38 / 100;
      iVar4 = iVar4 % 100;
      *local_28 = (byte)(iVar4 / 10 << 4) | (byte)(iVar4 % 10);
      local_30 = local_30 + 1;
      local_28 = local_28 + -1;
    }
  }
  return 0;
}


// ========================================
// Function: _irs030_module_init
// Address:  0000f480
// ========================================

void _irs030_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs030";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:13";
  *(char **)(param_1 + 0x20) = "irs030.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0d;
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
// Address:  0000f5ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00012000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000f5f5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00012008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000f5fb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00012010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  0000f601
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00012018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000f607
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00012020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000f60d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f60d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00012028)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000f613
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00012030)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000f619
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f619. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00012038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000f61f
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f61f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00012040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000f625
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00012048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000f62b
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f62b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00012050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000f631
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00012058)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000f637
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00012060)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000f63d
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f63d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00012068)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000f643
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00012070)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000f649
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00012078)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000f64f
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f64f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00012080)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000f655
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00012088)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000f65b
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f65b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00012090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000f661
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00012098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000f667
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000120a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000f66d
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f66d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000120a8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000f673
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000120b0)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000f679
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000120b8)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000f67f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f67f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_000120c0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000f685
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000120c8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000f68b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f68b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000120d0)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0000f691
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000120d8)();
  return;
}


// ========================================
// Function: _cob_get_int
// Address:  0000f697
// ========================================

void _cob_get_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000120e0)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000f69d
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f69d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_int_5_000120e8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000f6a3
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000120f0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000f6a9
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000120f8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000f6af
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00012100)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000f6b5
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00012108)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000f6bb
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00012110)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000f6c1
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00012118)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0000f6c7
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00012120)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000f6cd
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_00012128)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000f6d3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00012130)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000f6d9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00012138)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000f6df
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00012140)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000f6e5
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00012148)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0000f6eb
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00012150)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000f6f1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00012158)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0000f6f7
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00012160)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000f6fd
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_00012168)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000f703
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f703. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00012170)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000f709
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f709. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00012178)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0000f70f
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f70f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00012180)();
  return;
}


// ========================================
// Function: _cob_set_packed_int
// Address:  0000f715
// ========================================

void _cob_set_packed_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_00012188)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000f71b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f71b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_int_5_00012190)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000f721
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f721. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00012198)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000f727
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f727. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000121a0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000f72d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f72d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000121a8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000f733
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f733. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000121b0)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000f739
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f739. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000121b8)();
  return;
}


// ========================================
// Function: _cob_sys_delete_file
// Address:  0000f73f
// ========================================

void _cob_sys_delete_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f73f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_000121c0)();
  return;
}


// ========================================
// Function: _cob_table_sort
// Address:  0000f745
// ========================================

void _cob_table_sort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f745. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_delete_file_5_000121c8)();
  return;
}


// ========================================
// Function: _cob_table_sort_init
// Address:  0000f74b
// ========================================

void _cob_table_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f74b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_5_000121d0)();
  return;
}


// ========================================
// Function: _cob_table_sort_init_key
// Address:  0000f751
// ========================================

void _cob_table_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f751. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_init_5_000121d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000f757
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_table_sort_init_key_5_000121e0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000f75d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f75d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000121e8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000f763
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f763. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000121f0)();
  return pvVar1;
}



// Summary: 67 functions decompiled, 1 failed
