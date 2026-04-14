// Ghidra decompiled output for: pl900.dylib
// Decompiled at: Mon Apr 06 12:06:46 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl900.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl900
// Address:  00000710
// ========================================

void _pl900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl900_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl900_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl900_(int param_1,long param_2,undefined8 param_3,undefined8 *param_4,undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  long local_1058;
  undefined8 local_1050;
  undefined8 *local_1048;
  long local_1040;
  long local_1038;
  int local_1030;
  uint local_102c;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38 [5];
  long local_10;
  
  local_10 = 0x7de;
  local_1030 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1040 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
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
        if (_pl900__initialized == 0) {
          local_102c = 0;
          goto LAB_00001380;
        }
        if ((_pl900__module != 0) && (*(int *)(_pl900__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000013b7;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x134b;
          _cob_fatal_error(1);
        }
        _pl900__call_maps04 = (code *)0x0;
        _pl900__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x136c;
        _cob_module_free(&_pl900__module);
        _pl900__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar6 = _cob_module_global_enter(&_pl900__module,&local_1058,0,local_1030,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl900__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000010b2;
      if (_pl900__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10df;
        _pl900_module_init(_pl900__module);
        *(undefined8 *)(_pl900__module + 0x38) = 0;
        *(undefined **)(_pl900__module + 0x40) = &_pl900__f_387;
        *(undefined8 *)(_pl900__module + 0x48) = 0;
        *(undefined8 *)(_pl900__module + 0x98) = 0;
        *(undefined8 *)(_pl900__module + 0xa0) = 0;
        *(undefined8 *)(_pl900__module + 0xa8) = 0;
        *(undefined8 *)(_pl900__module + 0xb0) = 0;
        *(undefined8 *)(_pl900__module + 0xc0) = 0;
        *(undefined8 *)(_pl900__module + 0xb8) = 0;
        *(undefined8 *)(_pl900__module + 200) = 0;
        *(undefined8 *)(_pl900__module + 0xd0) = 0;
        *(undefined8 *)(_pl900__module + 0xd8) = 0;
        *(undefined8 *)(_pl900__module + 0xe0) = 0;
        *(undefined8 *)(_pl900__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x11e1;
        _cob_set_cancel(_pl900__module);
        _pl900__b_2 = 0;
        _pl900__b_17 = s_PL900__3_02_05__000016d1[0];
        _pl900__b_17_1._0_1_ = s_PL900__3_02_05__000016d1[1];
        _pl900__b_17_1._1_1_ = s_PL900__3_02_05__000016d1[2];
        _pl900__b_17_1._2_1_ = s_PL900__3_02_05__000016d1[3];
        _pl900__b_17_1._3_1_ = s_PL900__3_02_05__000016d1[4];
        _pl900__b_17_1._4_1_ = s_PL900__3_02_05__000016d1[5];
        _pl900__b_17_1._5_1_ = s_PL900__3_02_05__000016d1[6];
        _pl900__b_17_1._6_1_ = s_PL900__3_02_05__000016d1[7];
        DAT_000031f8 = s_PL900__3_02_05__000016d1[8];
        DAT_000031f8_1._0_1_ = s_PL900__3_02_05__000016d1[9];
        DAT_000031f8_1._1_1_ = s_PL900__3_02_05__000016d1[10];
        DAT_000031f8_1._2_1_ = s_PL900__3_02_05__000016d1[0xb];
        DAT_000031fc = s_PL900__3_02_05__000016d1[0xc];
        DAT_000031fc_1 = s_PL900__3_02_05__000016d1[0xd];
        DAT_000031fe = s_PL900__3_02_05__000016d1[0xe];
        _pl900__b_18 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x123c;
        _memset(&_pl900__b_19,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1253;
        _memset(&DAT_0000321a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1269;
        _memset(&_pl900__b_44,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x127f;
        _memset(&_pl900__b_45,0x20,0x16);
        _pl900__b_67 = 0x31;
        DAT_00003251 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12a7;
        _memset(&DAT_00003252,0x30,6);
        _pl900__b_73 = s_SL005_Invalid_Date_000016e1[0];
        _pl900__b_73_1._0_1_ = s_SL005_Invalid_Date_000016e1[1];
        _pl900__b_73_1._1_1_ = s_SL005_Invalid_Date_000016e1[2];
        _pl900__b_73_1._2_1_ = s_SL005_Invalid_Date_000016e1[3];
        _pl900__b_73_1._3_1_ = s_SL005_Invalid_Date_000016e1[4];
        _pl900__b_73_1._4_1_ = s_SL005_Invalid_Date_000016e1[5];
        _pl900__b_73_1._5_1_ = s_SL005_Invalid_Date_000016e1[6];
        _pl900__b_73_1._6_1_ = s_SL005_Invalid_Date_000016e1[7];
        DAT_00003268 = s_SL005_Invalid_Date_000016e1[8];
        DAT_00003268_1._0_1_ = s_SL005_Invalid_Date_000016e1[9];
        DAT_00003268_1._1_1_ = s_SL005_Invalid_Date_000016e1[10];
        DAT_00003268_1._2_1_ = s_SL005_Invalid_Date_000016e1[0xb];
        DAT_00003268_1._3_1_ = s_SL005_Invalid_Date_000016e1[0xc];
        DAT_00003268_1._4_1_ = s_SL005_Invalid_Date_000016e1[0xd];
        DAT_00003268_1._5_1_ = s_SL005_Invalid_Date_000016e1[0xe];
        DAT_00003268_1._6_1_ = s_SL005_Invalid_Date_000016e1[0xf];
        DAT_00003270 = s_SL005_Invalid_Date_000016e1[0x10];
        DAT_00003270_1 = s_SL005_Invalid_Date_000016e1[0x11];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12e7;
        _memset(&_pl900__b_387,0x30,4);
        _pl900__initialized = 1;
      }
      *(int *)(_pl900__module + 0x60) = *(int *)(_pl900__module + 0x60) + 1;
      __pl900__last_b_75 = local_1038;
      __pl900__last_b_83 = local_1040;
      __pl900__last_b_386 = local_1048;
      __pl900__last_b_341 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x94e;
      ___memmove_chk(local_1038 + 0x10,local_1038 + 8,8,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x971;
      ___memmove_chk(local_1038 + 8,local_1038,8,0xffffffffffffffff);
      _pl900__b_18 = 0x30;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ba;
      _cob_display_field(&_pl900__f_17,0x400,"pf",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9e7;
      _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
      local_1010 = 9;
      local_1018 = (code *)&LAB_00000a1d;
      _DAT_0000323c = *local_1048;
      _DAT_00003244 = *(undefined2 *)(local_1048 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xea5;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1040 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xed5;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefe;
        iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        uVar3 = _DAT_0000323c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000323c;
          _pl900__b_45 = DAT_0000323c;
          uVar5 = DAT_0000323f;
          _DAT_0000323c = CONCAT62(DAT_0000323c_2,uVar5);
          uVar4 = _DAT_0000323c;
          _DAT_00003241 = SUB83(uVar3,5);
          _DAT_0000323c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000323c =
               CONCAT44(SUB84(s_ccyy_mm_dd_000016bf._0_8_,4),*(undefined4 *)((long)local_1048 + 6));
          uVar3 = _DAT_0000323c;
          DAT_0000323c_2._5_1_ = SUB81(s_ccyy_mm_dd_000016bf._0_8_,7);
          _DAT_0000323c = (undefined5)uVar3;
          _DAT_0000323c = CONCAT25(*(undefined2 *)((long)local_1048 + 3),_DAT_0000323c);
          _DAT_00003244 = *(undefined2 *)local_1048;
        }
      }
      if (local_1010 == 9) {
                    /* WARNING: Could not recover jumptable at 0x000013b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1018)();
        return uVar7;
      }
      local_38[0] = &_pl900__f_19;
      *(undefined4 *)(local_1058 + 0x7c) = 1;
      *(undefined4 *)(local_1058 + 0xac) = 0;
      if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
        *(undefined4 *)(local_1058 + 0x78) = 0;
      }
      bVar8 = true;
      if (_pl900__call_maps04 != (code *)0x0) {
        bVar8 = *(int *)(local_1058 + 0x90) == 1;
      }
      if (bVar8) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x105c;
        _pl900__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1070;
      _pl900__b_2 = (*_pl900__call_maps04)(&_pl900__b_19);
      if (*(int *)(_pl900__module + 0x60) != 0) {
        *(int *)(_pl900__module + 0x60) = *(int *)(_pl900__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x10a1;
      _cob_module_leave(_pl900__module);
      local_102c = _pl900__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_00001380:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_102c;
  }
LAB_000013b7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000013bc;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl900_module_init
// Address:  000013c0
// ========================================

void _pl900_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl900";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:48";
  *(char **)(param_1 + 0x20) = "pl900.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b808;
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
// Address:  0000152f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000152f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00001535
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000153b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000153b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00003010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001541
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00001547
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003020)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  0000154d
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000154d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001553
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001559
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000155f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000155f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001565
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000156b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000156b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001571
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001577
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000157d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000157d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003068)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00001583
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003070)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00001589
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00003078)();
  return;
}


// ========================================
// Function: _memset
// Address:  0000158f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000158f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_00003080)();
  return pvVar1;
}



// Summary: 21 functions decompiled, 0 failed
