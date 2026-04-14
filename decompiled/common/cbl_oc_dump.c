// Ghidra decompiled output for: common_cbl_oc_dump.dylib
// Decompiled at: Mon Apr 06 12:41:52 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("cbl_oc_dump.cbl","3.2",0);
  return;
}


// ========================================
// Function: _CBL_OC_DUMP
// Address:  00000710
// ========================================

void _CBL_OC_DUMP(undefined8 param_1)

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
  _CBL_OC_DUMP_(0,local_18);
  return;
}


// ========================================
// Function: _CBL_OC_DUMP_
// Address:  00000770
// ========================================

/* WARNING: Switch with 1 destination removed at 0x000035b5 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _CBL_OC_DUMP_(int param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_1620;
  undefined4 *local_1618;
  undefined8 local_1610;
  undefined4 local_1608 [3];
  undefined4 local_15fc;
  undefined **local_15f8;
  undefined8 local_15d8;
  undefined8 local_15d0;
  undefined8 local_15c8;
  long local_15c0;
  undefined8 local_15b8;
  int local_15ac;
  undefined4 local_15a8;
  undefined *local_1008;
  undefined4 local_1000;
  undefined8 *local_18;
  long local_10;
  
  local_10 = 0x77e;
  local_15ac = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
  local_15c8 = 0;
  local_15d0 = 0;
  local_15d8 = 0;
  local_15b8 = param_2;
  if (local_15ac < 0) {
    if (local_15ac == -10) {
      local_15a8 = 0;
    }
    else {
      if (local_15ac != -0x14) {
        if (_CBL_OC_DUMP__initialized == 0) {
          local_15a8 = 0;
          goto LAB_00003580;
        }
        if ((_CBL_OC_DUMP__module != (long *)0x0) && ((int)_CBL_OC_DUMP__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_000035b7;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x353f;
          _cob_fatal_error(1);
        }
        _CBL_OC_DUMP__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3555;
        _cob_module_free(&_CBL_OC_DUMP__module);
        _CBL_OC_DUMP__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x356b;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_15a8 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x819;
    iVar1 = _cob_module_global_enter(&_CBL_OC_DUMP__module,&local_15c0,0,local_15ac,0);
    if (iVar1 == 0) {
      _CBL_OC_DUMP__module[1] = (long)&local_18;
      local_15f8 = &local_1008;
      local_1000 = 0;
      local_1008 = &DAT_00003218;
      if (_CBL_OC_DUMP__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3245;
        _CBL_OC_DUMP_module_init(_CBL_OC_DUMP__module);
        _CBL_OC_DUMP__module[7] = 0;
        _CBL_OC_DUMP__module[8] = 0;
        _CBL_OC_DUMP__module[9] = 0;
        _CBL_OC_DUMP__module[0x13] = 0;
        _CBL_OC_DUMP__module[0x14] = 0;
        _CBL_OC_DUMP__module[0x15] = 0;
        _CBL_OC_DUMP__module[0x16] = 0;
        _CBL_OC_DUMP__module[0x18] = 0;
        _CBL_OC_DUMP__module[0x17] = 0;
        _CBL_OC_DUMP__module[0x19] = 0;
        _CBL_OC_DUMP__module[0x1a] = 0;
        _CBL_OC_DUMP__module[0x1b] = 0;
        _CBL_OC_DUMP__module[0x1c] = 0;
        _CBL_OC_DUMP__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3344;
        _cob_set_cancel(_CBL_OC_DUMP__module);
        _CBL_OC_DUMP__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3361;
        _memset(&_CBL_OC_DUMP__b_17,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3374;
        _memset(&_CBL_OC_DUMP__b_18,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3387;
        _memset(&_CBL_OC_DUMP__b_19,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x339a;
        _memset(&_CBL_OC_DUMP__b_20,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33b0;
        _memset(&_CBL_OC_DUMP__b_21,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33c3;
        _memset(&_CBL_OC_DUMP__b_22,0,2);
        _CBL_OC_DUMP__b_25 = 0;
        _CBL_OC_DUMP__b_26 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33e7;
        _memset(&_CBL_OC_DUMP__b_27,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33fd;
        _memset(&_CBL_OC_DUMP__b_31,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3413;
        _memset(&_CBL_OC_DUMP__b_34,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3429;
        _memset(&_CBL_OC_DUMP__b_37,0x20,0x30);
        _CBL_OC_DUMP__b_38 = s_01_00003a18[0];
        _CBL_OC_DUMP__b_38_1 = s_01_00003a18[1];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x344d;
        _memset(&_CBL_OC_DUMP__b_39,0x20,0x10);
        _CBL_OC_DUMP__b_40 = 0x2e;
        _CBL_OC_DUMP__b_41 = 0x20;
        _CBL_OC_DUMP__b_42 = s_0123456789abcdef_00003a54[0];
        _CBL_OC_DUMP__b_42_1._0_1_ = s_0123456789abcdef_00003a54[1];
        _CBL_OC_DUMP__b_42_1._1_1_ = s_0123456789abcdef_00003a54[2];
        _CBL_OC_DUMP__b_42_1._2_1_ = s_0123456789abcdef_00003a54[3];
        _CBL_OC_DUMP__b_42_1._3_1_ = s_0123456789abcdef_00003a54[4];
        _CBL_OC_DUMP__b_42_1._4_1_ = s_0123456789abcdef_00003a54[5];
        _CBL_OC_DUMP__b_42_1._5_1_ = s_0123456789abcdef_00003a54[6];
        _CBL_OC_DUMP__b_42_1._6_1_ = s_0123456789abcdef_00003a54[7];
        DAT_000054a8 = s_0123456789abcdef_00003a54[8];
        DAT_000054a8_1._0_1_ = s_0123456789abcdef_00003a54[9];
        DAT_000054a8_1._1_1_ = s_0123456789abcdef_00003a54[10];
        DAT_000054a8_1._2_1_ = s_0123456789abcdef_00003a54[0xb];
        DAT_000054a8_1._3_1_ = s_0123456789abcdef_00003a54[0xc];
        DAT_000054a8_1._4_1_ = s_0123456789abcdef_00003a54[0xd];
        DAT_000054a8_1._5_1_ = s_0123456789abcdef_00003a54[0xe];
        DAT_000054a8_1._6_1_ = s_0123456789abcdef_00003a54[0xf];
        _CBL_OC_DUMP__b_43 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3491;
        _memset(&_CBL_OC_DUMP__b_46,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34a7;
        _memset(&_CBL_OC_DUMP__b_47,0x30,6);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34c1;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34d4;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _CBL_OC_DUMP__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8ac;
      _cob_decimal_alloc(3,&local_15c8,&local_15d0,&local_15d8);
      *(int *)(_CBL_OC_DUMP__module + 0xc) = (int)_CBL_OC_DUMP__module[0xc] + 1;
      __CBL_OC_DUMP__last_b_48 = local_15b8;
      if (((0 < _cob_call_params) && (*_CBL_OC_DUMP__module != 0)) &&
         (**(long **)(*_CBL_OC_DUMP__module + 8) != 0)) {
        __CBL_OC_DUMP__f_48 = *(undefined8 *)**(undefined8 **)(*_CBL_OC_DUMP__module + 8);
      }
      _DAT_000052d8 = local_15b8;
      *(undefined4 *)(local_15f8 + 3) = 9;
      local_15f8[2] = (undefined *)0x953;
      local_1620 = DAT_000040b8;
      local_1610 = DAT_000040c8;
      local_1618 = local_1608;
      local_1608[0] = 1;
      local_18 = &local_1620;
      *(undefined4 *)(local_15c0 + 0x7c) = 1;
      *(undefined4 *)(local_15c0 + 0xac) = 0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x27bb;
      local_15f8 = local_15f8 + 2;
      local_15fc = _cob_sys_parameter_size(local_1608);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x27d3;
      _cob_set_int(&_CBL_OC_DUMP__f_46,local_15fc);
      *(undefined4 *)(local_15c0 + 0x78) = 0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x27f4;
      _cob_get_environment(&_c_8,&_CBL_OC_DUMP__f_41);
      if (*(int *)(local_15c0 + 0x78) == 0) {
        _CBL_OC_DUMP__b_40 = _CBL_OC_DUMP__b_41;
      }
      *(undefined4 *)(local_15f8 + 3) = 0xc;
      local_15f8[2] = &LAB_00002843;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x305c;
      local_15f8 = local_15f8 + 2;
      iVar1 = _cob_cmp(&_cob_all_space,&_c_6);
      if (iVar1 == 0) {
        _CBL_OC_DUMP__b_27 = s_ASCII_00003a34[0];
        _CBL_OC_DUMP__b_27_1._0_1_ = s_ASCII_00003a34[1];
        _CBL_OC_DUMP__b_27_1._1_1_ = s_ASCII_00003a34[2];
        _CBL_OC_DUMP__b_27_1._2_1_ = s_ASCII_00003a34[3];
        DAT_00005404 = s_ASCII_00003a34[4];
        DAT_00005404_1 = s_ASCII_00003a34[5];
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3090;
        iVar1 = _cob_cmp(&_cob_all_space,&_c_26);
        if (iVar1 == 0) {
          _CBL_OC_DUMP__b_27 = s_EBCDIC_00003a1b[0];
          _CBL_OC_DUMP__b_27_1._0_1_ = s_EBCDIC_00003a1b[1];
          _CBL_OC_DUMP__b_27_1._1_1_ = s_EBCDIC_00003a1b[2];
          _CBL_OC_DUMP__b_27_1._2_1_ = s_EBCDIC_00003a1b[3];
          DAT_00005404 = s_EBCDIC_00003a1b[4];
          DAT_00005404_1 = s_EBCDIC_00003a1b[5];
        }
        else {
          _CBL_OC_DUMP__b_27 = s___00003a3b[0];
          _CBL_OC_DUMP__b_27_1._0_1_ = s___00003a3b[1];
          _CBL_OC_DUMP__b_27_1._1_1_ = s___00003a3b[2];
          _CBL_OC_DUMP__b_27_1._2_1_ = s___00003a3b[3];
          DAT_00005404 = s___00003a3b[4];
          DAT_00005404_1 = s___00003a3b[5];
        }
      }
      if (*(int *)(local_15f8 + 1) != 0xc) {
        _CBL_OC_DUMP__b_31 = s_64_bit_00003a42[0];
        _CBL_OC_DUMP__b_31_1._0_1_ = s_64_bit_00003a42[1];
        _CBL_OC_DUMP__b_31_1._1_1_ = s_64_bit_00003a42[2];
        _CBL_OC_DUMP__b_31_1._2_1_ = s_64_bit_00003a42[3];
        DAT_00005414 = s_64_bit_00003a42[4];
        DAT_00005414_1 = s_64_bit_00003a42[5];
        if (*(int *)(local_15f8 + 1) != 0x10) goto LAB_00003131;
      }
      do {
        *(undefined4 *)(local_15f8 + 1) = 0x13;
        *local_15f8 = &LAB_0000288b;
LAB_00003131:
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3144;
        _cob_move(&_c_27,&_CBL_OC_DUMP__f_20);
        _CBL_OC_DUMP__b_49 = &_CBL_OC_DUMP__b_20;
        _DAT_000052f0 = &_CBL_OC_DUMP__b_20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x316c;
        uVar3 = _cob_intr_ord(&_CBL_OC_DUMP__f_49);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3178;
        iVar1 = _cob_cmp_llint(uVar3,0);
        if (iVar1 < 1) {
          _CBL_OC_DUMP__b_34 = s_Little_Big_00003a49[0];
          _CBL_OC_DUMP__b_34_1._0_1_ = s_Little_Big_00003a49[1];
          _CBL_OC_DUMP__b_34_1._1_1_ = s_Little_Big_00003a49[2];
          _CBL_OC_DUMP__b_34_1._2_1_ = s_Little_Big_00003a49[3];
          _CBL_OC_DUMP__b_34_1._3_1_ = s_Little_Big_00003a49[4];
          _CBL_OC_DUMP__b_34_1._4_1_ = s_Little_Big_00003a49[5];
          _CBL_OC_DUMP__b_34_1._5_1_ = s_Little_Big_00003a49[6];
          _CBL_OC_DUMP__b_34_1._6_1_ = s_Little_Big_00003a49[7];
          DAT_00005428 = s_Little_Big_00003a49[8];
          DAT_00005428_1 = s_Little_Big_00003a49[9];
        }
        else {
          _CBL_OC_DUMP__b_34 = s_Big_Little_00003a22[0];
          _CBL_OC_DUMP__b_34_1._0_1_ = s_Big_Little_00003a22[1];
          _CBL_OC_DUMP__b_34_1._1_1_ = s_Big_Little_00003a22[2];
          _CBL_OC_DUMP__b_34_1._2_1_ = s_Big_Little_00003a22[3];
          _CBL_OC_DUMP__b_34_1._3_1_ = s_Big_Little_00003a22[4];
          _CBL_OC_DUMP__b_34_1._4_1_ = s_Big_Little_00003a22[5];
          _CBL_OC_DUMP__b_34_1._5_1_ = s_Big_Little_00003a22[6];
          _CBL_OC_DUMP__b_34_1._6_1_ = s_Big_Little_00003a22[7];
          DAT_00005428 = s_Big_Little_00003a22[8];
          DAT_00005428_1 = s_Big_Little_00003a22[9];
        }
      } while (*(int *)(local_15f8 + 1) == 0x13);
      if ((int)_CBL_OC_DUMP__module[0xc] != 0) {
        *(int *)(_CBL_OC_DUMP__module + 0xc) = (int)_CBL_OC_DUMP__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3207;
      _cob_module_leave(_CBL_OC_DUMP__module);
      local_15a8 = _CBL_OC_DUMP__b_2;
    }
    else {
      local_15a8 = 0xffffffff;
    }
  }
LAB_00003580:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return local_15a8;
  }
LAB_000035b7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000035bc;
  ___stack_chk_fail();
}


// ========================================
// Function: _CBL_OC_DUMP_module_init
// Address:  000035c0
// ========================================

void _CBL_OC_DUMP_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "CBL_OC_DUMP";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:55";
  *(char **)(param_1 + 0x20) = "cbl_oc_dump.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x770;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6f;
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
// Address:  0000372f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000372f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003735
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003735. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000373b
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000373b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00003741
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003741. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005018)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00003747
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003747. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005020)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000374d
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000374d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00005028)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00003753
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003753. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00005030)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00003759
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003759. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00005038)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000375f
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000375f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00005040)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00003765
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003765. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000376b
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000376b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00003771
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003771. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00005058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00003777
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003777. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00005060)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000377d
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000377d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00005068)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003783
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003783. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00005070)();
  return;
}


// ========================================
// Function: _cob_div_quotient
// Address:  00003789
// ========================================

void _cob_div_quotient(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003789. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005078)();
  return;
}


// ========================================
// Function: _cob_div_remainder
// Address:  0000378f
// ========================================

void _cob_div_remainder(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000378f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_div_quotient_5_00005080)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003795
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003795. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_div_remainder_5_00005088)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000379b
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000379b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005090)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000037a1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005098)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  000037a7
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  000037ad
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  000037b3
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  000037b9
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_intr_ord
// Address:  000037bf
// ========================================

void _cob_intr_ord(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000037c5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_ord_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000037cb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000037d1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000037d7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000037dd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000037e3
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  000037e9
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000037ef
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_00005100)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000037f5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00005108)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000037fb
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00005110)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003801
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003801. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005118)();
  return;
}


// ========================================
// Function: _cob_sys_parameter_size
// Address:  00003807
// ========================================

void _cob_sys_parameter_size(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003807. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000380d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000380d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_parameter_size_5_00005128)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00003813
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003813. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
