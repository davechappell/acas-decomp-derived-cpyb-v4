// Ghidra decompiled output for: general_gl071.dylib
// Decompiled at: Mon Apr 06 14:47:11 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl071.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl071
// Address:  00000710
// ========================================

void _gl071(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl071_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl071_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_gl071_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 local_1038 [8];
  long local_1030;
  undefined8 local_1028;
  undefined8 local_1020;
  undefined8 local_1018;
  int local_1010;
  undefined4 local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x7de;
  local_1010 = param_1;
  auVar3 = ____chkstk_darwin();
  local_1020 = auVar3._8_8_;
  lVar1 = -auVar3._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1030 = param_5;
  local_1028 = param_4;
  local_1018 = param_2;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_gl071__initialized == 0) {
          local_100c = 0;
          goto LAB_00000fed;
        }
        if ((_gl071__module != 0) && (*(int *)(_gl071__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_0000101b;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf3e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl071__h_PRE_TRANS + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf65;
          _cob_close(_gl071__h_PRE_TRANS,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf75;
        _cob_file_free(&_gl071__h_PRE_TRANS,0);
        if (*(char *)((long)_gl071__h_POST_TRANS + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf9c;
          _cob_close(_gl071__h_POST_TRANS,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfac;
        _cob_file_free(&_gl071__h_POST_TRANS,0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb8;
        _cob_cache_free(_gl071__h_SORT_TRANS);
        _gl071__h_SORT_TRANS = (undefined8 *)0x0;
        _gl071__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd9;
        _cob_module_free(&_gl071__module);
        _gl071__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar2 = _cob_module_global_enter(&_gl071__module,local_1038,0,local_1010,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_gl071__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_gl071__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4f;
        _gl071_module_init(_gl071__module);
        *(undefined8 *)(_gl071__module + 0x38) = 0;
        *(undefined8 *)(_gl071__module + 0x40) = 0;
        *(undefined8 *)(_gl071__module + 0x48) = 0;
        *(undefined8 *)(_gl071__module + 0x98) = 0;
        *(undefined8 *)(_gl071__module + 0xa0) = 0;
        *(undefined8 *)(_gl071__module + 0xa8) = 0;
        *(undefined8 *)(_gl071__module + 0xb0) = 0;
        *(undefined8 *)(_gl071__module + 0xc0) = 0;
        *(undefined8 *)(_gl071__module + 0xb8) = 0;
        *(undefined8 *)(_gl071__module + 200) = 0;
        *(undefined8 *)(_gl071__module + 0xd0) = 0;
        *(undefined8 *)(_gl071__module + 0xd8) = 0;
        *(undefined8 *)(_gl071__module + 0xe0) = 0;
        *(undefined8 *)(_gl071__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4e;
        _cob_set_cancel(_gl071__module);
        _gl071__b_2 = 0;
        __gl071__b_3 = 0;
        _gl071__b_47 = s_gl071__3_02_03__0000131d[0];
        _gl071__b_47_1._0_1_ = s_gl071__3_02_03__0000131d[1];
        _gl071__b_47_1._1_1_ = s_gl071__3_02_03__0000131d[2];
        _gl071__b_47_1._2_1_ = s_gl071__3_02_03__0000131d[3];
        _gl071__b_47_1._3_1_ = s_gl071__3_02_03__0000131d[4];
        _gl071__b_47_1._4_1_ = s_gl071__3_02_03__0000131d[5];
        _gl071__b_47_1._5_1_ = s_gl071__3_02_03__0000131d[6];
        _gl071__b_47_1._6_1_ = s_gl071__3_02_03__0000131d[7];
        DAT_00003348 = s_gl071__3_02_03__0000131d[8];
        DAT_00003348_1._0_1_ = s_gl071__3_02_03__0000131d[9];
        DAT_00003348_1._1_1_ = s_gl071__3_02_03__0000131d[10];
        DAT_00003348_1._2_1_ = s_gl071__3_02_03__0000131d[0xb];
        DAT_0000334c = s_gl071__3_02_03__0000131d[0xc];
        DAT_0000334c_1 = s_gl071__3_02_03__0000131d[0xd];
        DAT_0000334e = s_gl071__3_02_03__0000131d[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbac;
        _memset(&_gl071__b_48,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc0;
        _cob_file_malloc(&_gl071__h_PRE_TRANS,0,0);
        *_gl071__h_PRE_TRANS = "pre-trans";
        _gl071__h_PRE_TRANS[1] = &_gl071__h_PRE_TRANS_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf9;
        _memset(&_gl071__h_PRE_TRANS_status,0x30,2);
        _DAT_00003150 = local_1030;
        _gl071__h_PRE_TRANS[2] = &_gl071__f_317;
        _gl071__h_PRE_TRANS[3] = &_gl071__f_26;
        _gl071__h_PRE_TRANS[4] = 0;
        _gl071__h_PRE_TRANS[10] = 0;
        _gl071__h_PRE_TRANS[0xb] = 0x46;
        _gl071__h_PRE_TRANS[6] = 0;
        *(undefined1 *)((long)_gl071__h_PRE_TRANS + 0x6c) = 1;
        *(undefined1 *)((long)_gl071__h_PRE_TRANS + 0x6d) = 1;
        *(undefined1 *)((long)_gl071__h_PRE_TRANS + 0x6e) = 0;
        *(undefined1 *)((long)_gl071__h_PRE_TRANS + 0x6f) = 0;
        *(undefined1 *)(_gl071__h_PRE_TRANS + 0xe) = 0;
        *(undefined1 *)((long)_gl071__h_PRE_TRANS + 0x7c) = 0;
        *(undefined1 *)(_gl071__h_PRE_TRANS + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc8;
        _cob_file_malloc(&_gl071__h_POST_TRANS,0,0);
        *_gl071__h_POST_TRANS = "post-trans";
        _gl071__h_POST_TRANS[1] = &_gl071__h_POST_TRANS_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd01;
        _memset(&_gl071__h_POST_TRANS_status,0x30,2);
        _DAT_00003168 = local_1030 + 0x214;
        _gl071__h_POST_TRANS[2] = &_gl071__f_318;
        _gl071__h_POST_TRANS[3] = &_gl071__f_36;
        _gl071__h_POST_TRANS[4] = 0;
        _gl071__h_POST_TRANS[10] = 0;
        _gl071__h_POST_TRANS[0xb] = 0x46;
        _gl071__h_POST_TRANS[6] = 0;
        *(undefined1 *)((long)_gl071__h_POST_TRANS + 0x6c) = 1;
        *(undefined1 *)((long)_gl071__h_POST_TRANS + 0x6d) = 1;
        *(undefined1 *)((long)_gl071__h_POST_TRANS + 0x6e) = 0;
        *(undefined1 *)((long)_gl071__h_POST_TRANS + 0x6f) = 0;
        *(undefined1 *)(_gl071__h_POST_TRANS + 0xe) = 0;
        *(undefined1 *)((long)_gl071__h_POST_TRANS + 0x7c) = 0;
        *(undefined1 *)(_gl071__h_POST_TRANS + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd6;
        _cob_file_malloc(&_gl071__h_SORT_TRANS,0,0);
        *_gl071__h_SORT_TRANS = "sort-trans";
        _gl071__h_SORT_TRANS[1] = &_gl071__h_SORT_TRANS_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0f;
        _memset(&_gl071__h_SORT_TRANS_status,0x30,2);
        _DAT_00003180 = local_1030 + 0x2db8;
        _gl071__h_SORT_TRANS[2] = &_gl071__f_339;
        _gl071__h_SORT_TRANS[3] = &_gl071__f_46;
        _gl071__h_SORT_TRANS[4] = 0;
        _gl071__h_SORT_TRANS[10] = 0x46;
        _gl071__h_SORT_TRANS[0xb] = 0x46;
        _gl071__h_SORT_TRANS[6] = 0;
        *(undefined1 *)((long)_gl071__h_SORT_TRANS + 0x6c) = 4;
        *(undefined1 *)((long)_gl071__h_SORT_TRANS + 0x6d) = 1;
        *(undefined1 *)((long)_gl071__h_SORT_TRANS + 0x6e) = 0;
        *(undefined1 *)((long)_gl071__h_SORT_TRANS + 0x6f) = 0;
        *(undefined1 *)(_gl071__h_SORT_TRANS + 0xe) = 0;
        *(undefined1 *)((long)_gl071__h_SORT_TRANS + 0x7c) = 0;
        *(undefined1 *)(_gl071__h_SORT_TRANS + 0xf) = 0;
        _gl071__initialized = 1;
      }
      *(int *)(_gl071__module + 0x60) = *(int *)(_gl071__module + 0x60) + 1;
      __gl071__last_b_49 = local_1018;
      __gl071__last_b_57 = local_1020;
      __gl071__last_b_360 = local_1028;
      __gl071__last_b_315 = local_1030;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x94b;
      _cob_display_field(&_c_1,0,"pf",&_c_2,&_c_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96b;
      _cob_file_sort_init(_gl071__h_SORT_TRANS,4,0,&_gl071__b_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x982;
      _cob_file_sort_init_key(_gl071__h_SORT_TRANS,&_gl071__f_38,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99c;
      _cob_file_sort_init_key(_gl071__h_SORT_TRANS,&_gl071__f_42,0,0x14);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9b6;
      _cob_file_sort_init_key(_gl071__h_SORT_TRANS,&_gl071__f_43,0,0x1a);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9d0;
      _cob_file_sort_init_key(_gl071__h_SORT_TRANS,&_gl071__f_39,0,5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9e3;
      _cob_file_sort_using(_gl071__h_SORT_TRANS,_gl071__h_PRE_TRANS);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9fd;
      _cob_file_sort_giving(_gl071__h_SORT_TRANS,1,_gl071__h_POST_TRANS);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa09;
      _cob_file_sort_close(_gl071__h_SORT_TRANS);
      if (*(int *)(_gl071__module + 0x60) != 0) {
        *(int *)(_gl071__module + 0x60) = *(int *)(_gl071__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa32;
      _cob_module_leave(_gl071__module);
      local_100c = _gl071__b_2;
    }
    else {
      local_100c = 0xffffffff;
    }
  }
LAB_00000fed:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return local_100c;
  }
LAB_0000101b:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar1) = _gl071_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl071_module_init
// Address:  00001020
// ========================================

void _gl071_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl071";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:07";
  *(char **)(param_1 + 0x20) = "gl071.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db07;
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
// Address:  0000118f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000118f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001195
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001195. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  0000119b
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000119b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000011a1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_00003018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000011a7
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003020)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000011ad
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00003028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000011b3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003030)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000011b9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003038)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000011bf
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00003040)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  000011c5
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00003048)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  000011cb
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_00003050)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  000011d1
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_00003058)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  000011d7
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_00003060)();
  return;
}


// ========================================
// Function: _cob_file_sort_using
// Address:  000011dd
// ========================================

void _cob_file_sort_using(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_00003068)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000011e3
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_using_5_00003070)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000011e9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003078)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000011ef
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003080)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000011f5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003088)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000011fb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000011fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003090)();
  return;
}


// ========================================
// Function: _memset
// Address:  00001201
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001201. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_00003098)();
  return pvVar1;
}



// Summary: 24 functions decompiled, 0 failed
