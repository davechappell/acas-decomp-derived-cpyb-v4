// Ghidra decompiled output for: common_sys002.dylib
// Decompiled at: Mon Apr 06 13:59:01 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sys002.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sys002
// Address:  00000710
// ========================================

void _sys002(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_28;
  undefined8 local_20;
  
  local_20 = 0;
  local_28 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 2;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_20 = param_1;
  }
  if (1 < _cob_call_params) {
    local_28 = param_2;
  }
  _sys002_(0,local_20,local_28);
  return;
}


// ========================================
// Function: _sys002_
// Address:  00000790
// ========================================
// DECOMPILATION FAILED

// ========================================
// Function: _sys002_module_init
// Address:  00025020
// ========================================

void _sys002_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sys002";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:37";
  *(char **)(param_1 + 0x20) = "sys002.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x790;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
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
// Address:  0002518f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002518f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0002b000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00025195
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025195. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0002b008)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  0002519b
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002519b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0002b010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000251a1
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0002b018)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  000251a7
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0002b020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000251ad
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_0002b028)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  000251b3
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0002b030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000251b9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0002b038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000251bf
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0002b040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000251c5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0002b048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000251cb
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0002b050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000251d1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0002b058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000251d7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0002b060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000251dd
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0002b068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000251e3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0002b070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000251e9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0002b078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000251ef
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_0002b080)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  000251f5
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0002b088)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  000251fb
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000251fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0002b090)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00025201
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025201. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0002b098)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00025207
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025207. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0002b0a0)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  0002520d
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002520d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0002b0a8)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00025213
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025213. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_0002b0b0)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00025219
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025219. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0002b0b8)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0002521f
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002521f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_0002b0c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00025225
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025225. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0002b0c8)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0002522b
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002522b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0002b0d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00025231
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025231. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0002b0d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00025237
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025237. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0002b0e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0002523d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002523d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0002b0e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00025243
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025243. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0002b0f0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00025249
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025249. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0002b0f8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0002524f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002524f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0002b100)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  00025255
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025255. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0002b108)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0002525b
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002525b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_0002b110)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00025261
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025261. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0002b118)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00025267
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025267. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0002b120)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0002526d
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002526d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0002b128)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00025273
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025273. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0002b130)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00025279
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025279. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_0002b138)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0002527f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002527f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0002b140)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00025285
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025285. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0002b148)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0002528b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002528b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0002b150)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00025291
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025291. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0002b158)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00025297
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00025297. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0002b160)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0002529d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002529d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0002b168)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000252a3
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000252a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0002b170)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000252a9
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000252a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0002b178)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000252af
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000252af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_0002b180)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000252b5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000252b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0002b188)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000252bb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000252bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0002b190)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000252c1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000252c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0002b198)();
  return pvVar1;
}



// Summary: 55 functions decompiled, 1 failed
