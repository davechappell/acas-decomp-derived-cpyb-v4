// Ghidra decompiled output for: common_acas008.dylib
// Decompiled at: Mon Apr 06 12:32:07 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas008.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas008
// Address:  00000710
// ========================================

void _acas008(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas008_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas008_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas008_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas008__initialized == 0) {
          local_101c = 0;
          goto LAB_00002888;
        }
        if ((_acas008__module != (long *)0x0) && ((int)_acas008__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028bf;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x280e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas008__h_IRS_POST_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2835;
          _cob_close(_acas008__h_IRS_POST_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2848;
        _cob_file_free(&_acas008__h_IRS_POST_FILE,&_acas008__k_IRS_POST_FILE);
        _acas008__call_fhlogger = (code *)0x0;
        _acas008__call_slpostingMT = (code *)0x0;
        _acas008__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2874;
        _cob_module_free(&_acas008__module);
        _acas008__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas008__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas008__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002410;
      if (_acas008__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x243d;
        _acas008_module_init(_acas008__module);
        _acas008__module[7] = 0;
        _acas008__module[8] = (long)&_acas008__f_434;
        _acas008__module[9] = 0;
        _acas008__module[0x13] = 0;
        _acas008__module[0x14] = 0;
        _acas008__module[0x15] = 0;
        _acas008__module[0x16] = 0;
        _acas008__module[0x18] = 0;
        _acas008__module[0x17] = 0;
        _acas008__module[0x19] = 0;
        _acas008__module[0x1a] = 0;
        _acas008__module[0x1b] = 0;
        _acas008__module[0x1c] = 0;
        _acas008__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x253f;
        _cob_set_cancel(_acas008__module);
        _acas008__b_2 = 0;
        _acas008__b_31 = s_acas008__3_02_11__00002ce6[0];
        _acas008__b_31_1._0_1_ = s_acas008__3_02_11__00002ce6[1];
        _acas008__b_31_1._1_1_ = s_acas008__3_02_11__00002ce6[2];
        _acas008__b_31_1._2_1_ = s_acas008__3_02_11__00002ce6[3];
        _acas008__b_31_1._3_1_ = s_acas008__3_02_11__00002ce6[4];
        _acas008__b_31_1._4_1_ = s_acas008__3_02_11__00002ce6[5];
        _acas008__b_31_1._5_1_ = s_acas008__3_02_11__00002ce6[6];
        _acas008__b_31_1._6_1_ = s_acas008__3_02_11__00002ce6[7];
        DAT_000043a8 = s_acas008__3_02_11__00002ce6[8];
        DAT_000043a8_1._0_1_ = s_acas008__3_02_11__00002ce6[9];
        DAT_000043a8_1._1_1_ = s_acas008__3_02_11__00002ce6[10];
        DAT_000043a8_1._2_1_ = s_acas008__3_02_11__00002ce6[0xb];
        DAT_000043a8_1._3_1_ = s_acas008__3_02_11__00002ce6[0xc];
        DAT_000043a8_1._4_1_ = s_acas008__3_02_11__00002ce6[0xd];
        DAT_000043a8_1._5_1_ = s_acas008__3_02_11__00002ce6[0xe];
        DAT_000043a8_1._6_1_ = s_acas008__3_02_11__00002ce6[0xf];
        DAT_000043b0 = s_acas008__3_02_11__00002ce6[0x10];
        DAT_000043b0_1._0_1_ = s_acas008__3_02_11__00002ce6[0x11];
        DAT_000043b0_1._1_1_ = s_acas008__3_02_11__00002ce6[0x12];
        DAT_000043b0_1._2_1_ = s_acas008__3_02_11__00002ce6[0x13];
        _acas008__b_32 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x258e;
        _memset(&_acas008__b_33,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25a4;
        _memset(&_acas008__b_34,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25ba;
        _memset(&_acas008__b_35,0x20,0x4b);
        _acas008__b_36 = 0x30;
        _acas008__b_38 = s_IR901_Note_error_and_hit_return_00002cfb[0];
        _acas008__b_38_1._0_1_ = s_IR901_Note_error_and_hit_return_00002cfb[1];
        _acas008__b_38_1._1_1_ = s_IR901_Note_error_and_hit_return_00002cfb[2];
        _acas008__b_38_1._2_1_ = s_IR901_Note_error_and_hit_return_00002cfb[3];
        _acas008__b_38_1._3_1_ = s_IR901_Note_error_and_hit_return_00002cfb[4];
        _acas008__b_38_1._4_1_ = s_IR901_Note_error_and_hit_return_00002cfb[5];
        _acas008__b_38_1._5_1_ = s_IR901_Note_error_and_hit_return_00002cfb[6];
        _acas008__b_38_1._6_1_ = s_IR901_Note_error_and_hit_return_00002cfb[7];
        DAT_00004458 = s_IR901_Note_error_and_hit_return_00002cfb[8];
        DAT_00004458_1._0_1_ = s_IR901_Note_error_and_hit_return_00002cfb[9];
        DAT_00004458_1._1_1_ = s_IR901_Note_error_and_hit_return_00002cfb[10];
        DAT_00004458_1._2_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0xb];
        DAT_00004458_1._3_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0xc];
        DAT_00004458_1._4_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0xd];
        DAT_00004458_1._5_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0xe];
        DAT_00004458_1._6_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0xf];
        DAT_00004460 = s_IR901_Note_error_and_hit_return_00002cfb[0x10];
        DAT_00004460_1._0_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x11];
        DAT_00004460_1._1_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x12];
        DAT_00004460_1._2_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x13];
        DAT_00004460_1._3_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x14];
        DAT_00004460_1._4_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x15];
        DAT_00004460_1._5_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x16];
        DAT_00004460_1._6_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x17];
        DAT_00004468 = s_IR901_Note_error_and_hit_return_00002cfb[0x18];
        DAT_00004468_1._0_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x19];
        DAT_00004468_1._1_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x1a];
        DAT_00004468_1._2_1_ = s_IR901_Note_error_and_hit_return_00002cfb[0x1b];
        DAT_0000446c = s_IR901_Note_error_and_hit_return_00002cfb[0x1c];
        DAT_0000446c_1 = s_IR901_Note_error_and_hit_return_00002cfb[0x1d];
        DAT_0000446e = s_IR901_Note_error_and_hit_return_00002cfb[0x1e];
        DAT_0000446f = s_IR902_Program_Error__Temp_rec___00002d1b[0];
        DAT_0000446f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[1];
        DAT_0000446f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[2];
        DAT_0000446f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[3];
        DAT_0000446f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[4];
        DAT_0000446f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[5];
        DAT_0000446f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[6];
        DAT_0000446f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[7];
        DAT_00004477 = s_IR902_Program_Error__Temp_rec___00002d1b[8];
        DAT_00004477_1._0_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[9];
        DAT_00004477_1._1_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[10];
        DAT_00004477_1._2_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0xb];
        DAT_00004477_1._3_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0xc];
        DAT_00004477_1._4_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0xd];
        DAT_00004477_1._5_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0xe];
        DAT_00004477_1._6_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0xf];
        DAT_0000447f = s_IR902_Program_Error__Temp_rec___00002d1b[0x10];
        DAT_0000447f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x11];
        DAT_0000447f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x12];
        DAT_0000447f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x13];
        DAT_0000447f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x14];
        DAT_0000447f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x15];
        DAT_0000447f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x16];
        DAT_0000447f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x17];
        DAT_00004487 = s_IR902_Program_Error__Temp_rec___00002d1b[0x18];
        DAT_00004487_1._0_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x19];
        DAT_00004487_1._1_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x1a];
        DAT_00004487_1._2_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x1b];
        DAT_00004487_1._3_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x1c];
        DAT_00004487_1._4_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x1d];
        DAT_00004487_1._5_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x1e];
        DAT_00004487_1._6_1_ = s_IR902_Program_Error__Temp_rec___00002d1b[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x265f;
        _memset(&_acas008__b_434,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2679;
        _cob_file_malloc(&_acas008__h_IRS_POST_FILE,&_acas008__k_IRS_POST_FILE,1,0);
        *_acas008__k_IRS_POST_FILE = &_acas008__f_18;
        *(undefined4 *)((long)_acas008__k_IRS_POST_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas008__k_IRS_POST_FILE + 0x1c) = 0;
        *_acas008__h_IRS_POST_FILE = "irs-post-file";
        _acas008__h_IRS_POST_FILE[1] = &_acas008__h_IRS_POST_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26df;
        _memset(&_acas008__h_IRS_POST_FILE_status,0x30,2);
        _DAT_00004250 = &UNK_000012b4 + local_1040;
        _acas008__h_IRS_POST_FILE[2] = &_acas008__f_394;
        _acas008__h_IRS_POST_FILE[3] = &_acas008__f_30;
        _acas008__h_IRS_POST_FILE[4] = 0;
        _acas008__h_IRS_POST_FILE[10] = 0x54;
        _acas008__h_IRS_POST_FILE[0xb] = 0x54;
        _acas008__h_IRS_POST_FILE[6] = 0;
        *(undefined1 *)((long)_acas008__h_IRS_POST_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas008__h_IRS_POST_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas008__h_IRS_POST_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas008__h_IRS_POST_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas008__h_IRS_POST_FILE + 0xe) = 1;
        *(undefined1 *)((long)_acas008__h_IRS_POST_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas008__h_IRS_POST_FILE + 0xf) = 1;
        _acas008__initialized = 1;
      }
      *(int *)(_acas008__module + 0xc) = (int)_acas008__module[0xc] + 1;
      __acas008__last_b_54 = local_1028;
      __acas008__last_b_41 = local_1030;
      __acas008__last_b_312 = local_1038;
      __acas008__last_b_383 = local_1040;
      __acas008__last_b_428 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x31;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"15",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9af;
      iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_00000a20:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3f;
        ___memcpy_chk(local_1038,"988",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa60;
        ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c7d;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x16;
          local_1008 = (code *)&LAB_00001cb8;
          local_1058 = &local_1008;
LAB_00002213:
          _DAT_000041f0 = local_1038;
          local_28 = &_acas008__f_312;
          _DAT_00004268 = local_1048;
          local_20 = &_acas008__f_428;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas008__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x22ed;
            _acas008__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x230b;
          _acas008__b_2 = (*_acas008__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x16) {
            local_1060 = *local_1058;
            goto LAB_000028b6;
          }
          goto LAB_00002336;
        }
        if (local_1010 == 0xd) {
          local_1060 = local_1018;
          goto LAB_000028b6;
        }
        if (*_acas008__module == 0) {
LAB_00001d03:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d29;
          ___memcpy_chk(local_1038 + 0x779,"25",2,0xffffffffffffffff);
          goto LAB_00001d29;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d3;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,7,0);
        if (iVar2 == 0) goto LAB_00000a20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f7;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,9,0);
        if (iVar2 == 0) goto LAB_00000a20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1b;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,8,0);
        if (iVar2 == 0) goto LAB_00000a20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa86;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xaae;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 != 0) goto LAB_00000b4d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xad5;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 == 0) goto LAB_00000b4d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb00;
          ___memcpy_chk(local_1038 + 0x80e,"06",2,0xffffffffffffffff);
          local_1058 = &local_1008;
          local_1000 = 0x10;
          local_1008 = (code *)0xb36;
          goto LAB_00001d03;
        }
LAB_00000b4d:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6b;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb9d;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1058 = &local_1008;
          local_1000 = 0x10;
          local_1008 = (code *)0xbd3;
          goto LAB_00001d03;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc09;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,6,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc2c;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xc57;
            ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
            *(undefined1 *)(local_1038 + 0x810) = 0x33;
          }
        }
        local_1058 = &local_1008;
        local_1000 = 0x12;
        local_1008 = (code *)0xc9b;
LAB_00001d29:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d40;
        iVar2 = _cob_cmp_numdisp(&_acas008__b_33,4,0,0);
        if (iVar2 == 0) {
          _acas008__b_33 = s_0084_00002cc6[0];
          _acas008__b_33_1._0_1_ = s_0084_00002cc6[1];
          _acas008__b_33_1._1_1_ = s_0084_00002cc6[2];
          _acas008__b_33_1._2_1_ = s_0084_00002cc6[3];
          _acas008__b_34 = s_0084_00002cc6[0];
          _acas008__b_34_1._0_1_ = s_0084_00002cc6[1];
          _acas008__b_34_1._1_1_ = s_0084_00002cc6[2];
          _acas008__b_34_1._2_1_ = s_0084_00002cc6[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d79;
          iVar2 = _memcmp(&_acas008__b_33,&_acas008__b_34,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1d9d;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1dbe;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1dd6;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1df5;
            _memset(&_acas008__b_35,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e05;
            _cob_string_init(&_acas008__f_35,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e0e;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e1a;
            _cob_string_append(&_acas008__f_40);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e23;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e2f;
            _cob_string_append(&_acas008__f_33);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e38;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e44;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e4d;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e59;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e62;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e6e;
            _cob_string_append(&_acas008__f_34);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e73;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e94;
            _cob_display_field(&_acas008__f_35,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1eb5;
            _cob_display_field(&_acas008__f_39,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1ecb;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x16;
              local_1058[2] = (code *)&DAT_00001f06;
              local_1058 = local_1058 + 2;
              goto LAB_00002213;
            }
            _DAT_00004220 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f4c;
            _cob_accept_field(&_acas008__f_329,0,"p",&_c_9);
            goto LAB_00002336;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f7e;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fab;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fd8;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2005;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2032;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x205f;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x12) {
          local_1060 = *local_1058;
          goto LAB_000028b6;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x20a1;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x20c5;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x20f0;
            ___memcpy_chk(local_1038 + 0x80e,"06",2,0xffffffffffffffff);
          }
        }
        _DAT_000041f0 = local_1038;
        local_28 = &_acas008__f_312;
        _DAT_00004268 = local_1048;
        local_20 = &_acas008__f_428;
        _DAT_000041c0 = local_1030;
        local_18 = &_acas008__f_41;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas008__call_slpostingMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x21e3;
          _acas008__call_slpostingMT = (code *)_cob_resolve_cobol("slpostingMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2208;
        _acas008__b_2 = (*_acas008__call_slpostingMT)(local_1038,local_1048,local_1030);
LAB_00002336:
        if (*(int *)(local_1058 + 1) == 0x10) {
          local_1060 = *local_1058;
LAB_000028b6:
                    /* WARNING: Could not recover jumptable at 0x000028bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1060)();
          return uVar3;
        }
      }
      if ((int)_acas008__module[0xc] != 0) {
        *(int *)(_acas008__module + 0xc) = (int)_acas008__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2384;
      _cob_module_leave(_acas008__module);
      local_101c = _acas008__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00002888:
  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000028bf:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000028c4;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas008_module_init
// Address:  000028d0
// ========================================

void _acas008_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas008";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:41";
  *(char **)(param_1 + 0x20) = "acas008.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da61;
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
// Address:  00002a3f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00004000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00002a45
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00004008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00002a4b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00004010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00002a51
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00004018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002a57
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00004020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00002a5d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00004028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002a63
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00004030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002a69
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00004038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002a6f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00004040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002a75
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00004048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002a7b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00004050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002a81
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00004058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002a87
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00004060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002a8d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00004068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002a93
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00004070)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00002a99
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00004078)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002a9f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00004080)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002aa5
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00004088)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002aab
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00004090)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002ab1
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00004098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002ab7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000040a0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002abd
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002abd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000040a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002ac3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000040b0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002ac9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ac9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000040b8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002acf
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002acf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000040c0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002ad5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ad5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000040c8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002adb
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002adb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000040d0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002ae1
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000040d8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002ae7
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000040e0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002aed
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002aed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000040e8)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00002af3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002af3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000040f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
