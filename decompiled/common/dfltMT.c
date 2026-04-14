// Ghidra decompiled output for: common_dfltMT.dylib
// Decompiled at: Mon Apr 06 12:50:00 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("dfltMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _dfltMT
// Address:  00000710
// ========================================

void _dfltMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dfltMT_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _dfltMT_
// Address:  000007b0
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _dfltMT_module_init
// Address:  000067a0
// ========================================

void _dfltMT_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "dfltMT";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:00";
  *(char **)(param_1 + 0x20) = "dfltMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da9c;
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
// Address:  0000690f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000690f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00009000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00006915
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00009008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000691b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000691b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00009010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00006921
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00009018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00006927
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00009020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000692d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000692d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00009028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00006933
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00009030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00006939
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00009038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000693f
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000693f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00009040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00006945
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00009048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000694b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000694b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00009050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00006951
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00009058)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00006957
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00009060)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000695d
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000695d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00009068)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00006963
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00009070)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00006969
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_00009078)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000696f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000696f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00009080)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00006975
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00009088)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000697b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000697b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00009090)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00006981
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00009098)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  00006987
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000090a0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000698d
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000698d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_000090a8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00006993
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000090b0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00006999
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000090b8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000699f
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000699f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000090c0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000069a5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000069a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000090c8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000069ab
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000069ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000090d0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000069b1
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000069b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000090d8)();
  return;
}


// ========================================
// Function: _cob_sys_oc_nanosleep
// Address:  000069b7
// ========================================

void _cob_sys_oc_nanosleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x000069b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000090e0)();
  return;
}


// ========================================
// Function: _cob_sys_sleep
// Address:  000069bd
// ========================================

void _cob_sys_sleep(void)

{
                    /* WARNING: Could not recover jumptable at 0x000069bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_oc_nanosleep_5_000090e8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000069c3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000069c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_sleep_5_000090f0)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  000069c9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000069c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000090f8)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 1 failed
