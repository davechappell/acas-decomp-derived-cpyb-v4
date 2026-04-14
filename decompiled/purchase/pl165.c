// Ghidra decompiled output for: pl165.dylib
// Decompiled at: Mon Apr 06 12:03:44 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006a0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl165.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl165
// Address:  000006c0
// ========================================

void _pl165(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl165_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl165_
// Address:  00000780
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl165_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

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
        if (_pl165__initialized == 0) {
          local_102c = 0;
          goto LAB_00008889;
        }
        if ((_pl165__module != 0) && (*(int *)(_pl165__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00009000 != local_10) goto LAB_000088c0;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x872a;
          _cob_fatal_error(1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8736;
        _cob_cache_free(_pl165__h_SORT_FILE);
        _pl165__h_SORT_FILE = (undefined8 *)0x0;
        if (*(char *)((long)_pl165__h_SALES_SORT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8768;
          _cob_close(_pl165__h_SALES_SORT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8778;
        _cob_file_free(&_pl165__h_SALES_SORT,0);
        _pl165__call_acas032 = (code *)0x0;
        _pl165__call_acas030 = (code *)0x0;
        _pl165__call_acas029 = (code *)0x0;
        _pl165__call_acas026 = (code *)0x0;
        _pl165__call_acas023 = (code *)0x0;
        _pl165__call_acas022 = (code *)0x0;
        _pl165__call_acas019 = (code *)0x0;
        _pl165__call_acas017 = (code *)0x0;
        _pl165__call_acas016 = (code *)0x0;
        _pl165__call_acas015 = (code *)0x0;
        _pl165__call_acas014 = (code *)0x0;
        _pl165__call_acas013 = (code *)0x0;
        _pl165__call_acas012 = (code *)0x0;
        _pl165__call_acas011 = (code *)0x0;
        _pl165__call_acas010 = (code *)0x0;
        _pl165__call_acas008 = (code *)0x0;
        _pl165__call_acas007 = (code *)0x0;
        _pl165__call_acas006 = (code *)0x0;
        _pl165__call_acas005 = (code *)0x0;
        _pl165__call_acas004 = (code *)0x0;
        _pl165__call_acas000 = (code *)0x0;
        _pl165__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8875;
        _cob_module_free(&_pl165__module);
        _pl165__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x81d;
    iVar3 = _cob_module_global_enter(&_pl165__module,&local_1058,0,local_1030,0);
    if (iVar3 == 0) {
      *(undefined ***)(_pl165__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00007e1a;
      if (_pl165__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7e47;
        _pl165_module_init(_pl165__module);
        *(undefined8 *)(_pl165__module + 0x38) = 0;
        *(undefined8 *)(_pl165__module + 0x40) = 0;
        *(undefined8 *)(_pl165__module + 0x48) = 0;
        *(undefined8 *)(_pl165__module + 0x98) = 0;
        *(undefined8 *)(_pl165__module + 0xa0) = 0;
        *(undefined8 *)(_pl165__module + 0xa8) = 0;
        *(undefined8 *)(_pl165__module + 0xb0) = 0;
        *(undefined8 *)(_pl165__module + 0xc0) = 0;
        *(undefined8 *)(_pl165__module + 0xb8) = 0;
        *(undefined8 *)(_pl165__module + 200) = 0;
        *(undefined8 *)(_pl165__module + 0xd0) = 0;
        *(undefined8 *)(_pl165__module + 0xd8) = 0;
        *(undefined8 *)(_pl165__module + 0xe0) = 0;
        *(undefined8 *)(_pl165__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f46;
        _cob_set_cancel(_pl165__module);
        _pl165__b_2 = 0;
        __pl165__b_3 = 0;
        _pl165__b_24 = s_PL165__3_01_02__00008cde[0];
        _pl165__b_24_1._0_1_ = s_PL165__3_01_02__00008cde[1];
        _pl165__b_24_1._1_1_ = s_PL165__3_01_02__00008cde[2];
        _pl165__b_24_1._2_1_ = s_PL165__3_01_02__00008cde[3];
        _pl165__b_24_1._3_1_ = s_PL165__3_01_02__00008cde[4];
        _pl165__b_24_1._4_1_ = s_PL165__3_01_02__00008cde[5];
        _pl165__b_24_1._5_1_ = s_PL165__3_01_02__00008cde[6];
        _pl165__b_24_1._6_1_ = s_PL165__3_01_02__00008cde[7];
        DAT_0000a508 = s_PL165__3_01_02__00008cde[8];
        DAT_0000a508_1._0_1_ = s_PL165__3_01_02__00008cde[9];
        DAT_0000a508_1._1_1_ = s_PL165__3_01_02__00008cde[10];
        DAT_0000a508_1._2_1_ = s_PL165__3_01_02__00008cde[0xb];
        DAT_0000a50c = s_PL165__3_01_02__00008cde[0xc];
        DAT_0000a50c_1 = s_PL165__3_01_02__00008cde[0xd];
        DAT_0000a50e = s_PL165__3_01_02__00008cde[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fa4;
        _memset(&_pl165__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fbb;
        _memset(&DAT_0000a513,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fd5;
        _memset(&DAT_0000a517,0x30,2);
        DAT_0000a519 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7ff6;
        _memset(&DAT_0000a51a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8010;
        _memset(&DAT_0000a522,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x802d;
        _memset(&DAT_0000a72f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x804a;
        _memset(&DAT_0000a93c,0x20,0x16);
        DAT_0000a952 = 0x20;
        DAT_0000a953 = 0x30;
        DAT_0000a954 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x807c;
        _memset(&DAT_0000a955,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8099;
        _memset(&DAT_0000a958,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80b6;
        _memset(&DAT_0000a95d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80d3;
        _memset(&DAT_0000ab5d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80f0;
        _memset(&DAT_0000ab62,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x810d;
        _memset(&DAT_0000aba2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x812a;
        _memset(&DAT_0000ac89,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8147;
        _memset(&DAT_0000ac8b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8164;
        _memset(&DAT_0000ac92,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8181;
        _memset(&DAT_0000ac9e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x819e;
        _memset(&DAT_0000acaa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81bb;
        _memset(&DAT_0000acb6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81d8;
        _memset(&DAT_0000acd6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81f5;
        _memset(&DAT_0000ad16,0x20,5);
        DAT_0000ad1b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8219;
        _memset(&DAT_0000ad1c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x822f;
        _memset(&_pl165__b_96,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8249;
        _memset(&DAT_0000ad37,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8263;
        _memset(&DAT_0000ad39,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x827d;
        _memset(&DAT_0000adf3,0,0x2f);
        local_1070 = 6;
        local_1068 = &DAT_0000ae22;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x82b6;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae28;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x82ef;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae2e;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8328;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae34;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8361;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae3a;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x839a;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae40;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83d3;
        _cob_set_packed_zero(&local_1070);
        local_1070 = 6;
        local_1068 = &DAT_0000ae46;
        local_1060 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x840c;
        _cob_set_packed_zero(&local_1070);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8429;
        _memset(&DAT_0000ae4c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8446;
        _memset(&DAT_0000ae50,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x845c;
        _memset(&_pl165__b_135,0x20,0x13);
        _pl165__b_155 = s_suppsort_inx_00008cee[0];
        _pl165__b_155_1._0_1_ = s_suppsort_inx_00008cee[1];
        _pl165__b_155_1._1_1_ = s_suppsort_inx_00008cee[2];
        _pl165__b_155_1._2_1_ = s_suppsort_inx_00008cee[3];
        _pl165__b_155_1._3_1_ = s_suppsort_inx_00008cee[4];
        _pl165__b_155_1._4_1_ = s_suppsort_inx_00008cee[5];
        _pl165__b_155_1._5_1_ = s_suppsort_inx_00008cee[6];
        _pl165__b_155_1._6_1_ = s_suppsort_inx_00008cee[7];
        DAT_0000ae88 = s_suppsort_inx_00008cee[8];
        DAT_0000ae88_1._0_1_ = s_suppsort_inx_00008cee[9];
        DAT_0000ae88_1._1_1_ = s_suppsort_inx_00008cee[10];
        DAT_0000ae88_1._2_1_ = s_suppsort_inx_00008cee[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x848c;
        _memset(&_pl165__b_156,0x20,3);
        _pl165__b_159 = 0x31;
        DAT_0000aea1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84b4;
        _memset(&DAT_0000aea2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84c8;
        _cob_file_malloc(&_pl165__h_SORT_FILE,0,0);
        *_pl165__h_SORT_FILE = "sort-file";
        _pl165__h_SORT_FILE[1] = &_pl165__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8501;
        _memset(&_pl165__h_SORT_FILE_status,0x30,2);
        _DAT_0000a368 = local_1050 + 0x2db8;
        _pl165__h_SORT_FILE[2] = &_pl165__f_455;
        _pl165__h_SORT_FILE[3] = &_pl165__f_20;
        _pl165__h_SORT_FILE[4] = 0;
        _pl165__h_SORT_FILE[10] = 0x25;
        _pl165__h_SORT_FILE[0xb] = 0x25;
        _pl165__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_pl165__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_pl165__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl165__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl165__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl165__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl165__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl165__h_SORT_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85d6;
        _cob_file_malloc(&_pl165__h_SALES_SORT,0,0);
        *_pl165__h_SALES_SORT = "sales-sort";
        _pl165__h_SALES_SORT[1] = &_pl165__h_SALES_SORT_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x860f;
        _memset(&_pl165__h_SALES_SORT_status,0x30,2);
        _pl165__h_SALES_SORT[2] = &_pl165__f_155;
        _pl165__h_SALES_SORT[3] = &_pl165__f_23;
        _pl165__h_SALES_SORT[4] = 0;
        _pl165__h_SALES_SORT[10] = 7;
        _pl165__h_SALES_SORT[0xb] = 7;
        _pl165__h_SALES_SORT[6] = 0;
        *(undefined1 *)((long)_pl165__h_SALES_SORT + 0x6c) = 0;
        *(undefined1 *)((long)_pl165__h_SALES_SORT + 0x6d) = 1;
        *(undefined1 *)((long)_pl165__h_SALES_SORT + 0x6e) = 0;
        *(undefined1 *)((long)_pl165__h_SALES_SORT + 0x6f) = 0;
        *(undefined1 *)(_pl165__h_SALES_SORT + 0xe) = 0;
        *(undefined1 *)((long)_pl165__h_SALES_SORT + 0x7c) = 0;
        *(undefined1 *)(_pl165__h_SALES_SORT + 0xf) = 1;
        _pl165__initialized = 1;
      }
      *(int *)(_pl165__module + 0x60) = *(int *)(_pl165__module + 0x60) + 1;
      __pl165__last_b_165 = local_1038;
      __pl165__last_b_173 = local_1040;
      __pl165__last_b_476 = local_1048;
      __pl165__last_b_431 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8f5;
      iVar3 = _cob_cmp_numdisp(local_1040 + 0x141,1,0,0);
      if (iVar3 == 0) {
        local_1010 = 0xca;
        local_1018 = 0x93f;
        _DAT_0000ad1e = 0x3130;
        DAT_0000ad20 = 0x31;
        local_1000 = 0x1e;
        local_1008 = &LAB_00006567;
        local_1078 = &local_1008;
        do {
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_96;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas022 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2427;
            _pl165__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x245a;
          _pl165__b_2 = (*_pl165__call_acas022)
                                  (local_1040,&_pl165__b_96,&_pl165__b_25,local_1050,&_pl165__b_159)
          ;
          if (*(int *)(local_1078 + 1) == 0x1e) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_149;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas023 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2587;
            _pl165__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x25be;
          _pl165__b_2 = (*_pl165__call_acas023)
                                  (local_1040,0xae6d,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 1) == 0x1f) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_152;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas026 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x26eb;
            _pl165__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2722;
          _pl165__b_2 = (*_pl165__call_acas026)
                                  (local_1040,0xae70,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 1) == 0x20) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_154;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas029 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x284f;
            _pl165__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2886;
          _pl165__b_2 = (*_pl165__call_acas029)
                                  (local_1040,0xae72,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 1) == 0x21) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_152;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas030 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x29b3;
            _pl165__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x29ea;
          _pl165__b_2 = (*_pl165__call_acas030)
                                  (local_1040,0xae70,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 1) == 0x22) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_150;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas032 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2b17;
            _pl165__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2b4e;
          _pl165__b_2 = (*_pl165__call_acas032)
                                  (local_1040,0xae6e,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 1) == 0x23) {
            local_1088 = (code *)*local_1078;
            goto LAB_000088b7;
          }
          _DAT_0000ad1e = 0x3130;
          DAT_0000ad20 = 0x32;
          ppuVar4 = local_1078 + 2;
          *(undefined4 *)(local_1078 + 3) = 0xf;
          *ppuVar4 = &LAB_00002bbd;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_28 = &_pl165__f_431;
          local_20 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 4;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas000 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf5d;
            _pl165__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf89;
          _pl165__b_2 = (*_pl165__call_acas000)(local_1040,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0xf) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_151;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas004 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x10b6;
            _pl165__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x10ed;
          _pl165__b_2 = (*_pl165__call_acas004)
                                  (local_1040,0xae6f,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x10) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_139;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas005 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x121a;
            _pl165__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1251;
          _pl165__b_2 = (*_pl165__call_acas005)
                                  (local_1040,0xae63,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x11) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_140;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas006 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x137e;
            _pl165__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x13b5;
          _pl165__b_2 = (*_pl165__call_acas006)
                                  (local_1040,0xae64,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x12) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_141;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas007 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x14e2;
            _pl165__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1519;
          _pl165__b_2 = (*_pl165__call_acas007)
                                  (local_1040,0xae65,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x13) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_142;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas008 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1646;
            _pl165__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x167d;
          _pl165__b_2 = (*_pl165__call_acas008)
                                  (local_1040,0xae66,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x14) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_143;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas010 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x17aa;
            _pl165__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x17e1;
          _pl165__b_2 = (*_pl165__call_acas010)
                                  (local_1040,0xae67,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x15) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_144;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas011 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1907;
            _pl165__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x193e;
          _pl165__b_2 = (*_pl165__call_acas011)
                                  (local_1040,0xae68,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x16) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_145;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas012 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a6b;
            _pl165__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1aa2;
          _pl165__b_2 = (*_pl165__call_acas012)
                                  (local_1040,0xae69,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x17) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_146;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas013 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1bcf;
            _pl165__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1c06;
          _pl165__b_2 = (*_pl165__call_acas013)
                                  (local_1040,0xae6a,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x18) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_147;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas014 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1d33;
            _pl165__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1d6a;
          _pl165__b_2 = (*_pl165__call_acas014)
                                  (local_1040,0xae6b,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x19) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_148;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas015 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1e97;
            _pl165__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ece;
          _pl165__b_2 = (*_pl165__call_acas015)
                                  (local_1040,0xae6c,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x1a) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_151;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas016 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1ffb;
            _pl165__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2032;
          _pl165__b_2 = (*_pl165__call_acas016)
                                  (local_1040,0xae6f,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x1b) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_149;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas017 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x215f;
            _pl165__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2196;
          _pl165__b_2 = (*_pl165__call_acas017)
                                  (local_1040,0xae6d,&_pl165__b_25,local_1050,&_pl165__b_159);
          if (*(int *)(local_1078 + 3) == 0x1c) {
            local_1088 = (code *)*ppuVar4;
            goto LAB_000088b7;
          }
          DAT_0000a953 = 0x31;
          _DAT_0000a338 = local_1040;
          local_38 = &_pl165__f_173;
          local_30 = &_pl165__f_153;
          local_28 = &_pl165__f_25;
          _DAT_0000a350 = local_1050;
          local_20 = &_pl165__f_431;
          local_18 = &_pl165__f_159;
          *(undefined4 *)(local_1058 + 0x7c) = 5;
          *(undefined4 *)(local_1058 + 0xac) = 0;
          if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1058 + 0x78) = 0;
          }
          bVar6 = true;
          if (_pl165__call_acas019 != (code *)0x0) {
            bVar6 = *(int *)(local_1058 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x22c3;
            _pl165__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x22fa;
          _pl165__b_2 = (*_pl165__call_acas019)
                                  (local_1040,0xae71,&_pl165__b_25,local_1050,&_pl165__b_159);
          ppuVar1 = local_1078 + 3;
          local_1078 = ppuVar4;
        } while (*(int *)ppuVar1 != 0x1d);
        local_1088 = (code *)*ppuVar4;
LAB_000088b7:
                    /* WARNING: Could not recover jumptable at 0x000088be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*local_1088)();
        return uVar5;
      }
      _pl165__b_2 = 4;
      if (*(int *)(_pl165__module + 0x60) != 0) {
        *(int *)(_pl165__module + 0x60) = *(int *)(_pl165__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x7d8e;
      _cob_module_leave(_pl165__module);
      local_102c = _pl165__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_00008889:
  if (*(long *)PTR____stack_chk_guard_00009000 == local_10) {
    return (ulong)local_102c;
  }
LAB_000088c0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000088c5;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl165_module_init
// Address:  000088d0
// ========================================

void _pl165_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl165";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:45";
  *(char **)(param_1 + 0x20) = "pl165.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x6c0;
  *(undefined8 *)(param_1 + 0x30) = 0x780;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b805;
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
// Address:  00008a3f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000a000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00008a45
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000a008)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00008a4b
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000a010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008a51
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_0000a018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00008a57
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000a020)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00008a5d
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000a028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00008a63
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000a030)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00008a69
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000a038)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00008a6f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000a040)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00008a75
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000a048)();
  return;
}


// ========================================
// Function: _cob_file_return
// Address:  00008a7b
// ========================================

void _cob_file_return(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_0000a050)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00008a81
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_return_5_0000a058)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00008a87
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_0000a060)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00008a8d
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_0000a068)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00008a93
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_0000a070)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00008a99
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000a078)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00008a9f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008a9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000a080)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00008aa5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008aa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000a088)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00008aab
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008aab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000a090)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00008ab1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000a098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00008ab7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000a0a0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00008abd
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008abd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000a0a8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00008ac3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008ac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000a0b0)();
  return;
}


// ========================================
// Function: _memset
// Address:  00008ac9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008ac9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000a0b8)();
  return pvVar1;
}



// Summary: 28 functions decompiled, 0 failed
