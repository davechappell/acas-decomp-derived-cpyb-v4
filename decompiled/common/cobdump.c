// Ghidra decompiled output for: common_cobdump.dylib
// Decompiled at: Mon Apr 06 12:42:07 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("cobdump.cbl","3.2",0);
  return;
}


// ========================================
// Function: _cobdump
// Address:  00000710
// ========================================

void _cobdump(undefined8 param_1,undefined8 param_2)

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
  _cobdump_(0,local_20,local_28);
  return;
}


// ========================================
// Function: _cobdump_
// Address:  00000790
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong _cobdump_(int param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  uint local_1150;
  long local_1118;
  undefined4 *local_1110;
  undefined8 local_1108;
  int local_10fc;
  uint local_10f8;
  undefined1 *local_1048;
  undefined1 local_103c [4];
  undefined8 local_1038;
  int *local_1030;
  undefined4 local_1024;
  char *local_1020;
  undefined4 local_1014;
  char *local_1010;
  undefined *local_1008;
  undefined4 local_1000;
  code *local_ff8;
  int local_ff0;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x79e;
  local_10fc = param_1;
  auVar5 = ____chkstk_darwin();
  local_1110 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1108 = param_2;
  if (local_10fc < 0) {
    if (local_10fc == -10) {
      local_10f8 = 0;
    }
    else {
      if (local_10fc != -0x14) {
        if (_cobdump__initialized == 0) {
          local_10f8 = 0;
          goto LAB_0000143e;
        }
        if ((_cobdump__module != (long *)0x0) && ((int)_cobdump__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001475;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1414;
          _cob_fatal_error(1);
        }
        _cobdump__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x142a;
        _cob_module_free(&_cobdump__module);
        _cobdump__initialized = 0;
      }
      local_10f8 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x81f;
    iVar2 = _cob_module_global_enter(&_cobdump__module,&local_1118,0,local_10fc,0);
    if (iVar2 == 0) {
      _cobdump__module[1] = (long)local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001155;
      if (_cobdump__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1182;
        _cobdump_module_init(_cobdump__module);
        _cobdump__module[7] = 0;
        _cobdump__module[8] = 0;
        _cobdump__module[9] = 0;
        _cobdump__module[0x13] = 0;
        _cobdump__module[0x14] = 0;
        _cobdump__module[0x15] = 0;
        _cobdump__module[0x16] = 0;
        _cobdump__module[0x18] = 0;
        _cobdump__module[0x17] = 0;
        _cobdump__module[0x19] = 0;
        _cobdump__module[0x1a] = 0;
        _cobdump__module[0x1b] = 0;
        _cobdump__module[0x1c] = 0;
        _cobdump__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1281;
        _cob_set_cancel(_cobdump__module);
        _cobdump__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12a8;
        _memset(&_cobdump__b_18,0,8);
        _cobdump__b_20 = '\0';
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12c2;
        _memset(&_cobdump__b_21,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12d5;
        _memset(&_cobdump__b_22,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x12e8;
        _memset(&_cobdump__b_23,0,2);
        _cobdump__b_24 = s_0123456789ABCDEF_00001818[0];
        _cobdump__b_24_1._0_1_ = s_0123456789ABCDEF_00001818[1];
        _cobdump__b_24_1._1_1_ = s_0123456789ABCDEF_00001818[2];
        _cobdump__b_24_1._2_1_ = s_0123456789ABCDEF_00001818[3];
        _cobdump__b_24_1._3_1_ = s_0123456789ABCDEF_00001818[4];
        _cobdump__b_24_1._4_1_ = s_0123456789ABCDEF_00001818[5];
        _cobdump__b_24_1._5_1_ = s_0123456789ABCDEF_00001818[6];
        _cobdump__b_24_1._6_1_ = s_0123456789ABCDEF_00001818[7];
        DAT_000032c8 = s_0123456789ABCDEF_00001818[8];
        DAT_000032c8_1._0_1_ = s_0123456789ABCDEF_00001818[9];
        DAT_000032c8_1._1_1_ = s_0123456789ABCDEF_00001818[10];
        DAT_000032c8_1._2_1_ = s_0123456789ABCDEF_00001818[0xb];
        DAT_000032c8_1._3_1_ = s_0123456789ABCDEF_00001818[0xc];
        DAT_000032c8_1._4_1_ = s_0123456789ABCDEF_00001818[0xd];
        DAT_000032c8_1._5_1_ = s_0123456789ABCDEF_00001818[0xe];
        DAT_000032c8_1._6_1_ = s_0123456789ABCDEF_00001818[0xf];
        _cobdump__b_26 = '\0';
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1321;
        _memset(&_cobdump__b_28,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1334;
        _cob_move(&_cob_all_zero,&_cobdump__f_32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x134e;
        _memset(&DAT_000032ed,0x20,0x41);
        _cobdump__b_39 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x136d;
        _memcpy(&_cobdump__b_40,
                "<-Addr-> Byte <---------------- Hexadecimal ----------------> <---- Char ---->  ",
                0x50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1385;
        _memcpy(&_cobdump__b_42,
                "======== ==== =============================================== ================  ",
                0x50);
        _cobdump__b_44 = 0;
        DAT_000033e1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13a9;
        _memset(&_cobdump__b_48,0x20,10);
        _cobdump__b_51 = 0;
        _cobdump__initialized = 1;
      }
      *(int *)(_cobdump__module + 0xc) = (int)_cobdump__module[0xc] + 1;
      __cobdump__last_b_52 = local_1108;
      __cobdump__last_b_53 = local_1110;
      if (((0 < _cob_call_params) && (*_cobdump__module != 0)) &&
         (**(long **)(*_cobdump__module + 8) != 0)) {
        __cobdump__f_52 = *(undefined8 *)**(undefined8 **)(*_cobdump__module + 8);
      }
      _DAT_000031d8 = local_1108;
      if (*(int *)(local_1118 + 0x7c) == 1) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x948;
        uVar3 = _cob_intr_length(&_cobdump__f_52);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x957;
        _cob_move(uVar3,&_cobdump__f_22);
      }
      else {
        _cobdump__b_22 = *local_1110;
      }
      uRam0000000000003320 = (undefined2)((uint)_DAT_00001730 >> 0x10);
      uRam0000000000003322 = _UNK_00001734;
      uRam0000000000003326 = _UNK_00001738;
      uRam000000000000332a = _UNK_0000173c;
      _DAT_00003310 = _DAT_00001730;
      uRam0000000000003314 = _UNK_00001734;
      uRam0000000000003318 = _UNK_00001738;
      uRam000000000000331c = (undefined2)_UNK_0000173c;
      _DAT_0000331e = (undefined2)((uint)_UNK_0000173c >> 0x10);
      _DAT_00003300 = _DAT_00001730;
      uRam0000000000003304 = _UNK_00001734;
      uRam0000000000003308 = _UNK_00001738;
      uRam000000000000330c = _UNK_0000173c;
      _DAT_000032f0 = _DAT_00001730;
      uRam00000000000032f4 = _UNK_00001734;
      uRam00000000000032f8 = _UNK_00001738;
      uRam00000000000032fc = _UNK_0000173c;
      __cobdump__b_28 = _DAT_00001730;
      uRam00000000000032e4 = _UNK_00001734;
      uRam00000000000032e8 = _UNK_00001738;
      uRam00000000000032ec = _UNK_0000173c;
      __cobdump__b_18 = local_1108;
      local_ff0 = 5;
      local_ff8 = (code *)&LAB_000009d6;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xfa3;
      _cob_move(&_c_4,&_cobdump__f_20);
      _cobdump__b_21 = _cobdump__b_18;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xfc5;
      _memset(&_cobdump__b_28,0x30,8);
      while( true ) {
        local_1030 = &_cobdump__b_21;
        local_1038 = 0;
        local_1048 = local_103c;
        if (_cobdump__b_21 < 0) {
          local_1150 = 0xffffffff;
        }
        else {
          local_1150 = (uint)(0 < _cobdump__b_21);
        }
        if (local_1150 == 0) break;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x105f;
        _cob_div_quotient(&_cobdump__f_21,&_c_3,&_cobdump__f_21,0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x106d;
        _cob_div_remainder(&_cobdump__f_27,0);
        local_1020 = &_cobdump__b_26;
        local_1024 = 1;
        _cobdump__b_26 = _cobdump__b_26 + '\x01';
        (&DAT_000032df)[_cobdump__b_20] = *(undefined1 *)((long)_cobdump__b_26 + 0x32bf);
        local_1010 = &_cobdump__b_20;
        local_1014 = 1;
        _cobdump__b_20 = _cobdump__b_20 + -1;
      }
      if (local_ff0 == 5) {
                    /* WARNING: Could not recover jumptable at 0x00001473. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*local_ff8)();
        return uVar4;
      }
      if ((int)_cobdump__module[0xc] != 0) {
        *(int *)(_cobdump__module + 0xc) = (int)_cobdump__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1144;
      _cob_module_leave(_cobdump__module);
      local_10f8 = _cobdump__b_2;
    }
    else {
      local_10f8 = 0xffffffff;
    }
  }
LAB_0000143e:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_10f8;
  }
LAB_00001475:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000147a;
  ___stack_chk_fail();
}


// ========================================
// Function: _cobdump_module_init
// Address:  00001480
// ========================================

void _cobdump_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "cobdump";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:55";
  *(char **)(param_1 + 0x20) = "cobdump.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x790;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6f;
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
// Address:  000015ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000015ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000015f5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000015f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000015fb
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000015fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003010)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00001601
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003018)();
  return;
}


// ========================================
// Function: _cob_div_quotient
// Address:  00001607
// ========================================

void _cob_div_quotient(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00003020)();
  return;
}


// ========================================
// Function: _cob_div_remainder
// Address:  0000160d
// ========================================

void _cob_div_remainder(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000160d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_div_quotient_5_00003028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001613
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_div_remainder_5_00003030)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00001619
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001619. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003038)();
  return;
}


// ========================================
// Function: _cob_intr_length
// Address:  0000161f
// ========================================

void _cob_intr_length(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000161f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003040)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001625
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_length_5_00003048)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000162b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000162b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003050)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00001631
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003058)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001637
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003060)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000163d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000163d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003068)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00001643
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_00003070)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00001649
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00003078)();
  return pvVar1;
}



// Summary: 20 functions decompiled, 0 failed
