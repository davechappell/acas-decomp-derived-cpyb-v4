// Ghidra decompiled output for: general_dummy-rdbmsMT.dylib
// Decompiled at: Mon Apr 06 14:41:45 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  00000650
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("dummy-rdbmsMT.cbl","3.2",0);
  return;
}


// ========================================
// Function: _dummmy
// Address:  00000670
// ========================================

void _dummmy(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _dummmy_
// Address:  00000710
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _dummmy_(int param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 local_1030 [8];
  undefined8 local_1028;
  undefined8 local_1020;
  long local_1018;
  int local_1010;
  undefined4 local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x71e;
  local_1010 = param_1;
  auVar3 = ____chkstk_darwin();
  local_1020 = auVar3._8_8_;
  lVar1 = -auVar3._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00003000;
  local_1028 = param_4;
  local_1018 = param_2;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_dummmy__initialized == 0) {
          local_100c = 0;
          goto LAB_00000b64;
        }
        if ((_dummmy__module != 0) && (*(int *)(_dummmy__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_00000b92;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb3a;
          _cob_fatal_error(1);
        }
        _dummmy__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb50;
        _cob_module_free(&_dummmy__module);
        _dummmy__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x7a6;
    iVar2 = _cob_module_global_enter(&_dummmy__module,local_1030,0,local_1010,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_dummmy__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_dummmy__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x999;
        _dummmy_module_init(_dummmy__module);
        *(undefined8 *)(_dummmy__module + 0x38) = 0;
        *(undefined8 *)(_dummmy__module + 0x40) = 0;
        *(undefined8 *)(_dummmy__module + 0x48) = 0;
        *(undefined8 *)(_dummmy__module + 0x98) = 0;
        *(undefined8 *)(_dummmy__module + 0xa0) = 0;
        *(undefined8 *)(_dummmy__module + 0xa8) = 0;
        *(undefined8 *)(_dummmy__module + 0xb0) = 0;
        *(undefined8 *)(_dummmy__module + 0xc0) = 0;
        *(undefined8 *)(_dummmy__module + 0xb8) = 0;
        *(undefined8 *)(_dummmy__module + 200) = 0;
        *(undefined8 *)(_dummmy__module + 0xd0) = 0;
        *(undefined8 *)(_dummmy__module + 0xd8) = 0;
        *(undefined8 *)(_dummmy__module + 0xe0) = 0;
        *(undefined8 *)(_dummmy__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa98;
        _cob_set_cancel(_dummmy__module);
        _dummmy__b_2 = 0;
        _dummmy__b_17 = s_dummy__3_02_01__0000219e[0];
        register0x00000001 = s_dummy__3_02_01__0000219e[1];
        register0x00000002 = s_dummy__3_02_01__0000219e[2];
        register0x00000003 = s_dummy__3_02_01__0000219e[3];
        register0x00000004 = s_dummy__3_02_01__0000219e[4];
        register0x00000005 = s_dummy__3_02_01__0000219e[5];
        register0x00000006 = s_dummy__3_02_01__0000219e[6];
        register0x00000007 = s_dummy__3_02_01__0000219e[7];
        DAT_000040c8 = s_dummy__3_02_01__0000219e[8];
        register0x00000001 = s_dummy__3_02_01__0000219e[9];
        register0x00000002 = s_dummy__3_02_01__0000219e[10];
        register0x00000003 = s_dummy__3_02_01__0000219e[0xb];
        DAT_000040cc = s_dummy__3_02_01__0000219e[0xc];
        register0x00000001 = s_dummy__3_02_01__0000219e[0xd];
        DAT_000040ce = s_dummy__3_02_01__0000219e[0xe];
        _dummmy__initialized = 1;
      }
      *(int *)(_dummmy__module + 0x60) = *(int *)(_dummmy__module + 0x60) + 1;
      __dummmy__last_b_18 = local_1018;
      __dummmy__last_b_89 = local_1020;
      __dummmy__last_b_95 = local_1028;
      switch(local_1010) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
        break;
      case 10:
        break;
      case 0xb:
        break;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      case 0xf:
        break;
      case 0x10:
        break;
      case 0x11:
        break;
      case 0x12:
        break;
      case 0x13:
        break;
      case 0x14:
        break;
      case 0x15:
        break;
      case 0x16:
        break;
      case 0x17:
        break;
      case 0x18:
        break;
      case 0x19:
        break;
      case 0x1a:
        break;
      case 0x1b:
        break;
      case 0x1c:
        break;
      default:
        if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_00000b92;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d3;
        _cob_fatal_error(8);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x92c;
      ___memset_chk(local_1018 + 7,0x39,2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x949;
      ___memset_chk(local_1018,0x39,3,0xffffffffffffffff);
      _dummmy__b_2 = 0x40;
      if (*(int *)(_dummmy__module + 0x60) != 0) {
        *(int *)(_dummmy__module + 0x60) = *(int *)(_dummmy__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x97c;
      _cob_module_leave(_dummmy__module);
      local_100c = _dummmy__b_2;
    }
    else {
      local_100c = 0xffffffff;
    }
  }
LAB_00000b64:
  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
    return local_100c;
  }
LAB_00000b92:
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)((long)&local_10 + lVar1) = 0xb97;
  ___stack_chk_fail();
}


// ========================================
// Function: _analMT
// Address:  00000c10
// ========================================

void _analMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(1,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _auditMT
// Address:  00000cc0
// ========================================

void _auditMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(2,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _delfolioMT
// Address:  00000d70
// ========================================

void _delfolioMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(3,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _deliveryMT
// Address:  00000e20
// ========================================

void _deliveryMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(4,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _dfltMT
// Address:  00000ed0
// ========================================

void _dfltMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(5,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _finalMT
// Address:  00000f80
// ========================================

void _finalMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(6,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _glbatchMT
// Address:  00001030
// ========================================

void _glbatchMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(7,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _glpostingMT
// Address:  000010e0
// ========================================

void _glpostingMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(8,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irsdfltMT
// Address:  00001190
// ========================================

void _irsdfltMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(9,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irsfinalMT
// Address:  00001240
// ========================================

void _irsfinalMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(10,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irsnominalMT
// Address:  000012f0
// ========================================

void _irsnominalMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0xb,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irspostingMT
// Address:  000013a0
// ========================================

void _irspostingMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0xc,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _nominalMT
// Address:  00001450
// ========================================

void _nominalMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0xd,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _otm3MT
// Address:  00001500
// ========================================

void _otm3MT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0xe,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _otm5MT
// Address:  000015b0
// ========================================

void _otm5MT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0xf,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _paymentsMT
// Address:  00001660
// ========================================

void _paymentsMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x10,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _plautogenMT
// Address:  00001710
// ========================================

void _plautogenMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x11,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _plinvoiceMT
// Address:  000017c0
// ========================================

void _plinvoiceMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x12,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _purchMT
// Address:  00001870
// ========================================

void _purchMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x13,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _salesMT
// Address:  00001920
// ========================================

void _salesMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x14,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _slautogenMT
// Address:  000019d0
// ========================================

void _slautogenMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x15,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _sldelinvnoMT
// Address:  00001a80
// ========================================

void _sldelinvnoMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x16,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _slinvoiceMT
// Address:  00001b30
// ========================================

void _slinvoiceMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x17,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _slpostingMT
// Address:  00001be0
// ========================================

void _slpostingMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x18,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _stockMT
// Address:  00001c90
// ========================================

void _stockMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x19,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _sys4MT
// Address:  00001d40
// ========================================

void _sys4MT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x1a,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _systemMT
// Address:  00001df0
// ========================================

void _systemMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x1b,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _valueMT
// Address:  00001ea0
// ========================================

void _valueMT(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _dummmy_(0x1c,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _dummmy_module_init
// Address:  00001f50
// ========================================

void _dummmy_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "dummmy";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:02";
  *(char **)(param_1 + 0x20) = "dummy-rdbmsMT.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x670;
  *(undefined8 *)(param_1 + 0x30) = 0x710;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db02;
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
// Address:  000020bf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00004000)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000020c5
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00004008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000020cb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00004010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000020d1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00004018)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000020d7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00004020)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000020dd
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00004028)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000020e3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00004030)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000020e9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00004038)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000020ef
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00004040)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000020f5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000020f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00004048)();
  return;
}



// Summary: 42 functions decompiled, 0 failed
