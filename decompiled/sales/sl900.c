// Ghidra decompiled output for: sales_sl900.dylib
// Decompiled at: Mon Apr 06 14:35:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl900.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl900
// Address:  00000710
// ========================================

void _sl900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl900_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl900_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl900_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  undefined1 local_1098 [8];
  undefined8 local_1090;
  undefined8 *local_1088;
  long local_1080;
  undefined8 local_1078;
  int local_1070;
  uint local_106c;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x7de;
  local_1070 = param_1;
  auVar8 = ____chkstk_darwin();
  local_1080 = auVar8._8_8_;
  lVar1 = -auVar8._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00004008;
  local_1090 = param_5;
  local_1088 = param_4;
  local_1078 = param_2;
  if (local_1070 < 0) {
    if (local_1070 == -10) {
      local_106c = 0;
    }
    else {
      if (local_1070 != -0x14) {
        if (_sl900__initialized == 0) {
          local_106c = 0;
          goto LAB_00002754;
        }
        if ((_sl900__module != 0) && (*(int *)(_sl900__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_0000278b;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x272a;
          _cob_fatal_error(1);
        }
        _sl900__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2740;
        _cob_module_free(&_sl900__module);
        _sl900__initialized = 0;
      }
      local_106c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar6 = _cob_module_global_enter(&_sl900__module,local_1098,0,local_1070,0);
    if (iVar6 == 0) {
      *(undefined1 **)(_sl900__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00002154;
      if (_sl900__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2181;
        _sl900_module_init(_sl900__module);
        *(undefined8 *)(_sl900__module + 0x38) = 0;
        *(undefined **)(_sl900__module + 0x40) = &_sl900__f_478;
        *(undefined8 *)(_sl900__module + 0x48) = 0;
        *(undefined8 *)(_sl900__module + 0x98) = 0;
        *(undefined8 *)(_sl900__module + 0xa0) = 0;
        *(undefined8 *)(_sl900__module + 0xa8) = 0;
        *(undefined8 *)(_sl900__module + 0xb0) = 0;
        *(undefined8 *)(_sl900__module + 0xc0) = 0;
        *(undefined8 *)(_sl900__module + 0xb8) = 0;
        *(undefined8 *)(_sl900__module + 200) = 0;
        *(undefined8 *)(_sl900__module + 0xd0) = 0;
        *(undefined8 *)(_sl900__module + 0xd8) = 0;
        *(undefined8 *)(_sl900__module + 0xe0) = 0;
        *(undefined8 *)(_sl900__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2283;
        _cob_set_cancel(_sl900__module);
        _sl900__b_2 = 0;
        _sl900__b_17 = s_SL900__3_02_12__00002af4[0];
        _sl900__b_17_1._0_1_ = s_SL900__3_02_12__00002af4[1];
        _sl900__b_17_1._1_1_ = s_SL900__3_02_12__00002af4[2];
        _sl900__b_17_1._2_1_ = s_SL900__3_02_12__00002af4[3];
        _sl900__b_17_1._3_1_ = s_SL900__3_02_12__00002af4[4];
        _sl900__b_17_1._4_1_ = s_SL900__3_02_12__00002af4[5];
        _sl900__b_17_1._5_1_ = s_SL900__3_02_12__00002af4[6];
        _sl900__b_17_1._6_1_ = s_SL900__3_02_12__00002af4[7];
        DAT_000053c8 = s_SL900__3_02_12__00002af4[8];
        DAT_000053c8_1._0_1_ = s_SL900__3_02_12__00002af4[9];
        DAT_000053c8_1._1_1_ = s_SL900__3_02_12__00002af4[10];
        DAT_000053c8_1._2_1_ = s_SL900__3_02_12__00002af4[0xb];
        DAT_000053cc = s_SL900__3_02_12__00002af4[0xc];
        DAT_000053cc_1 = s_SL900__3_02_12__00002af4[0xd];
        DAT_000053ce = s_SL900__3_02_12__00002af4[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x22d7;
        _memset(&_sl900__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x22ee;
        _memset(&DAT_000053da,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2304;
        _memset(&_sl900__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x231b;
        _memset(&DAT_000053e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2335;
        _memset(&DAT_000053e7,0x30,2);
        DAT_000053e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2356;
        _memset(&DAT_000053ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2370;
        _memset(&DAT_000053f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x238d;
        _memset(&DAT_000055ff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x23aa;
        _memset(&DAT_0000580c,0x20,0x16);
        DAT_00005822 = 0x20;
        DAT_00005823 = 0x30;
        DAT_00005824 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x23dc;
        _memset(&DAT_00005825,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x23f9;
        _memset(&DAT_00005828,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2416;
        _memset(&DAT_0000582d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2433;
        _memset(&DAT_00005a2d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2450;
        _memset(&DAT_00005a32,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x246d;
        _memset(&DAT_00005a72,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x248a;
        _memset(&DAT_00005b59,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x24a7;
        _memset(&DAT_00005b5b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x24c4;
        _memset(&DAT_00005b62,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x24e1;
        _memset(&DAT_00005b6e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x24fe;
        _memset(&DAT_00005b7a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x251b;
        _memset(&DAT_00005b86,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2538;
        _memset(&DAT_00005ba6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2555;
        _memset(&DAT_00005be6,0x20,5);
        DAT_00005beb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2579;
        _memset(&DAT_00005bec,0x30,5);
        _sl900__b_114 = 0x31;
        DAT_00005c01 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25a1;
        _memset(&DAT_00005c02,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25b7;
        _memset(&_sl900__b_120,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25d1;
        _memset(&DAT_00005c12,0x30,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25e7;
        _memset(&_sl900__b_128,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25fd;
        _memset(&_sl900__b_129,0x20,0x16);
        _sl900__b_151 = s_SL121_Invalid_option__try_again_00002b04[0];
        _sl900__b_151_1._0_1_ = s_SL121_Invalid_option__try_again_00002b04[1];
        _sl900__b_151_1._1_1_ = s_SL121_Invalid_option__try_again_00002b04[2];
        _sl900__b_151_1._2_1_ = s_SL121_Invalid_option__try_again_00002b04[3];
        _sl900__b_151_1._3_1_ = s_SL121_Invalid_option__try_again_00002b04[4];
        _sl900__b_151_1._4_1_ = s_SL121_Invalid_option__try_again_00002b04[5];
        _sl900__b_151_1._5_1_ = s_SL121_Invalid_option__try_again_00002b04[6];
        _sl900__b_151_1._6_1_ = s_SL121_Invalid_option__try_again_00002b04[7];
        DAT_00005c68 = s_SL121_Invalid_option__try_again_00002b04[8];
        DAT_00005c68_1._0_1_ = s_SL121_Invalid_option__try_again_00002b04[9];
        DAT_00005c68_1._1_1_ = s_SL121_Invalid_option__try_again_00002b04[10];
        DAT_00005c68_1._2_1_ = s_SL121_Invalid_option__try_again_00002b04[0xb];
        DAT_00005c68_1._3_1_ = s_SL121_Invalid_option__try_again_00002b04[0xc];
        DAT_00005c68_1._4_1_ = s_SL121_Invalid_option__try_again_00002b04[0xd];
        DAT_00005c68_1._5_1_ = s_SL121_Invalid_option__try_again_00002b04[0xe];
        DAT_00005c68_1._6_1_ = s_SL121_Invalid_option__try_again_00002b04[0xf];
        DAT_00005c70 = s_SL121_Invalid_option__try_again_00002b04[0x10];
        DAT_00005c70_1._0_1_ = s_SL121_Invalid_option__try_again_00002b04[0x11];
        DAT_00005c70_1._1_1_ = s_SL121_Invalid_option__try_again_00002b04[0x12];
        DAT_00005c70_1._2_1_ = s_SL121_Invalid_option__try_again_00002b04[0x13];
        DAT_00005c70_1._3_1_ = s_SL121_Invalid_option__try_again_00002b04[0x14];
        DAT_00005c70_1._4_1_ = s_SL121_Invalid_option__try_again_00002b04[0x15];
        DAT_00005c70_1._5_1_ = s_SL121_Invalid_option__try_again_00002b04[0x16];
        DAT_00005c70_1._6_1_ = s_SL121_Invalid_option__try_again_00002b04[0x17];
        DAT_00005c78 = s_SL121_Invalid_option__try_again_00002b04[0x18];
        DAT_00005c78_1._0_1_ = s_SL121_Invalid_option__try_again_00002b04[0x19];
        DAT_00005c78_1._1_1_ = s_SL121_Invalid_option__try_again_00002b04[0x1a];
        DAT_00005c78_1._2_1_ = s_SL121_Invalid_option__try_again_00002b04[0x1b];
        DAT_00005c7c = s_SL121_Invalid_option__try_again_00002b04[0x1c];
        DAT_00005c7c_1 = s_SL121_Invalid_option__try_again_00002b04[0x1d];
        DAT_00005c7e = s_SL121_Invalid_option__try_again_00002b04[0x1e];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2663;
        _memset(&_sl900__b_153,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2679;
        _memset(&_sl900__b_154,0x30,2);
        DAT_00005c92 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x269a;
        _memset(&DAT_00005c93,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26b0;
        _memset(&_sl900__b_162,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26c6;
        _memset(&_sl900__b_478,0x30,4);
        _sl900__initialized = 1;
      }
      *(int *)(_sl900__module + 0x60) = *(int *)(_sl900__module + 0x60) + 1;
      __sl900__last_b_166 = local_1078;
      __sl900__last_b_174 = local_1080;
      __sl900__last_b_477 = local_1088;
      __sl900__last_b_432 = local_1090;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x941;
      _cob_set_environment(&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x954;
      _cob_set_environment(&_c_3,&_c_2);
      local_1010 = 0x15;
      local_1018 = (code *)&LAB_0000098a;
      _DAT_00005c4c = *local_1088;
      _DAT_00005c54 = *(undefined2 *)(local_1088 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2014;
      iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1080 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2044;
      iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x206d;
        iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,2,0);
        uVar3 = _DAT_00005c4c;
        if (iVar6 == 0) {
          uVar2 = DAT_00005c4c;
          _sl900__b_129 = DAT_00005c4c;
          uVar5 = DAT_00005c4f;
          _DAT_00005c4c = CONCAT62(DAT_00005c4c_2,uVar5);
          uVar4 = _DAT_00005c4c;
          _DAT_00005c51 = SUB83(uVar3,5);
          _DAT_00005c4c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_00005c4c =
               CONCAT44(SUB84(s_ccyy_mm_dd_00002ae9._0_8_,4),*(undefined4 *)((long)local_1088 + 6));
          uVar3 = _DAT_00005c4c;
          DAT_00005c4c_2._5_1_ = SUB81(s_ccyy_mm_dd_00002ae9._0_8_,7);
          _DAT_00005c4c = (undefined5)uVar3;
          _DAT_00005c4c = CONCAT25(*(undefined2 *)((long)local_1088 + 3),_DAT_00005c4c);
          _DAT_00005c54 = *(undefined2 *)local_1088;
        }
      }
      if (local_1010 == 0x15) {
                    /* WARNING: Could not recover jumptable at 0x00002789. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1018)();
        return uVar7;
      }
      if (*(int *)(_sl900__module + 0x60) != 0) {
        *(int *)(_sl900__module + 0x60) = *(int *)(_sl900__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2143;
      _cob_module_leave(_sl900__module);
      local_106c = _sl900__b_2;
    }
    else {
      local_106c = 0xffffffff;
    }
  }
LAB_00002754:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_106c;
  }
LAB_0000278b:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar1) = _sl900_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl900_module_init
// Address:  00002790
// ========================================

void _sl900_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl900";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:58";
  *(char **)(param_1 + 0x20) = "sl900.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad6;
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
// Address:  000028ff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000028ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00002905
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002905. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000290b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000290b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00002911
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002917
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000291d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000291d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  00002923
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002929
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000292f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000292f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002935
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000293b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000293b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00002941
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00002947
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002947. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005060)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000294d
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000294d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00005068)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002953
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005070)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002959
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005078)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000295f
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000295f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00005080)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002965
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00005088)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000296b
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000296b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00005090)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002971
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_set_environment_5_00005098)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00002977
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000050a0)();
  return pvVar1;
}



// Summary: 25 functions decompiled, 0 failed
