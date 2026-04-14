// Ghidra decompiled output for: general_gl090.dylib
// Decompiled at: Mon Apr 06 14:48:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl090.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl090
// Address:  00000710
// ========================================

void _gl090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl090_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl090_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl090_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 local_1058 [8];
  undefined8 local_1050;
  undefined8 *local_1048;
  long local_1040;
  undefined8 local_1038;
  int local_1030;
  uint local_102c;
  undefined8 local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x7de;
  local_1030 = param_1;
  auVar8 = ____chkstk_darwin();
  local_1040 = auVar8._8_8_;
  lVar1 = -auVar8._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1050 = param_5;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_gl090__initialized == 0) {
          local_102c = 0;
          goto LAB_00001220;
        }
        if ((_gl090__module != 0) && (*(int *)(_gl090__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001257;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x11e0;
          _cob_fatal_error(1);
        }
        _gl090__call_gl090a = 0;
        _gl090__call_gl090b = 0;
        _gl090__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x120c;
        _cob_module_free(&_gl090__module);
        _gl090__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar6 = _cob_module_global_enter(&_gl090__module,local_1058,0,local_1030,0);
    if (iVar6 == 0) {
      *(undefined1 **)(_gl090__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = 0xfbf;
      if (_gl090__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfec;
        _gl090_module_init(_gl090__module);
        *(undefined8 *)(_gl090__module + 0x38) = 0;
        *(undefined **)(_gl090__module + 0x40) = &_gl090__f_355;
        *(undefined8 *)(_gl090__module + 0x48) = 0;
        *(undefined8 *)(_gl090__module + 0x98) = 0;
        *(undefined8 *)(_gl090__module + 0xa0) = 0;
        *(undefined8 *)(_gl090__module + 0xa8) = 0;
        *(undefined8 *)(_gl090__module + 0xb0) = 0;
        *(undefined8 *)(_gl090__module + 0xc0) = 0;
        *(undefined8 *)(_gl090__module + 0xb8) = 0;
        *(undefined8 *)(_gl090__module + 200) = 0;
        *(undefined8 *)(_gl090__module + 0xd0) = 0;
        *(undefined8 *)(_gl090__module + 0xd8) = 0;
        *(undefined8 *)(_gl090__module + 0xe0) = 0;
        *(undefined8 *)(_gl090__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10ee;
        _cob_set_cancel(_gl090__module);
        _gl090__b_2 = 0;
        _gl090__b_17 = s_gl090__3_02_04__0000150a[0];
        _gl090__b_17_1._0_1_ = s_gl090__3_02_04__0000150a[1];
        _gl090__b_17_1._1_1_ = s_gl090__3_02_04__0000150a[2];
        _gl090__b_17_1._2_1_ = s_gl090__3_02_04__0000150a[3];
        _gl090__b_17_1._3_1_ = s_gl090__3_02_04__0000150a[4];
        _gl090__b_17_1._4_1_ = s_gl090__3_02_04__0000150a[5];
        _gl090__b_17_1._5_1_ = s_gl090__3_02_04__0000150a[6];
        _gl090__b_17_1._6_1_ = s_gl090__3_02_04__0000150a[7];
        DAT_000031d8 = s_gl090__3_02_04__0000150a[8];
        DAT_000031d8_1._0_1_ = s_gl090__3_02_04__0000150a[9];
        DAT_000031d8_1._1_1_ = s_gl090__3_02_04__0000150a[10];
        DAT_000031d8_1._2_1_ = s_gl090__3_02_04__0000150a[0xb];
        DAT_000031dc = s_gl090__3_02_04__0000150a[0xc];
        DAT_000031dc_1 = s_gl090__3_02_04__0000150a[0xd];
        DAT_000031de = s_gl090__3_02_04__0000150a[0xe];
        _gl090__b_18 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1149;
        _memset(&_gl090__b_20,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x115f;
        _memset(&_gl090__b_21,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1175;
        _memset(&_gl090__b_355,0x30,4);
        _gl090__initialized = 1;
      }
      *(int *)(_gl090__module + 0x60) = *(int *)(_gl090__module + 0x60) + 1;
      __gl090__last_b_43 = local_1038;
      __gl090__last_b_51 = local_1040;
      __gl090__last_b_354 = local_1048;
      __gl090__last_b_309 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96b;
      _cob_display_field(&_gl090__f_17,0x400,"pf",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x998;
      _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
      local_1010 = 6;
      local_1018 = (code *)&LAB_000009ce;
      _DAT_0000320c = *local_1048;
      _DAT_00003214 = *(undefined2 *)(local_1048 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe7f;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1040 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xeaf;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed8;
        iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        uVar3 = _DAT_0000320c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000320c;
          _gl090__b_21 = DAT_0000320c;
          uVar5 = DAT_0000320f;
          _DAT_0000320c = CONCAT62(DAT_0000320c_2,uVar5);
          uVar4 = _DAT_0000320c;
          _DAT_00003211 = SUB83(uVar3,5);
          _DAT_0000320c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000320c =
               CONCAT44(SUB84(s_ccyy_mm_dd_000014ff._0_8_,4),*(undefined4 *)((long)local_1048 + 6));
          uVar3 = _DAT_0000320c;
          DAT_0000320c_2._5_1_ = SUB81(s_ccyy_mm_dd_000014ff._0_8_,7);
          _DAT_0000320c = (undefined5)uVar3;
          _DAT_0000320c = CONCAT25(*(undefined2 *)((long)local_1048 + 3),_DAT_0000320c);
          _DAT_00003214 = *(undefined2 *)local_1048;
        }
      }
      if (local_1010 == 6) {
                    /* WARNING: Could not recover jumptable at 0x00001255. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1018)();
        return uVar7;
      }
      if (*(int *)(_gl090__module + 0x60) != 0) {
        *(int *)(_gl090__module + 0x60) = *(int *)(_gl090__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xfae;
      _cob_module_leave(_gl090__module);
      local_102c = _gl090__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_00001220:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_102c;
  }
LAB_00001257:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000125c;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl090_module_init
// Address:  00001260
// ========================================

void _gl090_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl090";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:08";
  *(char **)(param_1 + 0x20) = "gl090.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db08;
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
// Address:  000013cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000013d5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000013db
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000013e1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003018)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000013e7
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003020)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000013ed
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000013f3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003030)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000013f9
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003038)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000013ff
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000013ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003040)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001405
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001405. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003048)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000140b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000140b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003050)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00001411
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003058)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00001417
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00003060)();
  return;
}


// ========================================
// Function: _memset
// Address:  0000141d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000141d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_00003068)();
  return pvVar1;
}



// Summary: 18 functions decompiled, 0 failed
