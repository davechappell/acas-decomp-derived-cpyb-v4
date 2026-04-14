// Ghidra decompiled output for: sales_sl165.dylib
// Decompiled at: Mon Apr 06 14:27:33 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006a0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl165.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl165
// Address:  000006c0
// ========================================

void _sl165(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl165_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl165_
// Address:  00000780
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl165_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1088;
  undefined1 **local_1078;
  undefined8 local_1070;
  undefined *local_1068;
  undefined *local_1060;
  long local_1058;
  long local_1050;
  undefined8 local_1048;
  long local_1040;
  undefined8 local_1038;
  int local_1030;
  uint local_102c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 *local_1008;
  undefined4 local_1000;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x78e;
  local_1030 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1040 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00009000;
  local_1050 = param_5;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_sl165__initialized == 0) {
          local_102c = 0;
          goto LAB_000088a6;
        }
        if ((_sl165__module != 0) && (*(int *)(_sl165__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00009000 != local_10) goto LAB_000088dd;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8747;
          _cob_fatal_error(1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8753;
        _cob_cache_free(_sl165__h_SORT_FILE);
        _sl165__h_SORT_FILE = (undefined8 *)0x0;
        if (*(char *)((long)_sl165__h_SALES_SORT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8785;
          _cob_close(_sl165__h_SALES_SORT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8795;
        _cob_file_free(&_sl165__h_SALES_SORT,0);
        _sl165__call_acas032 = (code *)0x0;
        _sl165__call_acas030 = (code *)0x0;
        _sl165__call_acas029 = (code *)0x0;
        _sl165__call_acas026 = (code *)0x0;
        _sl165__call_acas023 = (code *)0x0;
        _sl165__call_acas022 = (code *)0x0;
        _sl165__call_acas019 = (code *)0x0;
        _sl165__call_acas017 = (code *)0x0;
        _sl165__call_acas016 = (code *)0x0;
        _sl165__call_acas015 = (code *)0x0;
        _sl165__call_acas014 = (code *)0x0;
        _sl165__call_acas013 = (code *)0x0;
        _sl165__call_acas012 = (code *)0x0;
        _sl165__call_acas011 = (code *)0x0;
        _sl165__call_acas010 = (code *)0x0;
        _sl165__call_acas008 = (code *)0x0;
        _sl165__call_acas007 = (code *)0x0;
        _sl165__call_acas006 = (code *)0x0;
        _sl165__call_acas005 = (code *)0x0;
        _sl165__call_acas004 = (code *)0x0;
        _sl165__call_acas000 = (code *)0x0;
        _sl165__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8892;
        _cob_module_free(&_sl165__module);
        _sl165__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x81d;
    iVar3 = _cob_module_global_enter(&_sl165__module,&local_1058,0,local_1030,0);
    if (iVar3 == 0) {
      *(undefined ***)(_sl165__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00007e14;
      if (_sl165__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7e41;
        _sl165_module_init(_sl165__module);
        *(undefined8 *)(_sl165__module + 0x38) = 0;
        *(undefined8 *)(_sl165__module + 0x40) = 0;
        *(undefined8 *)(_sl165__module + 0x48) = 0;
        *(undefined8 *)(_sl165__module + 0x98) = 0;
        *(undefined8 *)(_sl165__module + 0xa0) = 0;
        *(undefined8 *)(_sl165__module + 0xa8) = 0;
        *(undefined8 *)(_sl165__module + 0xb0) = 0;
        *(undefined8 *)(_sl165__module + 0xc0) = 0;
        *(undefined8 *)(_sl165__module + 0xb8) = 0;
        *(undefined8 *)(_sl165__module + 200) = 0;
        *(undefined8 *)(_sl165__module + 0xd0) = 0;
        *(undefined8 *)(_sl165__module + 0xd8) = 0;
        *(undefined8 *)(_sl165__module + 0xe0) = 0;
        *(undefined8 *)(_sl165__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f40;
        _cob_set_cancel(_sl165__module);
        _sl165__b_2 = 0;
        __sl165__b_3 = 0;
        _sl165__b_24 = s_SL165__3_02_03__00008cfe[0];
        _sl165__b_24_1._0_1_ = s_SL165__3_02_03__00008cfe[1];
        _sl165__b_24_1._1_1_ = s_SL165__3_02_03__00008cfe[2];
        _sl165__b_24_1._2_1_ = s_SL165__3_02_03__00008cfe[3];
        _sl165__b_24_1._3_1_ = s_SL165__3_02_03__00008cfe[4];
        _sl165__b_24_1._4_1_ = s_SL165__3_02_03__00008cfe[5];
        _sl165__b_24_1._5_1_ = s_SL165__3_02_03__00008cfe[6];
        _sl165__b_24_1._6_1_ = s_SL165__3_02_03__00008cfe[7];
        DAT_0000a508 = s_SL165__3_02_03__00008cfe[8];
        DAT_0000a508_1._0_1_ = s_SL165__3_02_03__00008cfe[9];
        DAT_0000a508_1._1_1_ = s_SL165__3_02_03__00008cfe[10];
        DAT_0000a508_1._2_1_ = s_SL165__3_02_03__00008cfe[0xb];
        DAT_0000a50c = s_SL165__3_02_03__00008cfe[0xc];
        DAT_0000a50c_1 = s_SL165__3_02_03__00008cfe[0xd];
        DAT_0000a50e = s_SL165__3_02_03__00008cfe[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f9e;
        _memset(&_sl165__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fb5;
        _memset(&DAT_0000a513,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fcf;
        _memset(&DAT_0000a517,0x30,2);
        DAT_0000a519 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7ff0;
        _memset(&DAT_0000a51a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x800a;
        _memset(&DAT_0000a522,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8027;
        _memset(&DAT_0000a72f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8044;
        _memset(&DAT_0000a93c,0x20,0x16);
        DAT_0000a952 = 0x20;
        DAT_0000a953 = 0x30;
        DAT_0000a954 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8076;
        _memset(&DAT_0000a955,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8093;
        _memset(&DAT_0000a958,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80b0;
        _memset(&DAT_0000a95d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80cd;
        _memset(&DAT_0000ab5d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80ea;
        _memset(&DAT_0000ab62,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8107;
        _memset(&DAT_0000aba2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8124;
        _memset(&DAT_0000ac89,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8141;
        _memset(&DAT_0000ac8b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x815e;
        _memset(&DAT_0000ac92,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x817b;
        _memset(&DAT_0000ac9e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8198;
        _memset(&DAT_0000acaa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81b5;
        _memset(&DAT_0000acb6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81d2;
        _memset(&DAT_0000acd6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81ef;
        _memset(&DAT_0000ad16,0x20,5);
        DAT_0000ad1b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8213;
        _memset(&DAT_0000ad1c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8229;
        _memset(&_sl165__b_96,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8246;
        _memset(&DAT_0000adf1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8263;
        _memset(&DAT_0000adf9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8280;
        _memset(&DAT_0000adfc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x829a;
        _memset(&DAT_0000adfe,0,0x2a);
        local_1070 = 6;
        local_1068 = &DAT_0000ae28;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x82d3;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae2e;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x830c;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae34;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8345;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae3a;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x837e;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae40;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83b7;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae46;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83f0;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae4c;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8429;
        _cob_set_packed_zero(&local_1070);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8446;
        _memset(&DAT_0000ae52,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8463;
        _memset(&DAT_0000ae56,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8479;
        _memset(&_sl165__b_149,0x20,0x13);
        _sl165__b_169 = s_custsort_tmp_00008d0e[0];
        _sl165__b_169_1._0_1_ = s_custsort_tmp_00008d0e[1];
        _sl165__b_169_1._1_1_ = s_custsort_tmp_00008d0e[2];
        _sl165__b_169_1._2_1_ = s_custsort_tmp_00008d0e[3];
        _sl165__b_169_1._3_1_ = s_custsort_tmp_00008d0e[4];
        _sl165__b_169_1._4_1_ = s_custsort_tmp_00008d0e[5];
        _sl165__b_169_1._5_1_ = s_custsort_tmp_00008d0e[6];
        _sl165__b_169_1._6_1_ = s_custsort_tmp_00008d0e[7];
        DAT_0000ae88 = s_custsort_tmp_00008d0e[8];
        DAT_0000ae88_1._0_1_ = s_custsort_tmp_00008d0e[9];
        DAT_0000ae88_1._1_1_ = s_custsort_tmp_00008d0e[10];
        DAT_0000ae88_1._2_1_ = s_custsort_tmp_00008d0e[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84a9;
        _memset(&_sl165__b_170,0x20,3);
        _sl165__b_173 = 0x31;
        DAT_0000aea1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84d1;
        _memset(&DAT_0000aea2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84e5;
        _cob_file_malloc(&_sl165__h_SORT_FILE,0,0);
        *_sl165__h_SORT_FILE = "sort-file";
        _sl165__h_SORT_FILE[1] = &_sl165__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x851e;
        _memset(&_sl165__h_SORT_FILE_status,0x30,2);
        _DAT_0000a368 = local_1050 + 0x2db8;
        _sl165__h_SORT_FILE[2] = &_sl165__f_469;
        _sl165__h_SORT_FILE[3] = &_sl165__f_20;
        _sl165__h_SORT_FILE[4] = 0;
        _sl165__h_SORT_FILE[10] = 0x25;
        _sl165__h_SORT_FILE[0xb] = 0x25;
        _sl165__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_sl165__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_sl165__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl165__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl165__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl165__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl165__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl165__h_SORT_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85f3;
        _cob_file_malloc(&_sl165__h_SALES_SORT,0,0);
        *_sl165__h_SALES_SORT = "sales-sort";
        _sl165__h_SALES_SORT[1] = &_sl165__h_SALES_SORT_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x862c;
        _memset(&_sl165__h_SALES_SORT_status,0x30,2);
        _sl165__h_SALES_SORT[2] = &_sl165__f_169;
        _sl165__h_SALES_SORT[3] = &_sl165__f_23;
        _sl165__h_SALES_SORT[4] = 0;
        _sl165__h_SALES_SORT[10] = 7;
        _sl165__h_SALES_SORT[0xb] = 7;
        _sl165__h_SALES_SORT[6] = 0;
        *(undefined1 *)((long)_sl165__h_SALES_SORT + 0x6c) = 0;
        *(undefined1 *)((long)_sl165__h_SALES_SORT + 0x6d) = 1;
        *(undefined1 *)((long)_sl165__h_SALES_SORT + 0x6e) = 0;
        *(undefined1 *)((long)_sl165__h_SALES_SORT + 0x6f) = 0;
        *(undefined1 *)(_sl165__h_SALES_SORT + 0xe) = 0;
        *(undefined1 *)((long)_sl165__h_SALES_SORT + 0x7c) = 0;
        *(undefined1 *)(_sl165__h_SALES_SORT + 0xf) = 1;
        _sl165__initialized = 1;
      }
      *(int *)(_sl165__module + 0x60) = *(int *)(_sl165__module + 0x60) + 1;
      __sl165__last_b_179 = local_1038;
      __sl165__last_b_187 = local_1040;
      __sl165__last_b_490 = local_1048;
      __sl165__last_b_445 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8f5;
      iVar3 = _cob_cmp_numdisp(local_1040 + 0x141,1,0,0);
      if (iVar3 == 0) {
        local_1010 = 0x7c;
        local_1018 = 0x93f;
        _DAT_0000ad1e = 0x3130;
        DAT_0000ad20 = 0x31;
        local_1000 = 0x17;
        local_1008 = &LAB_00004a27;
        local_1078 = &local_1008;
        do {
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_96;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas012 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a6b;
            _sl165__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a9e;
          _sl165__b_2 = (*_sl165__call_acas012)
                                  (local_1040,&_sl165__b_96,&_sl165__b_25,local_1050,&_sl165__b_173)
          ;
          if (*(int *)(local_1078 + 1) == 0x17) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_159;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas013 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1bcb;
            _sl165__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1c02;
          _sl165__b_2 = (*_sl165__call_acas013)
                                  (local_1040,0xae69,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x18) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_160;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas014 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1d2f;
            _sl165__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1d66;
          _sl165__b_2 = (*_sl165__call_acas014)
                                  (local_1040,0xae6a,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x19) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_161;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas015 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1e93;
            _sl165__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1eca;
          _sl165__b_2 = (*_sl165__call_acas015)
                                  (local_1040,0xae6b,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x1a) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_165;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas016 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1ff7;
            _sl165__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x202e;
          _sl165__b_2 = (*_sl165__call_acas016)
                                  (local_1040,0xae6f,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x1b) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_162;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas017 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x215b;
            _sl165__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2192;
          _sl165__b_2 = (*_sl165__call_acas017)
                                  (local_1040,0xae6c,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x1c) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_166;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas019 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x22bf;
            _sl165__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x22f6;
          _sl165__b_2 = (*_sl165__call_acas019)
                                  (local_1040,0xae70,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x1d) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_163;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas022 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2423;
            _sl165__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x245a;
          _sl165__b_2 = (*_sl165__call_acas022)
                                  (local_1040,0xae6d,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x1e) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_162;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas023 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2587;
            _sl165__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x25be;
          _sl165__b_2 = (*_sl165__call_acas023)
                                  (local_1040,0xae6c,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x1f) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_167;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas026 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x26eb;
            _sl165__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2722;
          _sl165__b_2 = (*_sl165__call_acas026)
                                  (local_1040,0xae71,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x20) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_168;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas029 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x284f;
            _sl165__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2886;
          _sl165__b_2 = (*_sl165__call_acas029)
                                  (local_1040,0xae72,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x21) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_167;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas030 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x29b3;
            _sl165__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x29ea;
          _sl165__b_2 = (*_sl165__call_acas030)
                                  (local_1040,0xae71,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x22) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_164;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas032 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2b17;
            _sl165__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2b4e;
          _sl165__b_2 = (*_sl165__call_acas032)
                                  (local_1040,0xae6e,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 1) == 0x23) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088d4;
          }
          _DAT_0000ad1e = 0x3130;
          DAT_0000ad20 = 0x32;
          ppuVar4 = local_1078 + 2;
          *(undefined4 *)(local_1078 + 3) = 0xf;
          *ppuVar4 = &LAB_00002bbd;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_28 = &_sl165__f_445;
          local_20 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 4;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas000 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf5d;
            _sl165__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf89;
          _sl165__b_2 = (*_sl165__call_acas000)(local_1040,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0xf) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_165;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas004 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x10b6;
            _sl165__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x10ed;
          _sl165__b_2 = (*_sl165__call_acas004)
                                  (local_1040,0xae6f,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0x10) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_153;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas005 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x121a;
            _sl165__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1251;
          _sl165__b_2 = (*_sl165__call_acas005)
                                  (local_1040,0xae63,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0x11) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_154;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas006 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x137e;
            _sl165__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x13b5;
          _sl165__b_2 = (*_sl165__call_acas006)
                                  (local_1040,0xae64,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0x12) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_155;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas007 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x14e2;
            _sl165__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1519;
          _sl165__b_2 = (*_sl165__call_acas007)
                                  (local_1040,0xae65,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0x13) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_156;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas008 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1646;
            _sl165__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x167d;
          _sl165__b_2 = (*_sl165__call_acas008)
                                  (local_1040,0xae66,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0x14) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_157;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas010 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x17aa;
            _sl165__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x17e1;
          _sl165__b_2 = (*_sl165__call_acas010)
                                  (local_1040,0xae67,&_sl165__b_25,local_1050,&_sl165__b_173);
          if (*(int *)(local_1078 + 3) == 0x15) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088d4;
          }
          _DAT_0000a338 = local_1040;
          local_38 = &_sl165__f_187;
          local_30 = &_sl165__f_158;
          local_28 = &_sl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_sl165__f_445;
          local_18 = &_sl165__f_173;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl165__call_acas011 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1907;
            _sl165__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x193e;
          _sl165__b_2 = (*_sl165__call_acas011)
                                  (local_1040,0xae68,&_sl165__b_25,local_1050,&_sl165__b_173);
          ppuVar1 = local_1078 + 3;
          local_1078 = ppuVar4;
        } while (*(int *)ppuVar1 != 0x16);
        local_1088 = (code *)*ppuVar4;
LAB_000088d4:
                    /* WARNING: Could not recover jumptable at 0x000088db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*local_1088)();
        return uVar5;
      }
      _sl165__b_2 = 4;
      if (*(int *)(_sl165__module + 0x60) != 0) {
        *(int *)(_sl165__module + 0x60) = *(int *)(_sl165__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x7d88;
      _cob_module_leave(_sl165__module);
      local_102c = _sl165__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_000088a6:
  if (*(long *)PTR____stack_chk_guard_00009000 == local_10) {
    return (ulong)local_102c;
  }
LAB_000088dd:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000088e2;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl165_module_init
// Address:  000088f0
// ========================================

void _sl165_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl165";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:53";
  *(char **)(param_1 + 0x20) = "sl165.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x6c0;
  *(undefined8 *)(param_1 + 0x30) = 0x780;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad1;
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
// Address:  00008a5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000a000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00008a65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000a008)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00008a6b
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000a010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008a71
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_0000a018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00008a77
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000a020)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00008a7d
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000a028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00008a83
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000a030)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00008a89
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000a038)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00008a8f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000a040)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00008a95
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000a048)();
  return;
}


// ========================================
// Function: _cob_file_return
// Address:  00008a9b
// ========================================

void _cob_file_return(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_0000a050)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00008aa1
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008aa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_return_5_0000a058)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00008aa7
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_0000a060)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00008aad
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008aad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_0000a068)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00008ab3
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_0000a070)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00008ab9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000a078)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00008abf
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008abf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000a080)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00008ac5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000a088)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00008acb
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008acb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000a090)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00008ad1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000a098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00008ad7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ad7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000a0a0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00008add
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008add. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000a0a8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00008ae3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ae3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000a0b0)();
  return;
}


// ========================================
// Function: _memset
// Address:  00008ae9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008ae9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000a0b8)();
  return pvVar1;
}



// Summary: 28 functions decompiled, 0 failed
