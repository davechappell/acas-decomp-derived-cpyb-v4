// Ghidra decompiled output for: irs_irsubp.dylib
// Decompiled at: Mon Apr 06 14:57:38 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006a0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsubp.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsubp
// Address:  000006c0
// ========================================

void _irsubp(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irsubp_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irsubp_
// Address:  00000760
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsubp_(int param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 *local_1038;
  long *local_1030;
  long local_1028;
  long local_1020;
  undefined8 local_1018;
  int local_1010;
  uint local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x76e;
  local_1010 = param_1;
  auVar5 = ____chkstk_darwin();
  local_1020 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1028 = param_4;
  local_1018 = param_2;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_irsubp__initialized == 0) {
          local_100c = 0;
          goto LAB_000010ac;
        }
        if ((_irsubp__module != 0) && (*(int *)(_irsubp__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000010e3;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x104b;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsubp__h_SORTED_POSTING_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1072;
          _cob_close(_irsubp__h_SORTED_POSTING_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1082;
        _cob_file_free(&_irsubp__h_SORTED_POSTING_FILE,0);
        _irsubp__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1098;
        _cob_module_free(&_irsubp__module);
        _irsubp__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x7f6;
    iVar3 = _cob_module_global_enter(&_irsubp__module,&local_1030,0,local_1010,0);
    if (iVar3 == 0) {
      *(undefined1 **)(_irsubp__module + 8) = local_18;
      local_1038 = &local_1008;
      local_1000 = 0;
      local_1008 = 0xd99;
      if (_irsubp__initialized != 0) goto LAB_00000868;
      do {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc6;
        _irsubp_module_init(_irsubp__module);
        *(undefined8 *)(_irsubp__module + 0x38) = 0;
        *(undefined8 *)(_irsubp__module + 0x40) = 0;
        *(undefined8 *)(_irsubp__module + 0x48) = 0;
        *(undefined8 *)(_irsubp__module + 0x98) = 0;
        *(undefined8 *)(_irsubp__module + 0xa0) = 0;
        *(undefined8 *)(_irsubp__module + 0xa8) = 0;
        *(undefined8 *)(_irsubp__module + 0xb0) = 0;
        *(undefined8 *)(_irsubp__module + 0xc0) = 0;
        *(undefined8 *)(_irsubp__module + 0xb8) = 0;
        *(undefined8 *)(_irsubp__module + 200) = 0;
        *(undefined8 *)(_irsubp__module + 0xd0) = 0;
        *(undefined8 *)(_irsubp__module + 0xd8) = 0;
        *(undefined8 *)(_irsubp__module + 0xe0) = 0;
        *(undefined8 *)(_irsubp__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec5;
        _cob_set_cancel(_irsubp__module);
        _irsubp__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee3;
        _cob_file_malloc(&_irsubp__h_SORTED_POSTING_FILE,0,0);
        *_irsubp__h_SORTED_POSTING_FILE = "Sorted-Posting-File";
        _irsubp__h_SORTED_POSTING_FILE[1] = &_irsubp__h_SORTED_POSTING_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1c;
        _memset(&_irsubp__h_SORTED_POSTING_FILE_status,0x30,2);
        _DAT_000030d0 = &UNK_00004ef8 + local_1028;
        _irsubp__h_SORTED_POSTING_FILE[2] = &_irsubp__f_151;
        _irsubp__h_SORTED_POSTING_FILE[3] = &_irsubp__f_28;
        _irsubp__h_SORTED_POSTING_FILE[4] = 0;
        _irsubp__h_SORTED_POSTING_FILE[10] = 0;
        _irsubp__h_SORTED_POSTING_FILE[0xb] = 0x4f;
        _irsubp__h_SORTED_POSTING_FILE[6] = 0;
        *(undefined1 *)((long)_irsubp__h_SORTED_POSTING_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irsubp__h_SORTED_POSTING_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irsubp__h_SORTED_POSTING_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irsubp__h_SORTED_POSTING_FILE + 0x6f) = 0;
        *(undefined1 *)(_irsubp__h_SORTED_POSTING_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irsubp__h_SORTED_POSTING_FILE + 0x7c) = 0;
        *(undefined1 *)(_irsubp__h_SORTED_POSTING_FILE + 0xf) = 1;
        _irsubp__initialized = 1;
LAB_00000868:
        puVar2 = local_1038;
        *(int *)(_irsubp__module + 0x60) = *(int *)(_irsubp__module + 0x60) + 1;
        __irsubp__last_b_29 = local_1018;
        __irsubp__last_b_40 = local_1020;
        __irsubp__last_b_111 = local_1028;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8bf;
        ___memset_chk(local_1020,0x30,3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8de;
        iVar3 = _cob_cmp_numdisp(local_1020 + 0x80e,2,1,0);
        if (iVar3 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x905;
          iVar3 = _cob_cmp_numdisp(local_1020 + 0x810,1,1,0);
          if (iVar3 == 0) {
            _DAT_000030d0 = &UNK_00004ef8 + local_1028;
            _irsubp__h_SORTED_POSTING_FILE[2] = &_irsubp__f_151;
            _DAT_000030b8 = local_1020 + 7;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x960;
            _cob_open(_irsubp__h_SORTED_POSTING_FILE,1,0,&_irsubp__f_43);
            if ((int)local_1030[0xf] != 0) {
              *(undefined4 *)(local_1038 + 3) = 1;
              local_1038[2] = 0x9b5;
              goto LAB_00000d1e;
            }
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9e8;
          iVar3 = _cob_cmp_numdisp(local_1020 + 0x810,1,3,0);
          if (iVar3 == 0) {
            _DAT_000030d0 = &UNK_00004ef8 + local_1028;
            _irsubp__h_SORTED_POSTING_FILE[2] = &_irsubp__f_151;
            _DAT_000030b8 = local_1020 + 7;
            *(undefined8 *)((long)&local_10 + lVar1) = 0xa43;
            _cob_open(_irsubp__h_SORTED_POSTING_FILE,2,0,&_irsubp__f_43);
            if ((int)local_1030[0xf] != 0) {
              *(undefined4 *)(local_1038 + 3) = 1;
              local_1038[2] = 0xa98;
              goto LAB_00000d1e;
            }
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0xac7;
          iVar3 = _cob_cmp_numdisp(local_1020 + 7,2,0,0);
          if (iVar3 != 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xaeb;
            ___memcpy_chk(local_1020,"099",3,0xffffffffffffffff);
          }
LAB_00000cd3:
          if (*(int *)(_irsubp__module + 0x60) != 0) {
            *(int *)(_irsubp__module + 0x60) = *(int *)(_irsubp__module + 0x60) + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd0d;
          _cob_module_leave(_irsubp__module);
          local_100c = _irsubp__b_2;
          goto LAB_000010ac;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0d;
        iVar3 = _cob_cmp_numdisp(local_1020 + 0x80e,2,2,0);
        if (iVar3 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbca;
          iVar3 = _cob_cmp_numdisp(local_1020 + 0x80e,2,3,0);
          if (iVar3 == 0) {
            _DAT_000030b8 = local_1020 + 7;
            *(undefined8 *)((long)&local_10 + lVar1) = 0xc1d;
            _cob_read_next(_irsubp__h_SORTED_POSTING_FILE,&_irsubp__f_43,1);
            if ((int)local_1030[0xf] == 0) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0xcd3;
              ___memmove_chk(local_1018,&_irsubp__b_28,0x4f,0xffffffffffffffff);
            }
            else {
              if ((int)local_1030[0xf] != 0x501) {
                *(undefined4 *)(local_1038 + 3) = 1;
                local_1038[2] = 0xca0;
                goto LAB_00000d1e;
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0xc6b;
              ___memcpy_chk(local_1020,"003",3,0xffffffffffffffff);
            }
          }
          else {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xbee;
            ___memcpy_chk(local_1020,"099",3,0xffffffffffffffff);
          }
          goto LAB_00000cd3;
        }
        _DAT_000030b8 = local_1020 + 7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3f;
        _cob_close(_irsubp__h_SORTED_POSTING_FILE,&_irsubp__f_43,0);
        if ((int)local_1030[0xf] == 0) goto LAB_00000cd3;
        *(undefined4 *)(local_1038 + 3) = 1;
        local_1038[2] = 0xb94;
LAB_00000d1e:
        local_1038 = local_1038 + 2;
        if ((*(byte *)(*local_1030 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000010e3;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd55;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar2 + 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x000010e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*(code *)*local_1038)();
          return uVar4;
        }
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000010e3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd99;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000010e3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdba;
        _cob_fatal_error(3);
      } while( true );
    }
    local_100c = 0xffffffff;
  }
LAB_000010ac:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_100c;
  }
LAB_000010e3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000010e8;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsubp_module_init
// Address:  000010f0
// ========================================

void _irsubp_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsubp";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:17";
  *(char **)(param_1 + 0x20) = "irsubp.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x6c0;
  *(undefined8 *)(param_1 + 0x30) = 0x760;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db11;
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
// Address:  0000125f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000125f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00001265
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001265. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000126b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000126b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00003010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00001271
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001271. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001277
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00003020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000127d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000127d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00001283
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001283. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001289
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00003038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000128f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000128f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00001295
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001295. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000129b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000129b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00003050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000012a1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000012a7
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000012ad
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003068)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000012b3
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003070)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000012b9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003078)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000012bf
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00003080)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000012c5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000012c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00003088)();
  return;
}


// ========================================
// Function: _memset
// Address:  000012cb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000012cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_00003090)();
  return pvVar1;
}



// Summary: 23 functions decompiled, 0 failed
