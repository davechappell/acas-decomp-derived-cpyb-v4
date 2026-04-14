// Ghidra decompiled output for: sales_sl800.dylib
// Decompiled at: Mon Apr 06 14:32:28 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl800.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl800
// Address:  00000710
// ========================================

void _sl800(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl800_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl800_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl800_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
        if (_sl800__initialized == 0) {
          local_102c = 0;
          goto LAB_000014cd;
        }
        if ((_sl800__module != 0) && (*(int *)(_sl800__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001504;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x14a3;
          _cob_fatal_error(1);
        }
        _sl800__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14b9;
        _cob_module_free(&_sl800__module);
        _sl800__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar6 = _cob_module_global_enter(&_sl800__module,local_1058,0,local_1030,0);
    if (iVar6 == 0) {
      *(undefined1 **)(_sl800__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = 0xf9a;
      if (_sl800__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc7;
        _sl800_module_init(_sl800__module);
        *(undefined8 *)(_sl800__module + 0x38) = 0;
        *(undefined **)(_sl800__module + 0x40) = &_sl800__f_458;
        *(undefined8 *)(_sl800__module + 0x48) = 0;
        *(undefined8 *)(_sl800__module + 0x98) = 0;
        *(undefined8 *)(_sl800__module + 0xa0) = 0;
        *(undefined8 *)(_sl800__module + 0xa8) = 0;
        *(undefined8 *)(_sl800__module + 0xb0) = 0;
        *(undefined8 *)(_sl800__module + 0xc0) = 0;
        *(undefined8 *)(_sl800__module + 0xb8) = 0;
        *(undefined8 *)(_sl800__module + 200) = 0;
        *(undefined8 *)(_sl800__module + 0xd0) = 0;
        *(undefined8 *)(_sl800__module + 0xd8) = 0;
        *(undefined8 *)(_sl800__module + 0xe0) = 0;
        *(undefined8 *)(_sl800__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10c9;
        _cob_set_cancel(_sl800__module);
        _sl800__b_2 = 0;
        _sl800__b_17 = s_SL800__3_02_00__00001823[0];
        _sl800__b_17_1._0_1_ = s_SL800__3_02_00__00001823[1];
        _sl800__b_17_1._1_1_ = s_SL800__3_02_00__00001823[2];
        _sl800__b_17_1._2_1_ = s_SL800__3_02_00__00001823[3];
        _sl800__b_17_1._3_1_ = s_SL800__3_02_00__00001823[4];
        _sl800__b_17_1._4_1_ = s_SL800__3_02_00__00001823[5];
        _sl800__b_17_1._5_1_ = s_SL800__3_02_00__00001823[6];
        _sl800__b_17_1._6_1_ = s_SL800__3_02_00__00001823[7];
        DAT_00003208 = s_SL800__3_02_00__00001823[8];
        DAT_00003208_1._0_1_ = s_SL800__3_02_00__00001823[9];
        DAT_00003208_1._1_1_ = s_SL800__3_02_00__00001823[10];
        DAT_00003208_1._2_1_ = s_SL800__3_02_00__00001823[0xb];
        DAT_0000320c = s_SL800__3_02_00__00001823[0xc];
        DAT_0000320c_1 = s_SL800__3_02_00__00001823[0xd];
        DAT_0000320e = s_SL800__3_02_00__00001823[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x111d;
        _memset(&_sl800__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1134;
        _memset(&DAT_0000321a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x114a;
        _memset(&_sl800__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1161;
        _memset(&DAT_00003223,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x117b;
        _memset(&DAT_00003227,0x30,2);
        DAT_00003229 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x119c;
        _memset(&DAT_0000322a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11b6;
        _memset(&DAT_00003232,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11d3;
        _memset(&DAT_0000343f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11f0;
        _memset(&DAT_0000364c,0x20,0x16);
        DAT_00003662 = 0x20;
        DAT_00003663 = 0x30;
        DAT_00003664 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1222;
        _memset(&DAT_00003665,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x123f;
        _memset(&DAT_00003668,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x125c;
        _memset(&DAT_0000366d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1279;
        _memset(&DAT_0000386d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1296;
        _memset(&DAT_00003872,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12b3;
        _memset(&DAT_000038b2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12d0;
        _memset(&DAT_00003999,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12ed;
        _memset(&DAT_0000399b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x130a;
        _memset(&DAT_000039a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1327;
        _memset(&DAT_000039ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1344;
        _memset(&DAT_000039ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1361;
        _memset(&DAT_000039c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x137e;
        _memset(&DAT_000039e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x139b;
        _memset(&DAT_00003a26,0x20,5);
        DAT_00003a2b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13bf;
        _memset(&DAT_00003a2c,0x30,5);
        _sl800__b_114 = 0x31;
        DAT_00003a41 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13e7;
        _memset(&DAT_00003a42,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13fd;
        _memset(&_sl800__b_120,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1413;
        _memset(&_sl800__b_123,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1429;
        _memset(&_sl800__b_124,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x143f;
        _memset(&_sl800__b_458,0x30,4);
        _sl800__initialized = 1;
      }
      *(int *)(_sl800__module + 0x60) = *(int *)(_sl800__module + 0x60) + 1;
      __sl800__last_b_146 = local_1038;
      __sl800__last_b_154 = local_1040;
      __sl800__last_b_457 = local_1048;
      __sl800__last_b_412 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x941;
      _cob_set_environment(&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x954;
      _cob_set_environment(&_c_3,&_c_2);
      local_1010 = 10;
      local_1018 = (code *)&LAB_0000098a;
      _DAT_00003a7c = *local_1048;
      _DAT_00003a84 = *(undefined2 *)(local_1048 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe5a;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1040 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe8a;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb3;
        iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        uVar3 = _DAT_00003a7c;
        if (iVar6 == 0) {
          uVar2 = DAT_00003a7c;
          _sl800__b_124 = DAT_00003a7c;
          uVar5 = DAT_00003a7f;
          _DAT_00003a7c = CONCAT62(DAT_00003a7c_2,uVar5);
          uVar4 = _DAT_00003a7c;
          _DAT_00003a81 = SUB83(uVar3,5);
          _DAT_00003a7c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_00003a7c =
               CONCAT44(SUB84(s_ccyy_mm_dd_00001818._0_8_,4),*(undefined4 *)((long)local_1048 + 6));
          uVar3 = _DAT_00003a7c;
          DAT_00003a7c_2._5_1_ = SUB81(s_ccyy_mm_dd_00001818._0_8_,7);
          _DAT_00003a7c = (undefined5)uVar3;
          _DAT_00003a7c = CONCAT25(*(undefined2 *)((long)local_1048 + 3),_DAT_00003a7c);
          _DAT_00003a84 = *(undefined2 *)local_1048;
        }
      }
      if (local_1010 == 10) {
                    /* WARNING: Could not recover jumptable at 0x00001502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1018)();
        return uVar7;
      }
      if (*(int *)(_sl800__module + 0x60) != 0) {
        *(int *)(_sl800__module + 0x60) = *(int *)(_sl800__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf89;
      _cob_module_leave(_sl800__module);
      local_102c = _sl800__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_000014cd:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_102c;
  }
LAB_00001504:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00001509;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl800_module_init
// Address:  00001510
// ========================================

void _sl800_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl800";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:56";
  *(char **)(param_1 + 0x20) = "sl800.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad4;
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
// Address:  0000167f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000167f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00001685
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000168b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000168b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00003010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001691
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00001697
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003020)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  0000169d
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000169d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000016a3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000016a9
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000016af
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000016b5
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000016bb
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003050)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000016c1
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000016c7
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000016cd
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003068)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000016d3
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003070)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000016d9
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000016df
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003080)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000016e5
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000016e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003088)();
  return;
}


// ========================================
// Function: _memset
// Address:  000016eb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000016eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_environment_5_00003090)();
  return pvVar1;
}



// Summary: 23 functions decompiled, 0 failed
