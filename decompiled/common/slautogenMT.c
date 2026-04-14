// Ghidra decompiled output for: common_slautogenMT.dylib
// Decompiled at: Mon Apr 06 13:43:25 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slautogenMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _slautogenMT
// Address:  00000710
// ========================================

void _slautogenMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _slautogenMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _slautogenMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _slautogenMT_module_init
// Address:  00015680
// ========================================

void _slautogenMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "slautogenMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:29";
  *(char **)(param_1 + 0x20) = "slautogenMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab9;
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
// Address:  000157ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000157ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00018000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000157f5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000157f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00018008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000157fb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000157fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00018010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00015801
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015801. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00018018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00015807
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015807. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00018020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001580d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001580d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00018028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00015813
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015813. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00018030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00015819
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015819. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00018038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001581f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001581f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00018040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00015825
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00018048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001582b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001582b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00018050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00015831
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015831. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00018058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00015837
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00018060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0001583d
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001583d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00018068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00015843
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00018070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00015849
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00018078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001584f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001584f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00018080)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00015855
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00018088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0001585b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001585b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00018090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00015861
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015861. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00018098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00015867
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000180a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0001586d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001586d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000180a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00015873
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000180b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00015879
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015879. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000180b8)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0001587f
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001587f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000180c0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00015885
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_000180c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0001588b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001588b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000180d0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00015891
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000180d8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00015897
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000180e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0001589d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001589d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000180e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000158a3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000158a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000180f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000158a9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000158a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000180f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000158af
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000158af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00018100)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  000158b5
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x000158b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00018108)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  000158bb
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x000158bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_00018110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000158c1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000158c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_00018118)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  000158c7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000158c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00018120)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 1 failed
