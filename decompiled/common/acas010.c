// Ghidra decompiled output for: common_acas010.dylib
// Decompiled at: Mon Apr 06 12:32:19 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas010.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas010
// Address:  00000710
// ========================================

void _acas010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 5;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_38 = param_1;
  }
  if (1 < _cob_call_params) {
    local_40 = param_2;
  }
  if (2 < _cob_call_params) {
    local_48 = param_3;
  }
  if (3 < _cob_call_params) {
    local_50 = param_4;
  }
  if (4 < _cob_call_params) {
    local_58 = param_5;
  }
  _acas010_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas010_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas010_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
               undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1060;
  code **local_1058;
  long local_1050;
  undefined8 local_1048;
  long local_1040;
  long local_1038;
  undefined8 local_1030;
  long local_1028;
  int local_1020;
  uint local_101c;
  code *local_1018;
  int local_1010;
  code *local_1008;
  undefined4 local_1000;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7fe;
  local_1020 = param_1;
  auVar5 = ____chkstk_darwin();
  local_1030 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00003000;
  local_1048 = param_6;
  local_1040 = param_5;
  local_1038 = param_4;
  local_1028 = param_2;
  if (local_1020 < 0) {
    if (local_1020 == -10) {
      local_101c = 0;
    }
    else {
      if (local_1020 != -0x14) {
        if (_acas010__initialized == 0) {
          local_101c = 0;
          goto LAB_000028a9;
        }
        if ((_acas010__module != (long *)0x0) && ((int)_acas010__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028e0;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2832;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas010__h_STOCK_AUDIT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2859;
          _cob_close(_acas010__h_STOCK_AUDIT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2869;
        _cob_file_free(&_acas010__h_STOCK_AUDIT,0);
        _acas010__call_fhlogger = (code *)0x0;
        _acas010__call_auditMT = (code *)0x0;
        _acas010__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2895;
        _cob_module_free(&_acas010__module);
        _acas010__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas010__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas010__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002467;
      if (_acas010__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2494;
        _acas010_module_init(_acas010__module);
        _acas010__module[7] = 0;
        _acas010__module[8] = (long)&_acas010__f_445;
        _acas010__module[9] = 0;
        _acas010__module[0x13] = 0;
        _acas010__module[0x14] = 0;
        _acas010__module[0x15] = 0;
        _acas010__module[0x16] = 0;
        _acas010__module[0x18] = 0;
        _acas010__module[0x17] = 0;
        _acas010__module[0x19] = 0;
        _acas010__module[0x1a] = 0;
        _acas010__module[0x1b] = 0;
        _acas010__module[0x1c] = 0;
        _acas010__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2596;
        _cob_set_cancel(_acas010__module);
        _acas010__b_2 = 0;
        _acas010__b_36 = s_acas010__3_02_09__00002cfb[0];
        _acas010__b_36_1._0_1_ = s_acas010__3_02_09__00002cfb[1];
        _acas010__b_36_1._1_1_ = s_acas010__3_02_09__00002cfb[2];
        _acas010__b_36_1._2_1_ = s_acas010__3_02_09__00002cfb[3];
        _acas010__b_36_1._3_1_ = s_acas010__3_02_09__00002cfb[4];
        _acas010__b_36_1._4_1_ = s_acas010__3_02_09__00002cfb[5];
        _acas010__b_36_1._5_1_ = s_acas010__3_02_09__00002cfb[6];
        _acas010__b_36_1._6_1_ = s_acas010__3_02_09__00002cfb[7];
        DAT_000043a8 = s_acas010__3_02_09__00002cfb[8];
        DAT_000043a8_1._0_1_ = s_acas010__3_02_09__00002cfb[9];
        DAT_000043a8_1._1_1_ = s_acas010__3_02_09__00002cfb[10];
        DAT_000043a8_1._2_1_ = s_acas010__3_02_09__00002cfb[0xb];
        DAT_000043a8_1._3_1_ = s_acas010__3_02_09__00002cfb[0xc];
        DAT_000043a8_1._4_1_ = s_acas010__3_02_09__00002cfb[0xd];
        DAT_000043a8_1._5_1_ = s_acas010__3_02_09__00002cfb[0xe];
        DAT_000043a8_1._6_1_ = s_acas010__3_02_09__00002cfb[0xf];
        DAT_000043b0 = s_acas010__3_02_09__00002cfb[0x10];
        _acas010__b_37 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25e5;
        _memset(&_acas010__b_38,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25fb;
        _memset(&_acas010__b_39,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2611;
        _memset(&_acas010__b_40,0x20,0x4b);
        _acas010__b_41 = 0x30;
        _acas010__b_43 = s_ST901_Note_error_and_hit_return_00002d0d[0];
        _acas010__b_43_1._0_1_ = s_ST901_Note_error_and_hit_return_00002d0d[1];
        _acas010__b_43_1._1_1_ = s_ST901_Note_error_and_hit_return_00002d0d[2];
        _acas010__b_43_1._2_1_ = s_ST901_Note_error_and_hit_return_00002d0d[3];
        _acas010__b_43_1._3_1_ = s_ST901_Note_error_and_hit_return_00002d0d[4];
        _acas010__b_43_1._4_1_ = s_ST901_Note_error_and_hit_return_00002d0d[5];
        _acas010__b_43_1._5_1_ = s_ST901_Note_error_and_hit_return_00002d0d[6];
        _acas010__b_43_1._6_1_ = s_ST901_Note_error_and_hit_return_00002d0d[7];
        DAT_00004458 = s_ST901_Note_error_and_hit_return_00002d0d[8];
        DAT_00004458_1._0_1_ = s_ST901_Note_error_and_hit_return_00002d0d[9];
        DAT_00004458_1._1_1_ = s_ST901_Note_error_and_hit_return_00002d0d[10];
        DAT_00004458_1._2_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0xb];
        DAT_00004458_1._3_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0xc];
        DAT_00004458_1._4_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0xd];
        DAT_00004458_1._5_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0xe];
        DAT_00004458_1._6_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0xf];
        DAT_00004460 = s_ST901_Note_error_and_hit_return_00002d0d[0x10];
        DAT_00004460_1._0_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x11];
        DAT_00004460_1._1_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x12];
        DAT_00004460_1._2_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x13];
        DAT_00004460_1._3_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x14];
        DAT_00004460_1._4_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x15];
        DAT_00004460_1._5_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x16];
        DAT_00004460_1._6_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x17];
        DAT_00004468 = s_ST901_Note_error_and_hit_return_00002d0d[0x18];
        DAT_00004468_1._0_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x19];
        DAT_00004468_1._1_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x1a];
        DAT_00004468_1._2_1_ = s_ST901_Note_error_and_hit_return_00002d0d[0x1b];
        DAT_0000446c = s_ST901_Note_error_and_hit_return_00002d0d[0x1c];
        DAT_0000446c_1 = s_ST901_Note_error_and_hit_return_00002d0d[0x1d];
        DAT_0000446e = s_ST901_Note_error_and_hit_return_00002d0d[0x1e];
        DAT_0000446f = s_ST902_Program_Error__Temp_rec___00002d2d[0];
        DAT_0000446f_1._0_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[1];
        DAT_0000446f_1._1_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[2];
        DAT_0000446f_1._2_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[3];
        DAT_0000446f_1._3_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[4];
        DAT_0000446f_1._4_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[5];
        DAT_0000446f_1._5_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[6];
        DAT_0000446f_1._6_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[7];
        DAT_00004477 = s_ST902_Program_Error__Temp_rec___00002d2d[8];
        DAT_00004477_1._0_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[9];
        DAT_00004477_1._1_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[10];
        DAT_00004477_1._2_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0xb];
        DAT_00004477_1._3_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0xc];
        DAT_00004477_1._4_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0xd];
        DAT_00004477_1._5_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0xe];
        DAT_00004477_1._6_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0xf];
        DAT_0000447f = s_ST902_Program_Error__Temp_rec___00002d2d[0x10];
        DAT_0000447f_1._0_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x11];
        DAT_0000447f_1._1_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x12];
        DAT_0000447f_1._2_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x13];
        DAT_0000447f_1._3_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x14];
        DAT_0000447f_1._4_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x15];
        DAT_0000447f_1._5_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x16];
        DAT_0000447f_1._6_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x17];
        DAT_00004487 = s_ST902_Program_Error__Temp_rec___00002d2d[0x18];
        DAT_00004487_1._0_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x19];
        DAT_00004487_1._1_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x1a];
        DAT_00004487_1._2_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x1b];
        DAT_00004487_1._3_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x1c];
        DAT_00004487_1._4_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x1d];
        DAT_00004487_1._5_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x1e];
        DAT_00004487_1._6_1_ = s_ST902_Program_Error__Temp_rec___00002d2d[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26b6;
        _memset(&_acas010__b_445,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26ca;
        _cob_file_malloc(&_acas010__h_STOCK_AUDIT,0,0);
        *_acas010__h_STOCK_AUDIT = "Stock-Audit";
        _acas010__h_STOCK_AUDIT[1] = &_acas010__h_STOCK_AUDIT_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2703;
        _memset(&_acas010__h_STOCK_AUDIT_status,0x30,2);
        _DAT_00004250 = &UNK_000016dc + local_1040;
        _acas010__h_STOCK_AUDIT[2] = &_acas010__f_407;
        _acas010__h_STOCK_AUDIT[3] = &_acas010__f_35;
        _acas010__h_STOCK_AUDIT[4] = 0;
        _acas010__h_STOCK_AUDIT[10] = 0x68;
        _acas010__h_STOCK_AUDIT[0xb] = 0x68;
        _acas010__h_STOCK_AUDIT[6] = 0;
        *(undefined1 *)((long)_acas010__h_STOCK_AUDIT + 0x6c) = 0;
        *(undefined1 *)((long)_acas010__h_STOCK_AUDIT + 0x6d) = 1;
        *(undefined1 *)((long)_acas010__h_STOCK_AUDIT + 0x6e) = 0;
        *(undefined1 *)((long)_acas010__h_STOCK_AUDIT + 0x6f) = 0;
        *(undefined1 *)(_acas010__h_STOCK_AUDIT + 0xe) = 1;
        *(undefined1 *)((long)_acas010__h_STOCK_AUDIT + 0x7c) = 0;
        *(undefined1 *)(_acas010__h_STOCK_AUDIT + 0xf) = 1;
        _acas010__initialized = 1;
      }
      *(int *)(_acas010__module + 0xc) = (int)_acas010__module[0xc] + 1;
      __acas010__last_b_65 = local_1028;
      __acas010__last_b_46 = local_1030;
      __acas010__last_b_323 = local_1038;
      __acas010__last_b_394 = local_1040;
      __acas010__last_b_439 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x35;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"13",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9af;
      iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_000009d8:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f5;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa19;
          ___memcpy_chk(local_1038,"998",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa3a;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          goto LAB_00001c27;
        }
LAB_00000ad3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf2;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb1a;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 != 0) goto LAB_00000b8f;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb3d;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 == 0) goto LAB_00000b8f;
          local_1058 = &local_1008;
          local_1000 = 0xf;
          local_1008 = (code *)0xb78;
LAB_00001cc3:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1ce9;
          ___memcpy_chk(local_1038 + 0x779,"23",2,0xffffffffffffffff);
        }
        else {
LAB_00000b8f:
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbad;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xbdf;
            ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
            local_1058 = &local_1008;
            local_1000 = 0xf;
            local_1008 = (code *)0xc15;
            goto LAB_00001cc3;
          }
          local_1058 = &local_1008;
          local_1000 = 0x11;
          local_1008 = (code *)0xc62;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d00;
        iVar2 = _cob_cmp_numdisp(&_acas010__b_38,4,0,0);
        if (iVar2 == 0) {
          _acas010__b_38 = s_0104_00002cdc[0];
          _acas010__b_38_1._0_1_ = s_0104_00002cdc[1];
          _acas010__b_38_1._1_1_ = s_0104_00002cdc[2];
          _acas010__b_38_1._2_1_ = s_0104_00002cdc[3];
          _acas010__b_39 = s_0104_00002cdc[0];
          _acas010__b_39_1._0_1_ = s_0104_00002cdc[1];
          _acas010__b_39_1._1_1_ = s_0104_00002cdc[2];
          _acas010__b_39_1._2_1_ = s_0104_00002cdc[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d39;
          iVar2 = _memcmp(&_acas010__b_38,&_acas010__b_39,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1d5d;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1d7e;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d96;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1db5;
            _memset(&_acas010__b_40,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1dc5;
            _cob_string_init(&_acas010__f_40,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1dce;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1dda;
            _cob_string_append(&_acas010__f_45);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1de3;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1def;
            _cob_string_append(&_acas010__f_38);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1df8;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e04;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e0d;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e19;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e22;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e2e;
            _cob_string_append(&_acas010__f_39);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e33;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e54;
            _cob_display_field(&_acas010__f_40,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e75;
            _cob_display_field(&_acas010__f_44,0x200,"p",&_c_8);
            _DAT_00004220 = local_1038 + 0x44d;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e9c;
            _cob_move(&_acas010__f_40,&_acas010__f_345);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1eb2;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x16;
              local_1058[2] = (code *)&DAT_00001eed;
              local_1058 = local_1058 + 2;
              goto LAB_0000226a;
            }
            _DAT_00004208 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f33;
            _cob_accept_field(&_acas010__f_340,0,"p",&_c_9);
            goto LAB_0000238d;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f65;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f92;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fbf;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fec;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2019;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2046;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x11) {
          local_1060 = *local_1058;
          goto LAB_000028d7;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2088;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x20b0;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1058 + 3) = 0x13;
            local_1058[2] = (code *)&LAB_000020e8;
            local_1058 = local_1058 + 2;
          }
        }
        _DAT_000041d8 = local_1038;
        local_28 = &_acas010__f_323;
        _DAT_00004268 = local_1048;
        local_20 = &_acas010__f_439;
        _DAT_000041a8 = local_1030;
        local_18 = &_acas010__f_46;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas010__call_auditMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2215;
          _acas010__call_auditMT = (code *)_cob_resolve_cobol("auditMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x223a;
        _acas010__b_2 = (*_acas010__call_auditMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1058 + 1) == 0x13) {
          local_1060 = *local_1058;
          goto LAB_000028d7;
        }
LAB_0000238d:
        if (*(int *)(local_1058 + 1) == 0xf) {
          local_1060 = *local_1058;
LAB_000028d7:
                    /* WARNING: Could not recover jumptable at 0x000028de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1060)();
          return uVar3;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d3;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,9,0);
        if (iVar2 == 0) goto LAB_000009d8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa63;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,8,0);
        if (iVar2 != 0) goto LAB_00000ad3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa85;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 == 0) goto LAB_00000ad3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa9;
        ___memcpy_chk(local_1038,"996",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaca;
        ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
LAB_00001c27:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c3d;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x16;
          local_1008 = (code *)&LAB_00001c78;
          local_1058 = &local_1008;
LAB_0000226a:
          _DAT_000041d8 = local_1038;
          local_28 = &_acas010__f_323;
          _DAT_00004268 = local_1048;
          local_20 = &_acas010__f_439;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas010__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2344;
            _acas010__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2362;
          _acas010__b_2 = (*_acas010__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x16) {
            local_1060 = *local_1058;
            goto LAB_000028d7;
          }
          goto LAB_0000238d;
        }
        if (local_1010 == 0xc) {
          local_1060 = local_1018;
          goto LAB_000028d7;
        }
        if (*_acas010__module == 0) goto LAB_00001cc3;
      }
      if ((int)_acas010__module[0xc] != 0) {
        *(int *)(_acas010__module + 0xc) = (int)_acas010__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x23db;
      _cob_module_leave(_acas010__module);
      local_101c = _acas010__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_000028a9:
  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000028e0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000028e5;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas010_module_init
// Address:  000028f0
// ========================================

void _acas010_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas010";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:42";
  *(char **)(param_1 + 0x20) = "acas010.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da62;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 5;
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
// Address:  00002a5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00004000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00002a65
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00004008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00002a6b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00004010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00002a71
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00004018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002a77
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00004020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00002a7d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00004028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002a83
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00004030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002a89
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00004038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002a8f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00004040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002a95
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00004048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002a9b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00004050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002aa1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00004058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002aa7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00004060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002aad
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00004068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002ab3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00004070)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00002ab9
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00004078)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002abf
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002abf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00004080)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002ac5
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00004088)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002acb
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002acb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00004090)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002ad1
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00004098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002ad7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ad7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000040a0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002add
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002add. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000040a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002ae3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ae3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000040b0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002ae9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ae9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000040b8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002aef
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000040c0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002af5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002af5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000040c8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002afb
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002afb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000040d0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002b01
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000040d8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002b07
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002b07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000040e0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002b0d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002b0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000040e8)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00002b13
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002b13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000040f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
