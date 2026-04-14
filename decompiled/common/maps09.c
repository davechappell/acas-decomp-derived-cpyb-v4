// Ghidra decompiled output for: common_maps09.dylib
// Decompiled at: Mon Apr 06 13:15:25 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("maps09.cbl","3.2",0);
  return;
}


// ========================================
// Function: _maps09
// Address:  00000710
// ========================================

void _maps09(undefined8 param_1)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 1;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_18 = param_1;
  }
  _maps09_(0,local_18);
  return;
}


// ========================================
// Function: _maps09_
// Address:  00000770
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong _maps09_(int param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint local_111c;
  uint local_110c;
  undefined8 local_10c0;
  undefined8 local_10b8;
  undefined8 local_10b0;
  undefined8 local_10a8;
  undefined1 local_10a0 [8];
  undefined4 *local_1098;
  int local_108c;
  uint local_1088;
  uint local_1084;
  uint local_1080;
  uint local_107c;
  uint *local_1078;
  uint local_106c;
  long local_1068;
  uint *local_1060;
  uint local_1054;
  uint local_1050;
  uint local_104c;
  uint *local_1048;
  uint local_103c [3];
  uint *local_1030;
  undefined8 local_1008;
  undefined4 local_1000;
  code *local_ff8;
  int local_ff0;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x77e;
  local_108c = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_10a8 = 0;
  local_10b0 = 0;
  local_10b8 = 0;
  local_10c0 = 0;
  local_1098 = param_2;
  if (local_108c < 0) {
    if (local_108c == -10) {
      local_1088 = 0;
    }
    else {
      if (local_108c != -0x14) {
        if (_maps09__initialized == 0) {
          local_1088 = 0;
          goto LAB_0000127b;
        }
        if ((_maps09__module != 0) && (*(int *)(_maps09__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000012b2;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x123a;
          _cob_fatal_error(1);
        }
        _maps09__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1250;
        _cob_module_free(&_maps09__module);
        _maps09__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1266;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1088 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x824;
    iVar1 = _cob_module_global_enter(&_maps09__module,local_10a0,0,local_108c,0);
    if (iVar1 == 0) {
      *(undefined1 **)(_maps09__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = 0xfdd;
      if (_maps09__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x100a;
        _maps09_module_init(_maps09__module);
        *(undefined8 *)(_maps09__module + 0x38) = 0;
        *(undefined8 *)(_maps09__module + 0x40) = 0;
        *(undefined8 *)(_maps09__module + 0x48) = 0;
        *(undefined8 *)(_maps09__module + 0x98) = 0;
        *(undefined8 *)(_maps09__module + 0xa0) = 0;
        *(undefined8 *)(_maps09__module + 0xa8) = 0;
        *(undefined8 *)(_maps09__module + 0xb0) = 0;
        *(undefined8 *)(_maps09__module + 0xc0) = 0;
        *(undefined8 *)(_maps09__module + 0xb8) = 0;
        *(undefined8 *)(_maps09__module + 200) = 0;
        *(undefined8 *)(_maps09__module + 0xd0) = 0;
        *(undefined8 *)(_maps09__module + 0xd8) = 0;
        *(undefined8 *)(_maps09__module + 0xe0) = 0;
        *(undefined8 *)(_maps09__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1109;
        _cob_set_cancel(_maps09__module);
        _maps09__b_2 = 0;
        _maps09__b_21 = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1135;
        _memcpy(&_maps09__b_17,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x114f;
        _memset(&DAT_000031c5,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1169;
        _memset(&DAT_000031cb,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x117c;
        _memset(&_maps09__b_25,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x118f;
        _memset(&_maps09__b_26,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11a2;
        _memset(&_maps09__b_27,0,4);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11bc;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11cf;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _maps09__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8be;
      _cob_decimal_alloc(4,&local_10a8,&local_10b0,&local_10b8,&local_10c0);
      *(int *)(_maps09__module + 0x60) = *(int *)(_maps09__module + 0x60) + 1;
      __maps09__last_b_28 = local_1098;
      _DAT_000031c5 = *local_1098;
      _DAT_000031c9 = *(undefined2 *)(local_1098 + 1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x910;
      _memset(&DAT_000031cb,0x30,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x923;
      _cob_move(&_c_2,&_maps09__f_25);
      local_1030 = &_maps09__b_25;
      local_103c[1] = 6;
      local_103c[2] = 0;
      local_1048 = local_103c;
      local_1050 = _maps09__b_25;
      local_1054 = _maps09__b_25 >> 0x18 | (_maps09__b_25 & 0xff0000) >> 8 |
                   (_maps09__b_25 & 0xff00) << 8 | _maps09__b_25 << 0x18;
      if ((int)local_1054 < 6) {
        local_110c = 0xffffffff;
      }
      else {
        local_110c = (uint)(6 < (int)local_1054);
      }
      local_104c = local_1054;
      local_103c[0] = local_1054;
      if ((int)local_110c < 1) {
        local_ff0 = 8;
        local_ff8 = (code *)&LAB_00000a0d;
        for (_maps09__b_21 = 1; _maps09__b_21 < 0x26; _maps09__b_21 = _maps09__b_21 + 1) {
          if (*(char *)((long)_maps09__b_21 + 0x319f) ==
              *(char *)((long)(int)(_maps09__b_25 >> 0x18 | (_maps09__b_25 & 0xff0000) >> 8 |
                                    (_maps09__b_25 & 0xff00) << 8 | _maps09__b_25 << 0x18) + 0x31c4)
             ) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe56;
            _cob_set_int(&_maps09__f_26,_maps09__b_21);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe9d;
            _cob_decimal_set_llint
                      (local_10a8,
                       (long)(int)(_maps09__b_26 >> 0x18 | (_maps09__b_26 & 0xff0000) >> 8 |
                                   (_maps09__b_26 & 0xff00) << 8 | _maps09__b_26 << 0x18));
            *(undefined8 *)((long)&local_10 + lVar2) = 0xeae;
            _cob_decimal_set_llint(local_10b0,8);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xef5;
            _cob_decimal_set_llint
                      (local_10b8,
                       (long)(int)(_maps09__b_25 >> 0x18 | (_maps09__b_25 & 0xff0000) >> 8 |
                                   (_maps09__b_25 & 0xff00) << 8 | _maps09__b_25 << 0x18));
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf08;
            _cob_decimal_sub(local_10b0,local_10b8);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf1b;
            _cob_decimal_mul(local_10a8,local_10b0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf33;
            _cob_decimal_get_field(local_10a8,&_maps09__f_27,4);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf6d;
            _cob_add_int(&_maps09__f_24,
                         _maps09__b_27 >> 0x18 | (_maps09__b_27 & 0xff0000) >> 8 |
                         (_maps09__b_27 & 0xff00) << 8 | _maps09__b_27 << 0x18,0);
            goto LAB_00000f6d;
          }
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2c;
        _memset(&DAT_000031cb,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3f;
        _cob_move(&_c_3,&_maps09__f_25);
LAB_00000f6d:
        if (local_ff0 == 8) {
                    /* WARNING: Could not recover jumptable at 0x000012b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_ff8)();
          return uVar3;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb24;
        iVar1 = _cob_cmp_numdisp(&DAT_000031cb,5,0,1);
        if (iVar1 == 0) {
          *(undefined1 *)((long)local_1098 + 7) = 0x4e;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb4c;
          _cob_decimal_set_field(local_10a8,&_maps09__f_24);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb5f;
          _cob_decimal_div(local_10a8,_dc_1);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb77;
          _cob_decimal_get_field(local_10a8,&_maps09__f_27,4);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb88;
          _cob_decimal_set_llint(local_10a8,0xb);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb9b;
          _cob_decimal_set_field(local_10b0,&_maps09__f_24);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbac;
          _cob_decimal_set_llint(local_10b8,0xb);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbf3;
          _cob_decimal_set_llint
                    (local_10c0,
                     (long)(int)(_maps09__b_27 >> 0x18 | (_maps09__b_27 & 0xff0000) >> 8 |
                                 (_maps09__b_27 & 0xff00) << 8 | _maps09__b_27 << 0x18));
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc06;
          _cob_decimal_mul(local_10b8,local_10c0);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc19;
          _cob_decimal_sub(local_10b0,local_10b8);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc2c;
          _cob_decimal_sub(local_10a8,local_10b0);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc44;
          _cob_decimal_get_field(local_10a8,&_maps09__f_25,4);
          if (*(char *)((long)local_1098 + 7) == 'C') {
            _DAT_00003130 = (long)local_1098 + 6;
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc7c;
            _cob_move(&_maps09__f_25,&_maps09__f_31);
            *(undefined1 *)((long)local_1098 + 7) = 0x59;
          }
          if (*(char *)((long)local_1098 + 7) == 'V') {
            _DAT_00003130 = (long)local_1098 + 6;
            *(undefined8 *)((long)&local_10 + lVar2) = 0xcbc;
            local_1068 = _cob_get_llint(&_maps09__f_31);
            local_1060 = &_maps09__b_25;
            local_1078 = &local_106c;
            local_1080 = _maps09__b_25;
            local_1084 = _maps09__b_25 >> 0x18 | (_maps09__b_25 & 0xff0000) >> 8 |
                         (_maps09__b_25 & 0xff00) << 8 | _maps09__b_25 << 0x18;
            if ((int)local_1084 < local_1068) {
              local_111c = 0xffffffff;
            }
            else {
              local_111c = (uint)(local_1068 < (int)local_1084);
            }
            local_107c = local_1084;
            local_106c = local_1084;
            if (local_111c == 0) {
              *(undefined1 *)((long)local_1098 + 7) = 0x59;
            }
          }
        }
      }
      if (*(int *)(_maps09__module + 0x60) != 0) {
        *(int *)(_maps09__module + 0x60) = *(int *)(_maps09__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xfcc;
      _cob_module_leave(_maps09__module);
      local_1088 = _maps09__b_2;
    }
    else {
      local_1088 = 0xffffffff;
    }
  }
LAB_0000127b:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_1088;
  }
LAB_000012b2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000012b7;
  ___stack_chk_fail();
}


// ========================================
// Function: _maps09_module_init
// Address:  000012c0
// ========================================

void _maps09_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "maps09";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:14";
  *(char **)(param_1 + 0x20) = "maps09.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x770;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daaa;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 1;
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
// Address:  0000142f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000142f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001435
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000143b
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000143b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001441
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00003018)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001447
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003020)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000144d
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000144d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003028)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00001453
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001453. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00003030)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00001459
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001459. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00003038)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000145f
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000145f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00003040)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00001465
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000146b
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000146b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00003050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00001471
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001471. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00003058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00001477
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001477. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00003060)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000147d
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000147d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00003068)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001483
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00003070)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00001489
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001489. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003078)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000148f
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000148f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001495
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001495. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_00003088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000149b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000149b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000014a1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000014a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000014a7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000014a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000030a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000014ad
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000014ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000030a8)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  000014b3
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000014b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000030b0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  000014b9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000014b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_int_5_000030b8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000014bf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000014bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000030c0)();
  return pvVar1;
}



// Summary: 29 functions decompiled, 0 failed
