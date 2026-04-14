// Ghidra decompiled output for: sales_sl115.dylib
// Decompiled at: Mon Apr 06 14:22:36 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl115.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl115
// Address:  00000710
// ========================================

void _sl115(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl115_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl115_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl115_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined **ppuVar1;
  long lVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1070;
  undefined **local_1060;
  long local_1058;
  long local_1050;
  undefined8 local_1048;
  long local_1040;
  undefined8 local_1038;
  int local_1030;
  uint local_102c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined *local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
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
        if (_sl115__initialized == 0) {
          local_102c = 0;
          goto LAB_0000863a;
        }
        if ((_sl115__module != (long *)0x0) && ((int)_sl115__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00009000 != local_10) goto LAB_00008671;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x84db;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl115__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8502;
          _cob_close(_sl115__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8512;
        _cob_file_free(&_sl115__h_OPEN_ITEM_FILE_S,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x851e;
        _cob_cache_free(_sl115__h_SORT_FILE);
        _sl115__h_SORT_FILE = (undefined8 *)0x0;
        _sl115__call_acas032 = (code *)0x0;
        _sl115__call_acas030 = (code *)0x0;
        _sl115__call_acas029 = (code *)0x0;
        _sl115__call_acas026 = (code *)0x0;
        _sl115__call_acas023 = (code *)0x0;
        _sl115__call_acas022 = (code *)0x0;
        _sl115__call_acas019 = (code *)0x0;
        _sl115__call_acas017 = (code *)0x0;
        _sl115__call_acas016 = (code *)0x0;
        _sl115__call_acas015 = (code *)0x0;
        _sl115__call_acas014 = (code *)0x0;
        _sl115__call_acas013 = (code *)0x0;
        _sl115__call_acas012 = (code *)0x0;
        _sl115__call_acas011 = (code *)0x0;
        _sl115__call_acas010 = (code *)0x0;
        _sl115__call_acas008 = (code *)0x0;
        _sl115__call_acas007 = (code *)0x0;
        _sl115__call_acas006 = (code *)0x0;
        _sl115__call_acas005 = (code *)0x0;
        _sl115__call_acas004 = (code *)0x0;
        _sl115__call_acas000 = (code *)0x0;
        _sl115__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8626;
        _cob_module_free(&_sl115__module);
        _sl115__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar3 = _cob_module_global_enter(&_sl115__module,&local_1058,0,local_1030,0);
    if (iVar3 == 0) {
      _sl115__module[1] = (long)&local_38;
      local_1060 = &local_1028;
      local_1020 = 0;
      local_1028 = &DAT_00007d76;
      if (_sl115__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7da3;
        _sl115_module_init(_sl115__module);
        _sl115__module[7] = 0;
        _sl115__module[8] = (long)&_sl115__f_495;
        _sl115__module[9] = 0;
        _sl115__module[0x13] = 0;
        _sl115__module[0x14] = 0;
        _sl115__module[0x15] = 0;
        _sl115__module[0x16] = 0;
        _sl115__module[0x18] = 0;
        _sl115__module[0x17] = 0;
        _sl115__module[0x19] = 0;
        _sl115__module[0x1a] = 0;
        _sl115__module[0x1b] = 0;
        _sl115__module[0x1c] = 0;
        _sl115__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7ea5;
        _cob_set_cancel(_sl115__module);
        _sl115__b_2 = 0;
        __sl115__b_3 = 0;
        _sl115__b_29 = s_SL115__3_02_07__00008aa4[0];
        _sl115__b_29_1._0_1_ = s_SL115__3_02_07__00008aa4[1];
        _sl115__b_29_1._1_1_ = s_SL115__3_02_07__00008aa4[2];
        _sl115__b_29_1._2_1_ = s_SL115__3_02_07__00008aa4[3];
        _sl115__b_29_1._3_1_ = s_SL115__3_02_07__00008aa4[4];
        _sl115__b_29_1._4_1_ = s_SL115__3_02_07__00008aa4[5];
        _sl115__b_29_1._5_1_ = s_SL115__3_02_07__00008aa4[6];
        _sl115__b_29_1._6_1_ = s_SL115__3_02_07__00008aa4[7];
        DAT_0000a668 = s_SL115__3_02_07__00008aa4[8];
        DAT_0000a668_1._0_1_ = s_SL115__3_02_07__00008aa4[9];
        DAT_0000a668_1._1_1_ = s_SL115__3_02_07__00008aa4[10];
        DAT_0000a668_1._2_1_ = s_SL115__3_02_07__00008aa4[0xb];
        DAT_0000a66c = s_SL115__3_02_07__00008aa4[0xc];
        DAT_0000a66c_1 = s_SL115__3_02_07__00008aa4[0xd];
        DAT_0000a66e = s_SL115__3_02_07__00008aa4[0xe];
        _sl115__b_30 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f0a;
        _memset(&_sl115__b_31,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f21;
        _memset(&DAT_0000a683,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f3b;
        _memset(&DAT_0000a687,0x30,2);
        DAT_0000a689 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f5c;
        _memset(&DAT_0000a68a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f76;
        _memset(&DAT_0000a692,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f93;
        _memset(&DAT_0000a89f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fb0;
        _memset(&DAT_0000aaac,0x20,0x16);
        DAT_0000aac2 = 0x20;
        DAT_0000aac3 = 0x30;
        DAT_0000aac4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fe2;
        _memset(&DAT_0000aac5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7fff;
        _memset(&DAT_0000aac8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x801c;
        _memset(&DAT_0000aacd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8039;
        _memset(&DAT_0000accd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8056;
        _memset(&DAT_0000acd2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8073;
        _memset(&DAT_0000ad12,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8090;
        _memset(&DAT_0000adf9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80ad;
        _memset(&DAT_0000adfb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x80ca;
        _memset(&DAT_0000ae02,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 32999;
        _memset(&DAT_0000ae0e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8104;
        _memset(&DAT_0000ae1a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8121;
        _memset(&DAT_0000ae26,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x813e;
        _memset(&DAT_0000ae46,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x815b;
        _memset(&DAT_0000ae86,0x20,5);
        DAT_0000ae8b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x817f;
        _memset(&DAT_0000ae8c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8195;
        _memset(&_sl115__b_102,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81ab;
        _memset(&_sl115__b_145,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81c1;
        _memset(&_sl115__b_165,0x30,0x10);
        _sl115__b_174 = 0x31;
        DAT_0000af51 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81e9;
        _memset(&DAT_0000af52,0x30,6);
        _sl115__b_180 = s_SL003_Hit_Return_To_Continue_00008ab4[0];
        _sl115__b_180_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[1];
        _sl115__b_180_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[2];
        _sl115__b_180_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[3];
        _sl115__b_180_1._3_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[4];
        _sl115__b_180_1._4_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[5];
        _sl115__b_180_1._5_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[6];
        _sl115__b_180_1._6_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[7];
        DAT_0000af68 = s_SL003_Hit_Return_To_Continue_00008ab4[8];
        DAT_0000af68_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[9];
        DAT_0000af68_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[10];
        DAT_0000af68_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0xb];
        DAT_0000af68_1._3_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0xc];
        DAT_0000af68_1._4_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0xd];
        DAT_0000af68_1._5_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0xe];
        DAT_0000af68_1._6_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0xf];
        DAT_0000af70 = s_SL003_Hit_Return_To_Continue_00008ab4[0x10];
        DAT_0000af70_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x11];
        DAT_0000af70_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x12];
        DAT_0000af70_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x13];
        DAT_0000af70_1._3_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x14];
        DAT_0000af70_1._4_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x15];
        DAT_0000af70_1._5_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x16];
        DAT_0000af70_1._6_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x17];
        DAT_0000af78 = s_SL003_Hit_Return_To_Continue_00008ab4[0x18];
        DAT_0000af78_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x19];
        DAT_0000af78_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x1a];
        DAT_0000af78_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008ab4[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x823b;
        _memcpy(&DAT_0000af7c,"SL151 Sales Transactions Not Posted",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8251;
        _memset(&_sl115__b_495,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8265;
        _cob_file_malloc(&_sl115__h_OPEN_ITEM_FILE_S,0,0);
        *_sl115__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _sl115__h_OPEN_ITEM_FILE_S[1] = &_sl115__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x829e;
        _memset(&_sl115__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000a3d0 = local_1050 + 0x2ba4;
        _sl115__h_OPEN_ITEM_FILE_S[2] = &_sl115__f_472;
        _sl115__h_OPEN_ITEM_FILE_S[3] = &_sl115__f_18;
        _sl115__h_OPEN_ITEM_FILE_S[4] = 0;
        _sl115__h_OPEN_ITEM_FILE_S[10] = 0x76;
        _sl115__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
        _sl115__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_sl115__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_sl115__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_sl115__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_sl115__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_sl115__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_sl115__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_sl115__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8373;
        _cob_file_malloc(&_sl115__h_SORT_FILE,0,0);
        *_sl115__h_SORT_FILE = "sort-file";
        _sl115__h_SORT_FILE[1] = &_sl115__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83ac;
        _memset(&_sl115__h_SORT_FILE_status,0x30,2);
        _DAT_0000a3e8 = local_1050 + 0x2db8;
        _sl115__h_SORT_FILE[2] = &_sl115__f_473;
        _sl115__h_SORT_FILE[3] = &_sl115__f_28;
        _sl115__h_SORT_FILE[4] = 0;
        _sl115__h_SORT_FILE[10] = 0x76;
        _sl115__h_SORT_FILE[0xb] = 0x76;
        _sl115__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_sl115__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_sl115__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl115__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl115__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl115__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl115__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl115__h_SORT_FILE + 0xf) = 0;
        _sl115__initialized = 1;
      }
      *(int *)(_sl115__module + 0xc) = (int)_sl115__module[0xc] + 1;
      __sl115__last_b_183 = local_1038;
      __sl115__last_b_191 = local_1040;
      __sl115__last_b_494 = local_1048;
      __sl115__last_b_449 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x945;
      iVar3 = _cob_cmp_numdisp(local_1040 + 0x141,1,0,0);
      if (iVar3 == 0) {
        if (*(char *)(local_1040 + 0x2aa) != 'N') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x992;
          iVar3 = _cob_cmp_numdisp(local_1040 + 0x141,1,0,0);
          if (iVar3 == 0) {
            _DAT_0000a3b8 = local_1050 + 0x2990;
            local_38 = &_sl115__f_471;
            local_30 = &_sl115__f_165;
            *(undefined4 *)(local_1058 + 0x7c) = 2;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x9fe;
            _sl115__b_2 = _cob_sys_check_file_exist(local_1050 + 0x2990,&_sl115__b_165);
            if (_sl115__b_2 != 0) {
              *(undefined1 *)(local_1040 + 0x2aa) = 0x59;
              *(undefined8 *)((long)&local_10 + lVar2) = 0xa40;
              _cob_display_field(&_sl115__f_182,0,"p",&_c_1);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xa60;
              _cob_display_field(&_sl115__f_181,0,"p",&_c_2);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xa80;
              _cob_accept_field(&_sl115__f_30,0,"p",&_c_3);
              goto LAB_00000ad7;
            }
          }
          local_1060 = &local_1018;
          local_1010 = 6;
          local_1018 = (undefined *)0xab7;
LAB_00000aeb:
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb11;
          _cob_file_sort_init(_sl115__h_SORT_FILE,4,0,&_sl115__b_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb2c;
          _cob_file_sort_init_key(_sl115__h_SORT_FILE,&_sl115__f_20,0);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb4a;
          _cob_file_sort_init_key(_sl115__h_SORT_FILE,&_sl115__f_22,0,0xf);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb68;
          _cob_file_sort_init_key(_sl115__h_SORT_FILE,&_sl115__f_21,0,7);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb86;
          _cob_file_sort_init_key(_sl115__h_SORT_FILE,&_sl115__f_26,0,0x19);
          *(undefined4 *)(local_1060 + 3) = 10;
          local_1060[2] = (undefined *)0xbb9;
          *(undefined4 *)(local_1060 + 5) = 0xbe;
          local_1060[4] = (undefined *)0xc4c;
          _DAT_0000ae8e = 0x3130;
          DAT_0000ae90 = 0x31;
          *(undefined4 *)(local_1060 + 7) = 0x1d;
          local_1060[6] = &LAB_00006095;
          local_1060 = local_1060 + 6;
          do {
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_102;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas019 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x221f;
              _sl115__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2252;
            _sl115__b_2 = (*_sl115__call_acas019)
                                    (local_1040,&_sl115__b_102,&_sl115__b_31,local_1050,
                                     &_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x1d) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_160;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas022 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x237f;
              _sl115__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x23b6;
            _sl115__b_2 = (*_sl115__call_acas022)
                                    (local_1040,0xaf2e,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x1e) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_159;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas023 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x24e3;
              _sl115__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x251a;
            _sl115__b_2 = (*_sl115__call_acas023)
                                    (local_1040,0xaf2d,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x1f) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_163;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas026 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2647;
              _sl115__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x267e;
            _sl115__b_2 = (*_sl115__call_acas026)
                                    (local_1040,0xaf31,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x20) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_164;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas029 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x27ab;
              _sl115__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x27e2;
            _sl115__b_2 = (*_sl115__call_acas029)
                                    (local_1040,0xaf32,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x21) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_163;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas030 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x290f;
              _sl115__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2946;
            _sl115__b_2 = (*_sl115__call_acas030)
                                    (local_1040,0xaf31,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x22) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_161;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas032 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2a73;
              _sl115__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2aaa;
            _sl115__b_2 = (*_sl115__call_acas032)
                                    (local_1040,0xaf2f,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 1) == 0x23) {
              local_1070 = (code *)*local_1060;
              goto LAB_00008668;
            }
            _DAT_0000ae8e = 0x3130;
            DAT_0000ae90 = 0x32;
            ppuVar4 = local_1060 + 2;
            *(undefined4 *)(local_1060 + 3) = 0xf;
            *ppuVar4 = &LAB_00002b19;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_28 = &_sl115__f_449;
            local_20 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 4;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas000 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xeb9;
              _sl115__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xee5;
            _sl115__b_2 = (*_sl115__call_acas000)
                                    (local_1040,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0xf) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_162;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas004 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1012;
              _sl115__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1049;
            _sl115__b_2 = (*_sl115__call_acas004)
                                    (local_1040,0xaf30,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x10) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_149;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas005 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1176;
              _sl115__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x11ad;
            _sl115__b_2 = (*_sl115__call_acas005)
                                    (local_1040,0xaf23,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x11) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_150;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas006 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x12da;
              _sl115__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1311;
            _sl115__b_2 = (*_sl115__call_acas006)
                                    (local_1040,0xaf24,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x12) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_151;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas007 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x143e;
              _sl115__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1475;
            _sl115__b_2 = (*_sl115__call_acas007)
                                    (local_1040,0xaf25,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x13) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_152;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas008 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x15a2;
              _sl115__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x15d9;
            _sl115__b_2 = (*_sl115__call_acas008)
                                    (local_1040,0xaf26,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x14) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_153;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas010 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1706;
              _sl115__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x173d;
            _sl115__b_2 = (*_sl115__call_acas010)
                                    (local_1040,0xaf27,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x15) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_154;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas011 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1863;
              _sl115__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x189a;
            _sl115__b_2 = (*_sl115__call_acas011)
                                    (local_1040,0xaf28,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x16) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_155;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas012 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x19c7;
              _sl115__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x19fe;
            _sl115__b_2 = (*_sl115__call_acas012)
                                    (local_1040,0xaf29,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x17) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_156;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas013 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1b2b;
              _sl115__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b62;
            _sl115__b_2 = (*_sl115__call_acas013)
                                    (local_1040,0xaf2a,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x18) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_157;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas014 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1c8f;
              _sl115__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1cc6;
            _sl115__b_2 = (*_sl115__call_acas014)
                                    (local_1040,0xaf2b,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x19) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_158;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas015 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1df3;
              _sl115__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1e2a;
            _sl115__b_2 = (*_sl115__call_acas015)
                                    (local_1040,0xaf2c,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x1a) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_162;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas016 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1f57;
              _sl115__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1f8e;
            _sl115__b_2 = (*_sl115__call_acas016)
                                    (local_1040,0xaf30,&_sl115__b_31,local_1050,&_sl115__b_174);
            if (*(int *)(local_1060 + 3) == 0x1b) {
              local_1070 = (code *)*ppuVar4;
              goto LAB_00008668;
            }
            DAT_0000aac3 = 0x31;
            _DAT_0000a388 = local_1040;
            local_38 = &_sl115__f_191;
            local_30 = &_sl115__f_159;
            local_28 = &_sl115__f_31;
            _DAT_0000a3a0 = local_1050;
            local_20 = &_sl115__f_449;
            local_18 = &_sl115__f_174;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl115__call_acas017 != (code *)0x0) {
              bVar6 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x20bb;
              _sl115__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x20f2;
            _sl115__b_2 = (*_sl115__call_acas017)
                                    (local_1040,0xaf2d,&_sl115__b_31,local_1050,&_sl115__b_174);
            ppuVar1 = local_1060 + 3;
            local_1060 = ppuVar4;
          } while (*(int *)ppuVar1 != 0x1c);
          local_1070 = (code *)*ppuVar4;
LAB_00008668:
                    /* WARNING: Could not recover jumptable at 0x0000866f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*local_1070)();
          return uVar5;
        }
LAB_00000ad7:
        if (*_sl115__module == 0) goto LAB_00000aeb;
      }
      else {
        _sl115__b_2 = 4;
      }
      if ((int)_sl115__module[0xc] != 0) {
        *(int *)(_sl115__module + 0xc) = (int)_sl115__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x7cea;
      _cob_module_leave(_sl115__module);
      local_102c = _sl115__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_0000863a:
  if (*(long *)PTR____stack_chk_guard_00009000 == local_10) {
    return (ulong)local_102c;
  }
LAB_00008671:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00008676;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl115_module_init
// Address:  00008680
// ========================================

void _sl115_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl115";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:51";
  *(char **)(param_1 + 0x20) = "sl115.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacf;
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
// Address:  000087ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000a000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000087f5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000a008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000087fb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000087fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000a010)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00008801
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008801. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000a018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008807
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008807. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_0000a020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000880d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000880d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000a028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00008813
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008813. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000a030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00008819
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008819. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000a038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000881f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000881f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000a040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00008825
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000a048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000882b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000882b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000a050)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00008831
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008831. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000a058)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00008837
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_0000a060)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  0000883d
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000883d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_0000a068)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00008843
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_0000a070)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00008849
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_0000a078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000884f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000884f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_0000a080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00008855
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000a088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000885b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000885b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000a090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00008861
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008861. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000a098)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00008867
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000a0a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000886d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000886d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000a0a8)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  00008873
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000a0b0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00008879
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008879. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_sys_check_file_exist_5_0000a0b8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000887f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000887f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000a0c0)();
  return pvVar1;
}



// Summary: 29 functions decompiled, 0 failed
