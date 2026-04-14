// Ghidra decompiled output for: common_acasirsub5.dylib
// Decompiled at: Mon Apr 06 12:36:29 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acasirsub5.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acasirsub5
// Address:  00000710
// ========================================

void _acasirsub5(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acasirsub5_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acasirsub5_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acasirsub5_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
  undefined *local_1018;
  undefined4 local_1010;
  code *local_1008;
  int local_1000;
  code *local_ff8;
  int local_ff0;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7fe;
  local_1020 = param_1;
  auVar5 = ____chkstk_darwin();
  local_1030 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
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
        if (_acasirsub5__initialized == 0) {
          local_101c = 0;
          goto LAB_00003116;
        }
        if ((_acasirsub5__module != 0) && (*(int *)(_acasirsub5__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000314d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x309f;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acasirsub5__h_FINAL_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x30c6;
          _cob_close(_acasirsub5__h_FINAL_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30d6;
        _cob_file_free(&_acasirsub5__h_FINAL_FILE,0);
        _acasirsub5__call_fhlogger = (code *)0x0;
        _acasirsub5__call_irsfinalMT = (code *)0x0;
        _acasirsub5__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3102;
        _cob_module_free(&_acasirsub5__module);
        _acasirsub5__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acasirsub5__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      *(undefined ***)(_acasirsub5__module + 8) = &local_28;
      local_1010 = 0;
      local_1018 = &DAT_00002c16;
      if (_acasirsub5__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2c43;
        _acasirsub5_module_init(_acasirsub5__module);
        *(undefined8 *)(_acasirsub5__module + 0x38) = 0;
        *(undefined **)(_acasirsub5__module + 0x40) = &_acasirsub5__f_475;
        *(undefined8 *)(_acasirsub5__module + 0x48) = 0;
        *(undefined8 *)(_acasirsub5__module + 0x98) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xa0) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xa8) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xb0) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xc0) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xb8) = 0;
        *(undefined8 *)(_acasirsub5__module + 200) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xd0) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xd8) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xe0) = 0;
        *(undefined8 *)(_acasirsub5__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d45;
        _cob_set_cancel(_acasirsub5__module);
        _acasirsub5__b_2 = 0;
        _acasirsub5__b_19 = s_acasirsub5__3_02_11__00003599[0];
        _acasirsub5__b_19_1._0_1_ = s_acasirsub5__3_02_11__00003599[1];
        _acasirsub5__b_19_1._1_1_ = s_acasirsub5__3_02_11__00003599[2];
        _acasirsub5__b_19_1._2_1_ = s_acasirsub5__3_02_11__00003599[3];
        _acasirsub5__b_19_1._3_1_ = s_acasirsub5__3_02_11__00003599[4];
        _acasirsub5__b_19_1._4_1_ = s_acasirsub5__3_02_11__00003599[5];
        _acasirsub5__b_19_1._5_1_ = s_acasirsub5__3_02_11__00003599[6];
        _acasirsub5__b_19_1._6_1_ = s_acasirsub5__3_02_11__00003599[7];
        DAT_00005608 = s_acasirsub5__3_02_11__00003599[8];
        DAT_00005608_1._0_1_ = s_acasirsub5__3_02_11__00003599[9];
        DAT_00005608_1._1_1_ = s_acasirsub5__3_02_11__00003599[10];
        DAT_00005608_1._2_1_ = s_acasirsub5__3_02_11__00003599[0xb];
        DAT_00005608_1._3_1_ = s_acasirsub5__3_02_11__00003599[0xc];
        DAT_00005608_1._4_1_ = s_acasirsub5__3_02_11__00003599[0xd];
        DAT_00005608_1._5_1_ = s_acasirsub5__3_02_11__00003599[0xe];
        DAT_00005608_1._6_1_ = s_acasirsub5__3_02_11__00003599[0xf];
        DAT_00005610 = s_acasirsub5__3_02_11__00003599[0x10];
        DAT_00005610_1._0_1_ = s_acasirsub5__3_02_11__00003599[0x11];
        DAT_00005610_1._1_1_ = s_acasirsub5__3_02_11__00003599[0x12];
        DAT_00005610_1._2_1_ = s_acasirsub5__3_02_11__00003599[0x13];
        _acasirsub5__b_20 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d94;
        _memset(&_acasirsub5__b_21,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2daa;
        _memset(&_acasirsub5__b_22,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2dc0;
        _memset(&_acasirsub5__b_23,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2dd6;
        _memset(&_acasirsub5__b_24,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2dec;
        _memset(&_acasirsub5__b_25,0x20,0x4b);
        _acasirsub5__b_26 = 0x30;
        _acasirsub5__b_28 = s_IR901_Note_error_and_hit_return_000035ae[0];
        _acasirsub5__b_28_1._0_1_ = s_IR901_Note_error_and_hit_return_000035ae[1];
        _acasirsub5__b_28_1._1_1_ = s_IR901_Note_error_and_hit_return_000035ae[2];
        _acasirsub5__b_28_1._2_1_ = s_IR901_Note_error_and_hit_return_000035ae[3];
        _acasirsub5__b_28_1._3_1_ = s_IR901_Note_error_and_hit_return_000035ae[4];
        _acasirsub5__b_28_1._4_1_ = s_IR901_Note_error_and_hit_return_000035ae[5];
        _acasirsub5__b_28_1._5_1_ = s_IR901_Note_error_and_hit_return_000035ae[6];
        _acasirsub5__b_28_1._6_1_ = s_IR901_Note_error_and_hit_return_000035ae[7];
        DAT_000056d8 = s_IR901_Note_error_and_hit_return_000035ae[8];
        DAT_000056d8_1._0_1_ = s_IR901_Note_error_and_hit_return_000035ae[9];
        DAT_000056d8_1._1_1_ = s_IR901_Note_error_and_hit_return_000035ae[10];
        DAT_000056d8_1._2_1_ = s_IR901_Note_error_and_hit_return_000035ae[0xb];
        DAT_000056d8_1._3_1_ = s_IR901_Note_error_and_hit_return_000035ae[0xc];
        DAT_000056d8_1._4_1_ = s_IR901_Note_error_and_hit_return_000035ae[0xd];
        DAT_000056d8_1._5_1_ = s_IR901_Note_error_and_hit_return_000035ae[0xe];
        DAT_000056d8_1._6_1_ = s_IR901_Note_error_and_hit_return_000035ae[0xf];
        DAT_000056e0 = s_IR901_Note_error_and_hit_return_000035ae[0x10];
        DAT_000056e0_1._0_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x11];
        DAT_000056e0_1._1_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x12];
        DAT_000056e0_1._2_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x13];
        DAT_000056e0_1._3_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x14];
        DAT_000056e0_1._4_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x15];
        DAT_000056e0_1._5_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x16];
        DAT_000056e0_1._6_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x17];
        DAT_000056e8 = s_IR901_Note_error_and_hit_return_000035ae[0x18];
        DAT_000056e8_1._0_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x19];
        DAT_000056e8_1._1_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x1a];
        DAT_000056e8_1._2_1_ = s_IR901_Note_error_and_hit_return_000035ae[0x1b];
        DAT_000056ec = s_IR901_Note_error_and_hit_return_000035ae[0x1c];
        DAT_000056ec_1 = s_IR901_Note_error_and_hit_return_000035ae[0x1d];
        DAT_000056ee = s_IR901_Note_error_and_hit_return_000035ae[0x1e];
        DAT_000056ef = s_IR902_Program_Error__Temp_rec___000035ce[0];
        DAT_000056ef_1._0_1_ = s_IR902_Program_Error__Temp_rec___000035ce[1];
        DAT_000056ef_1._1_1_ = s_IR902_Program_Error__Temp_rec___000035ce[2];
        DAT_000056ef_1._2_1_ = s_IR902_Program_Error__Temp_rec___000035ce[3];
        DAT_000056ef_1._3_1_ = s_IR902_Program_Error__Temp_rec___000035ce[4];
        DAT_000056ef_1._4_1_ = s_IR902_Program_Error__Temp_rec___000035ce[5];
        DAT_000056ef_1._5_1_ = s_IR902_Program_Error__Temp_rec___000035ce[6];
        DAT_000056ef_1._6_1_ = s_IR902_Program_Error__Temp_rec___000035ce[7];
        DAT_000056f7 = s_IR902_Program_Error__Temp_rec___000035ce[8];
        DAT_000056f7_1._0_1_ = s_IR902_Program_Error__Temp_rec___000035ce[9];
        DAT_000056f7_1._1_1_ = s_IR902_Program_Error__Temp_rec___000035ce[10];
        DAT_000056f7_1._2_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0xb];
        DAT_000056f7_1._3_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0xc];
        DAT_000056f7_1._4_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0xd];
        DAT_000056f7_1._5_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0xe];
        DAT_000056f7_1._6_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0xf];
        DAT_000056ff = s_IR902_Program_Error__Temp_rec___000035ce[0x10];
        DAT_000056ff_1._0_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x11];
        DAT_000056ff_1._1_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x12];
        DAT_000056ff_1._2_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x13];
        DAT_000056ff_1._3_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x14];
        DAT_000056ff_1._4_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x15];
        DAT_000056ff_1._5_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x16];
        DAT_000056ff_1._6_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x17];
        DAT_00005707 = s_IR902_Program_Error__Temp_rec___000035ce[0x18];
        DAT_00005707_1._0_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x19];
        DAT_00005707_1._1_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x1a];
        DAT_00005707_1._2_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x1b];
        DAT_00005707_1._3_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x1c];
        DAT_00005707_1._4_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x1d];
        DAT_00005707_1._5_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x1e];
        DAT_00005707_1._6_1_ = s_IR902_Program_Error__Temp_rec___000035ce[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2e97;
        _memcpy(&DAT_0000570f,"IR921 Failure to read Final File rec. !",0x27);
        DAT_00005736 = s_IR922_Failure_to_read_Final_File_00003617[0];
        DAT_00005736_1._0_1_ = s_IR922_Failure_to_read_Final_File_00003617[1];
        DAT_00005736_1._1_1_ = s_IR922_Failure_to_read_Final_File_00003617[2];
        DAT_00005736_1._2_1_ = s_IR922_Failure_to_read_Final_File_00003617[3];
        DAT_00005736_1._3_1_ = s_IR922_Failure_to_read_Final_File_00003617[4];
        DAT_00005736_1._4_1_ = s_IR922_Failure_to_read_Final_File_00003617[5];
        DAT_00005736_1._5_1_ = s_IR922_Failure_to_read_Final_File_00003617[6];
        DAT_00005736_1._6_1_ = s_IR922_Failure_to_read_Final_File_00003617[7];
        DAT_0000573e = s_IR922_Failure_to_read_Final_File_00003617[8];
        DAT_0000573e_1._0_1_ = s_IR922_Failure_to_read_Final_File_00003617[9];
        DAT_0000573e_1._1_1_ = s_IR922_Failure_to_read_Final_File_00003617[10];
        DAT_0000573e_1._2_1_ = s_IR922_Failure_to_read_Final_File_00003617[0xb];
        DAT_0000573e_1._3_1_ = s_IR922_Failure_to_read_Final_File_00003617[0xc];
        DAT_0000573e_1._4_1_ = s_IR922_Failure_to_read_Final_File_00003617[0xd];
        DAT_0000573e_1._5_1_ = s_IR922_Failure_to_read_Final_File_00003617[0xe];
        DAT_0000573e_1._6_1_ = s_IR922_Failure_to_read_Final_File_00003617[0xf];
        DAT_00005746 = s_IR922_Failure_to_read_Final_File_00003617[0x10];
        DAT_00005746_1._0_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x11];
        DAT_00005746_1._1_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x12];
        DAT_00005746_1._2_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x13];
        DAT_00005746_1._3_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x14];
        DAT_00005746_1._4_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x15];
        DAT_00005746_1._5_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x16];
        DAT_00005746_1._6_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x17];
        DAT_0000574e = s_IR922_Failure_to_read_Final_File_00003617[0x18];
        DAT_0000574e_1._0_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x19];
        DAT_0000574e_1._1_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x1a];
        DAT_0000574e_1._2_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x1b];
        DAT_0000574e_1._3_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x1c];
        DAT_0000574e_1._4_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x1d];
        DAT_0000574e_1._5_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x1e];
        DAT_0000574e_1._6_1_ = s_IR922_Failure_to_read_Final_File_00003617[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2eee;
        _memcpy(&DAT_00005756,"IR923 Failure to open o/p Final File",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f0d;
        _memcpy(&DAT_0000577a,"IR924 Failure to write Final File",0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f23;
        _memset(&_acasirsub5__b_475,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f37;
        _cob_file_malloc(&_acasirsub5__h_FINAL_FILE,0,0);
        *_acasirsub5__h_FINAL_FILE = "Final-File";
        _acasirsub5__h_FINAL_FILE[1] = &_acasirsub5__h_FINAL_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f70;
        _memset(&_acasirsub5__h_FINAL_FILE_status,0x30,2);
        _DAT_00005290 = local_1040 + 0x4ce4;
        _acasirsub5__h_FINAL_FILE[2] = &_acasirsub5__f_463;
        _acasirsub5__h_FINAL_FILE[3] = &_acasirsub5__f_18;
        _acasirsub5__h_FINAL_FILE[4] = 0;
        _acasirsub5__h_FINAL_FILE[10] = 0;
        _acasirsub5__h_FINAL_FILE[0xb] = 0x28f;
        _acasirsub5__h_FINAL_FILE[6] = 0;
        *(undefined1 *)((long)_acasirsub5__h_FINAL_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_acasirsub5__h_FINAL_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_acasirsub5__h_FINAL_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasirsub5__h_FINAL_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasirsub5__h_FINAL_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasirsub5__h_FINAL_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasirsub5__h_FINAL_FILE + 0xf) = 1;
        _acasirsub5__initialized = 1;
      }
      *(int *)(_acasirsub5__module + 0x60) = *(int *)(_acasirsub5__module + 0x60) + 1;
      __acasirsub5__last_b_95 = local_1028;
      __acasirsub5__last_b_35 = local_1030;
      __acasirsub5__last_b_353 = local_1038;
      __acasirsub5__last_b_424 = local_1040;
      __acasirsub5__last_b_469 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x31;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"14",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ae;
      iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
      if (iVar2 == 0) {
        local_1000 = 0xe;
        local_1008 = (code *)&DAT_00000a63;
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e0;
        ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
        local_1000 = 0xc;
        local_1008 = (code *)&LAB_00000a16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1a75;
        ___memcpy_chk(local_1038 + 0x779,"24",2,0xffffffffffffffff);
      }
      local_1058 = &local_1008;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1a8c;
      iVar2 = _cob_cmp_numdisp(&_acasirsub5__b_23,4,0,0);
      if (iVar2 == 0) {
        _acasirsub5__b_23 = s_0655_0000356b[0];
        _acasirsub5__b_23_1._0_1_ = s_0655_0000356b[1];
        _acasirsub5__b_23_1._1_1_ = s_0655_0000356b[2];
        _acasirsub5__b_23_1._2_1_ = s_0655_0000356b[3];
        _acasirsub5__b_24 = s_0655_0000356b[0];
        _acasirsub5__b_24_1._0_1_ = s_0655_0000356b[1];
        _acasirsub5__b_24_1._1_1_ = s_0655_0000356b[2];
        _acasirsub5__b_24_1._2_1_ = s_0655_0000356b[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ac5;
        iVar2 = _memcmp(&_acasirsub5__b_23,&_acasirsub5__b_24,4);
        if (iVar2 < 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1ae9;
          ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1b0a;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b22;
        iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1cca;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1cf7;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d24;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d51;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d7e;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1dab;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
          goto LAB_00001dab;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b41;
        _memset(&_acasirsub5__b_25,0x20,0x4b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b51;
        _cob_string_init(&_acasirsub5__f_25,0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b5a;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b66;
        _cob_string_append(&_acasirsub5__f_30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b6f;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b7b;
        _cob_string_append(&_acasirsub5__f_23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b84;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b90;
        _cob_string_append(&_c_8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b99;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ba5;
        _cob_string_append(&_c_9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bae;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bba;
        _cob_string_append(&_acasirsub5__f_24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bbf;
        _cob_string_finish();
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1be0;
        _cob_display_field(&_acasirsub5__f_25,0x200,"p",&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c01;
        _cob_display_field(&_acasirsub5__f_29,0x200,"p",&_c_10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c17;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_ff8 = (code *)&LAB_00001c52;
LAB_00002a19:
          local_ff0 = 0x13;
          local_1058 = &local_ff8;
          _DAT_00005230 = local_1038;
          local_28 = &_acasirsub5__f_353;
          _DAT_000052a8 = local_1048;
          local_20 = &_acasirsub5__f_469;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acasirsub5__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2af3;
            _acasirsub5__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b11;
          _acasirsub5__b_2 = (*_acasirsub5__call_fhlogger)(local_1038,local_1048);
          if (local_ff0 == 0x13) {
            local_1060 = local_ff8;
            goto LAB_00003144;
          }
        }
        else {
          _DAT_00005260 = local_1038 + 0x442;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1c98;
          _cob_accept_field(&_acasirsub5__f_370,0,"p",&_c_11);
        }
      }
      else {
LAB_00001dab:
        if (local_1000 == 0xe) {
          local_1060 = local_1008;
          goto LAB_00003144;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ded;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e13;
          ___memset_chk(local_1038 + 7,0x30,2,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e30;
          ___memset_chk(local_1038,0x30,3,0xffffffffffffffff);
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e52;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,2,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e7b;
            ___memset_chk(local_1038 + 0x80e,0x30,2,0xffffffffffffffff);
            *(undefined1 *)(local_1038 + 0x810) = 0x30;
            local_ff8 = (code *)&DAT_00001ebf;
            goto LAB_00002a19;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1ef5;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,3,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f24;
            ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
            *(undefined1 *)(local_1038 + 0x810) = 0x31;
            local_ff8 = (code *)&LAB_00001f68;
          }
          else {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x22b8;
            iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,5,0);
            if (iVar2 == 0) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x22e7;
              ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
              *(undefined1 *)(local_1038 + 0x810) = 0x32;
              local_ff8 = (code *)&DAT_0000232b;
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2603;
              iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,7,0);
              if (iVar2 != 0) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x28ab;
                ___memset_chk(local_1038,0x39,3,0xffffffffffffffff);
                *(undefined8 *)((long)&local_10 + lVar1) = 0x28cc;
                ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
                goto LAB_00002b3c;
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2632;
              ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
              *(undefined1 *)(local_1038 + 0x810) = 0x32;
              local_ff8 = (code *)&DAT_00002676;
            }
          }
          local_ff0 = 0x10;
          local_1058 = &local_ff8;
          _DAT_00005230 = local_1038;
          local_28 = &_acasirsub5__f_353;
          _DAT_000052a8 = local_1048;
          local_20 = &_acasirsub5__f_469;
          _DAT_00005218 = local_1030;
          local_18 = &_acasirsub5__f_35;
          *(undefined4 *)(local_1050 + 0x7c) = 3;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acasirsub5__call_irsfinalMT != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29c4;
            _acasirsub5__call_irsfinalMT = (code *)_cob_resolve_cobol("irsfinalMT",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29e9;
          _acasirsub5__b_2 = (*_acasirsub5__call_irsfinalMT)(local_1038,local_1048,local_1030);
          if (local_ff0 == 0x10) {
            local_1060 = local_ff8;
            goto LAB_00003144;
          }
        }
      }
LAB_00002b3c:
      if (*(int *)(local_1058 + 1) == 0xc) {
        local_1060 = *local_1058;
LAB_00003144:
                    /* WARNING: Could not recover jumptable at 0x0000314b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*local_1060)();
        return uVar3;
      }
      if (*(int *)(_acasirsub5__module + 0x60) != 0) {
        *(int *)(_acasirsub5__module + 0x60) = *(int *)(_acasirsub5__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2b8a;
      _cob_module_leave(_acasirsub5__module);
      local_101c = _acasirsub5__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003116:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000314d:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00003152;
  ___stack_chk_fail();
}


// ========================================
// Function: _acasirsub5_module_init
// Address:  00003160
// ========================================

void _acasirsub5_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acasirsub5";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:50";
  *(char **)(param_1 + 0x20) = "acasirsub5.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6a;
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
// Address:  000032cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000032d5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000032db
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000032e1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000032e7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  000032ed
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000032f3
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000032f9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000032ff
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000032ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003305
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003305. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000330b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000330b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003311
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003317
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003317. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000331d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000331d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003323
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003323. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005070)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00003329
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005078)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000332f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000332f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003335
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003335. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000333b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000333b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005090)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003341
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00005098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00003347
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000334d
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000334d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003353
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003353. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003359
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000335f
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000335f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003365
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003365. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000336b
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000336b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003371
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003371. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00003377
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003377. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050e0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000337d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000337d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000050e8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00003383
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003383. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000050f0)();
  return pvVar1;
}


// ========================================
// Function: _memmove
// Address:  00003389
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000050f8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000338f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000338f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005100)();
  return pvVar1;
}



// Summary: 37 functions decompiled, 0 failed
