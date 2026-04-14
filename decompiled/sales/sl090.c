// Ghidra decompiled output for: sales_sl090.dylib
// Decompiled at: Mon Apr 06 14:19:23 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl090.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl090
// Address:  00000710
// ========================================

void _sl090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl090_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl090_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl090_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined **ppuVar1;
  long lVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_10c0;
  undefined **local_10b0;
  long local_10a8;
  long local_10a0;
  undefined8 local_1098;
  long local_1090;
  undefined8 local_1088;
  int local_1080;
  uint local_107c;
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
  local_1080 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1090 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000a000;
  local_10a0 = param_5;
  local_1098 = param_4;
  local_1088 = param_2;
  if (local_1080 < 0) {
    if (local_1080 == -10) {
      local_107c = 0;
    }
    else {
      if (local_1080 != -0x14) {
        if (_sl090__initialized == 0) {
          local_107c = 0;
          goto LAB_00008b46;
        }
        if ((_sl090__module != (long *)0x0) && ((int)_sl090__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000a000 != local_10) goto LAB_00008b7d;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x89e7;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl090__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8a0e;
          _cob_close(_sl090__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a1e;
        _cob_file_free(&_sl090__h_OPEN_ITEM_FILE_S,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a2a;
        _cob_cache_free(_sl090__h_SORT_FILE);
        _sl090__h_SORT_FILE = (undefined8 *)0x0;
        _sl090__call_acas032 = (code *)0x0;
        _sl090__call_acas030 = (code *)0x0;
        _sl090__call_acas029 = (code *)0x0;
        _sl090__call_acas026 = (code *)0x0;
        _sl090__call_acas023 = (code *)0x0;
        _sl090__call_acas022 = (code *)0x0;
        _sl090__call_acas019 = (code *)0x0;
        _sl090__call_acas017 = (code *)0x0;
        _sl090__call_acas016 = (code *)0x0;
        _sl090__call_acas015 = (code *)0x0;
        _sl090__call_acas014 = (code *)0x0;
        _sl090__call_acas013 = (code *)0x0;
        _sl090__call_acas012 = (code *)0x0;
        _sl090__call_acas011 = (code *)0x0;
        _sl090__call_acas010 = (code *)0x0;
        _sl090__call_acas008 = (code *)0x0;
        _sl090__call_acas007 = (code *)0x0;
        _sl090__call_acas006 = (code *)0x0;
        _sl090__call_acas005 = (code *)0x0;
        _sl090__call_acas004 = (code *)0x0;
        _sl090__call_acas000 = (code *)0x0;
        _sl090__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b32;
        _cob_module_free(&_sl090__module);
        _sl090__initialized = 0;
      }
      local_107c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar3 = _cob_module_global_enter(&_sl090__module,&local_10a8,0,local_1080,0);
    if (iVar3 == 0) {
      _sl090__module[1] = (long)&local_38;
      local_10b0 = &local_1028;
      local_1020 = 0;
      local_1028 = &DAT_000081f6;
      if (_sl090__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8223;
        _sl090_module_init(_sl090__module);
        _sl090__module[7] = 0;
        _sl090__module[8] = (long)&_sl090__f_500;
        _sl090__module[9] = 0;
        _sl090__module[0x13] = 0;
        _sl090__module[0x14] = 0;
        _sl090__module[0x15] = 0;
        _sl090__module[0x16] = 0;
        _sl090__module[0x18] = 0;
        _sl090__module[0x17] = 0;
        _sl090__module[0x19] = 0;
        _sl090__module[0x1a] = 0;
        _sl090__module[0x1b] = 0;
        _sl090__module[0x1c] = 0;
        _sl090__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8325;
        _cob_set_cancel(_sl090__module);
        _sl090__b_2 = 0;
        __sl090__b_3 = 0;
        _sl090__b_29 = s_SL090__3_02_05__00008fcb[0];
        _sl090__b_29_1._0_1_ = s_SL090__3_02_05__00008fcb[1];
        _sl090__b_29_1._1_1_ = s_SL090__3_02_05__00008fcb[2];
        _sl090__b_29_1._2_1_ = s_SL090__3_02_05__00008fcb[3];
        _sl090__b_29_1._3_1_ = s_SL090__3_02_05__00008fcb[4];
        _sl090__b_29_1._4_1_ = s_SL090__3_02_05__00008fcb[5];
        _sl090__b_29_1._5_1_ = s_SL090__3_02_05__00008fcb[6];
        _sl090__b_29_1._6_1_ = s_SL090__3_02_05__00008fcb[7];
        DAT_0000b6f8 = s_SL090__3_02_05__00008fcb[8];
        DAT_0000b6f8_1._0_1_ = s_SL090__3_02_05__00008fcb[9];
        DAT_0000b6f8_1._1_1_ = s_SL090__3_02_05__00008fcb[10];
        DAT_0000b6f8_1._2_1_ = s_SL090__3_02_05__00008fcb[0xb];
        DAT_0000b6fc = s_SL090__3_02_05__00008fcb[0xc];
        DAT_0000b6fc_1 = s_SL090__3_02_05__00008fcb[0xd];
        DAT_0000b6fe = s_SL090__3_02_05__00008fcb[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8383;
        _memset(&_sl090__b_30,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8399;
        _memset(&_sl090__b_31,0x30,3);
        _sl090__b_32 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83b6;
        _memset(&_sl090__b_33,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83cd;
        _memset(&DAT_0000b733,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83e7;
        _memset(&DAT_0000b737,0x30,2);
        DAT_0000b739 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8408;
        _memset(&DAT_0000b73a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8422;
        _memset(&DAT_0000b742,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x843f;
        _memset(&DAT_0000b94f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x845c;
        _memset(&DAT_0000bb5c,0x20,0x16);
        DAT_0000bb72 = 0x20;
        DAT_0000bb73 = 0x30;
        DAT_0000bb74 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x848e;
        _memset(&DAT_0000bb75,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84ab;
        _memset(&DAT_0000bb78,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84c8;
        _memset(&DAT_0000bb7d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84e5;
        _memset(&DAT_0000bd7d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8502;
        _memset(&DAT_0000bd82,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x851f;
        _memset(&DAT_0000bdc2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x853c;
        _memset(&DAT_0000bea9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8559;
        _memset(&DAT_0000beab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8576;
        _memset(&DAT_0000beb2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8593;
        _memset(&DAT_0000bebe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85b0;
        _memset(&DAT_0000beca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85cd;
        _memset(&DAT_0000bed6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85ea;
        _memset(&DAT_0000bef6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8607;
        _memset(&DAT_0000bf36,0x20,5);
        DAT_0000bf3b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x862b;
        _memset(&DAT_0000bf3c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8641;
        _memset(&_sl090__b_104,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8657;
        _memset(&_sl090__b_147,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x866d;
        _memset(&_sl090__b_167,0x30,0x10);
        _sl090__b_176 = s_SL003_Hit_Return_To_Continue_00008fdb[0];
        _sl090__b_176_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[1];
        _sl090__b_176_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[2];
        _sl090__b_176_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[3];
        _sl090__b_176_1._3_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[4];
        _sl090__b_176_1._4_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[5];
        _sl090__b_176_1._5_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[6];
        _sl090__b_176_1._6_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[7];
        DAT_0000c008 = s_SL003_Hit_Return_To_Continue_00008fdb[8];
        DAT_0000c008_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[9];
        DAT_0000c008_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[10];
        DAT_0000c008_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0xb];
        DAT_0000c008_1._3_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0xc];
        DAT_0000c008_1._4_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0xd];
        DAT_0000c008_1._5_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0xe];
        DAT_0000c008_1._6_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0xf];
        DAT_0000c010 = s_SL003_Hit_Return_To_Continue_00008fdb[0x10];
        DAT_0000c010_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x11];
        DAT_0000c010_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x12];
        DAT_0000c010_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x13];
        DAT_0000c010_1._3_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x14];
        DAT_0000c010_1._4_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x15];
        DAT_0000c010_1._5_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x16];
        DAT_0000c010_1._6_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x17];
        DAT_0000c018 = s_SL003_Hit_Return_To_Continue_00008fdb[0x18];
        DAT_0000c018_1._0_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x19];
        DAT_0000c018_1._1_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x1a];
        DAT_0000c018_1._2_1_ = s_SL003_Hit_Return_To_Continue_00008fdb[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86bf;
        _memcpy(&DAT_0000c01c,"SL116 Note: and hit return to continue",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86db;
        _memcpy(&DAT_0000c042,"SL142 No Payments To Correct/Proof/Post",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86f7;
        _memcpy(&DAT_0000c069,"SL143 System Error - OTM3 and OTMS not the same - ",0x32);
        DAT_0000c09b = s___Sorted___0000907a[0];
        DAT_0000c09b_1._0_1_ = s___Sorted___0000907a[1];
        DAT_0000c09b_1._1_1_ = s___Sorted___0000907a[2];
        DAT_0000c09b_1._2_1_ = s___Sorted___0000907a[3];
        DAT_0000c09b_1._3_1_ = s___Sorted___0000907a[4];
        DAT_0000c09b_1._4_1_ = s___Sorted___0000907a[5];
        DAT_0000c09b_1._5_1_ = s___Sorted___0000907a[6];
        DAT_0000c09b_1._6_1_ = s___Sorted___0000907a[7];
        DAT_0000c0a3 = s___Sorted___0000907a[8];
        DAT_0000c0a3_1 = s___Sorted___0000907a[9];
        DAT_0000c0a5 = s___Sorted___0000907a[10];
        _sl090__b_182 = 0x31;
        DAT_0000c0b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8747;
        _memset(&DAT_0000c0b2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x875d;
        _memset(&_sl090__b_500,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8771;
        _cob_file_malloc(&_sl090__h_OPEN_ITEM_FILE_S,0,0);
        *_sl090__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _sl090__h_OPEN_ITEM_FILE_S[1] = &_sl090__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x87aa;
        _memset(&_sl090__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000b468 = local_10a0 + 0x2ba4;
        _sl090__h_OPEN_ITEM_FILE_S[2] = &_sl090__f_477;
        _sl090__h_OPEN_ITEM_FILE_S[3] = &_sl090__f_18;
        _sl090__h_OPEN_ITEM_FILE_S[4] = 0;
        _sl090__h_OPEN_ITEM_FILE_S[10] = 0x76;
        _sl090__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
        _sl090__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_sl090__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_sl090__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_sl090__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_sl090__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_sl090__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_sl090__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_sl090__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x887f;
        _cob_file_malloc(&_sl090__h_SORT_FILE,0,0);
        *_sl090__h_SORT_FILE = "sort-file";
        _sl090__h_SORT_FILE[1] = &_sl090__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 35000;
        _memset(&_sl090__h_SORT_FILE_status,0x30,2);
        _DAT_0000b480 = local_10a0 + 0x2db8;
        _sl090__h_SORT_FILE[2] = &_sl090__f_478;
        _sl090__h_SORT_FILE[3] = &_sl090__f_28;
        _sl090__h_SORT_FILE[4] = 0;
        _sl090__h_SORT_FILE[10] = 0x76;
        _sl090__h_SORT_FILE[0xb] = 0x76;
        _sl090__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_sl090__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_sl090__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl090__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl090__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl090__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl090__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl090__h_SORT_FILE + 0xf) = 0;
        _sl090__initialized = 1;
      }
      *(int *)(_sl090__module + 0xc) = (int)_sl090__module[0xc] + 1;
      __sl090__last_b_188 = local_1088;
      __sl090__last_b_196 = local_1090;
      __sl090__last_b_499 = local_1098;
      __sl090__last_b_454 = local_10a0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x945;
      iVar3 = _cob_cmp_numdisp(local_1090 + 0x141,1,0,0);
      if (iVar3 == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97a;
        _cob_display_field(&_sl090__f_29,0x400,"p",&_c_1);
        _sl090__b_30 = s_118_00008ef8[0];
        _sl090__b_30_1 = s_118_00008ef8[1];
        DAT_0000b702 = s_118_00008ef8[2];
        _sl090__b_31 = s_118_00008ef8[0];
        _sl090__b_31_1 = s_118_00008ef8[1];
        DAT_0000b712 = s_118_00008ef8[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c6;
        iVar3 = _memcmp(&_sl090__b_30,&_sl090__b_31,3);
        if (iVar3 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9f7;
          _cob_display_field(&_sl090__f_180,0x1000,"pf",&_c_2,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa1e;
          _cob_display_field(&_sl090__f_30,0,"pf",&_c_4,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa45;
          _cob_display_field(&_sl090__f_181,0,"pf",&_c_5,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa6c;
          _cob_display_field(&_sl090__f_31,0,"pf",&_c_6,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa93;
          _cob_display_field(&_sl090__f_178,0,"pf",&_c_7,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xab3;
          _cob_accept_field(&_sl090__f_32,0,"p",&_c_8);
          if (*_sl090__module != 0) goto LAB_00008141;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae5;
        iVar3 = _cob_cmp_numdisp(local_1090 + 0x2b1,1,0,0);
        if (iVar3 != 0) {
          *(undefined1 *)(local_1090 + 0x2aa) = 0x59;
          local_10b0 = &local_1018;
          local_1010 = 6;
          local_1018 = (undefined *)0xb8d;
LAB_00000bb3:
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbd9;
          _cob_file_sort_init(_sl090__h_SORT_FILE,5,0,&_sl090__b_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbf7;
          _cob_file_sort_init_key(_sl090__h_SORT_FILE,&_sl090__f_24,0,0x13);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc15;
          _cob_file_sort_init_key(_sl090__h_SORT_FILE,&_sl090__f_25,0,0x17);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc32;
          _cob_file_sort_init_key(_sl090__h_SORT_FILE,&_sl090__f_26,1,0x19);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc50;
          _cob_file_sort_init_key(_sl090__h_SORT_FILE,&_sl090__f_22,0,0xf);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc6e;
          _cob_file_sort_init_key(_sl090__h_SORT_FILE,&_sl090__f_21,0,7);
          *(undefined4 *)(local_10b0 + 3) = 10;
          local_10b0[2] = (undefined *)0xca1;
          *(undefined4 *)(local_10b0 + 5) = 0xc0;
          local_10b0[4] = (undefined *)0xd34;
          _DAT_0000bf3e = 0x3130;
          DAT_0000bf40 = 0x31;
          *(undefined4 *)(local_10b0 + 7) = 0x1f;
          local_10b0[6] = &LAB_00006515;
          local_10b0 = local_10b0 + 6;
          do {
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_104;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas019 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x269f;
              _sl090__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x26d2;
            _sl090__b_2 = (*_sl090__call_acas019)
                                    (local_1090,&_sl090__b_104,&_sl090__b_33,local_10a0,
                                     &_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x1f) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_162;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas022 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x27ff;
              _sl090__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2836;
            _sl090__b_2 = (*_sl090__call_acas022)
                                    (local_1090,0xbfde,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x20) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_161;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas023 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2963;
              _sl090__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x299a;
            _sl090__b_2 = (*_sl090__call_acas023)
                                    (local_1090,0xbfdd,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x21) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_165;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas026 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2ac7;
              _sl090__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2afe;
            _sl090__b_2 = (*_sl090__call_acas026)
                                    (local_1090,0xbfe1,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x22) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_166;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas029 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2c2b;
              _sl090__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2c62;
            _sl090__b_2 = (*_sl090__call_acas029)
                                    (local_1090,0xbfe2,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x23) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_165;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas030 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2d8f;
              _sl090__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2dc6;
            _sl090__b_2 = (*_sl090__call_acas030)
                                    (local_1090,0xbfe1,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x24) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_163;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas032 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2ef3;
              _sl090__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2f2a;
            _sl090__b_2 = (*_sl090__call_acas032)
                                    (local_1090,0xbfdf,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 1) == 0x25) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b74;
            }
            _DAT_0000bf3e = 0x3130;
            DAT_0000bf40 = 0x32;
            ppuVar4 = local_10b0 + 2;
            *(undefined4 *)(local_10b0 + 3) = 0x11;
            *ppuVar4 = &LAB_00002f99;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_28 = &_sl090__f_454;
            local_20 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 4;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas000 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1339;
              _sl090__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1365;
            _sl090__b_2 = (*_sl090__call_acas000)
                                    (local_1090,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x11) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_164;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas004 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1492;
              _sl090__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x14c9;
            _sl090__b_2 = (*_sl090__call_acas004)
                                    (local_1090,0xbfe0,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x12) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_151;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas005 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x15f6;
              _sl090__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x162d;
            _sl090__b_2 = (*_sl090__call_acas005)
                                    (local_1090,0xbfd3,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x13) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_152;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas006 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x175a;
              _sl090__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1791;
            _sl090__b_2 = (*_sl090__call_acas006)
                                    (local_1090,0xbfd4,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x14) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_153;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas007 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x18be;
              _sl090__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x18f5;
            _sl090__b_2 = (*_sl090__call_acas007)
                                    (local_1090,0xbfd5,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x15) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_154;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas008 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1a22;
              _sl090__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a59;
            _sl090__b_2 = (*_sl090__call_acas008)
                                    (local_1090,0xbfd6,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x16) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_155;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas010 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1b86;
              _sl090__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1bbd;
            _sl090__b_2 = (*_sl090__call_acas010)
                                    (local_1090,0xbfd7,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x17) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_156;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas011 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1ce3;
              _sl090__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1d1a;
            _sl090__b_2 = (*_sl090__call_acas011)
                                    (local_1090,0xbfd8,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x18) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_157;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas012 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1e47;
              _sl090__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1e7e;
            _sl090__b_2 = (*_sl090__call_acas012)
                                    (local_1090,0xbfd9,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x19) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_158;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas013 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1fab;
              _sl090__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1fe2;
            _sl090__b_2 = (*_sl090__call_acas013)
                                    (local_1090,0xbfda,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x1a) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_159;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas014 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x210f;
              _sl090__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2146;
            _sl090__b_2 = (*_sl090__call_acas014)
                                    (local_1090,0xbfdb,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x1b) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_160;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas015 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2273;
              _sl090__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x22aa;
            _sl090__b_2 = (*_sl090__call_acas015)
                                    (local_1090,0xbfdc,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x1c) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_164;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas016 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x23d7;
              _sl090__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x240e;
            _sl090__b_2 = (*_sl090__call_acas016)
                                    (local_1090,0xbfe0,&_sl090__b_33,local_10a0,&_sl090__b_182);
            if (*(int *)(local_10b0 + 3) == 0x1d) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b74;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_sl090__f_196;
            local_30 = &_sl090__f_161;
            local_28 = &_sl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_sl090__f_454;
            local_18 = &_sl090__f_182;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_sl090__call_acas017 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x253b;
              _sl090__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2572;
            _sl090__b_2 = (*_sl090__call_acas017)
                                    (local_1090,0xbfdd,&_sl090__b_33,local_10a0,&_sl090__b_182);
            ppuVar1 = local_10b0 + 3;
            local_10b0 = ppuVar4;
          } while (*(int *)ppuVar1 != 0x1e);
          local_10c0 = (code *)*ppuVar4;
LAB_00008b74:
                    /* WARNING: Could not recover jumptable at 0x00008b7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*local_10c0)();
          return uVar5;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb0a;
        _cob_display_field(&_sl090__f_179,0,"p",&_c_9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb2a;
        _cob_display_field(&_sl090__f_177,0,"p",&_c_10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb4a;
        _cob_accept_field(&_sl090__f_32,0,"p",&_c_11);
        if (*_sl090__module == 0) goto LAB_00000bb3;
      }
      else {
        _sl090__b_2 = 4;
      }
LAB_00008141:
      if ((int)_sl090__module[0xc] != 0) {
        *(int *)(_sl090__module + 0xc) = (int)_sl090__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x816a;
      _cob_module_leave(_sl090__module);
      local_107c = _sl090__b_2;
    }
    else {
      local_107c = 0xffffffff;
    }
  }
LAB_00008b46:
  if (*(long *)PTR____stack_chk_guard_0000a000 == local_10) {
    return (ulong)local_107c;
  }
LAB_00008b7d:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00008b82;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl090_module_init
// Address:  00008b90
// ========================================

void _sl090_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl090";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:49";
  *(char **)(param_1 + 0x20) = "sl090.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacd;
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
// Address:  00008cff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000b000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00008d05
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000b008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00008d0b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000b010)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00008d11
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000b018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008d17
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_0000b020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00008d1d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000b028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00008d23
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000b030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00008d29
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000b038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00008d2f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000b040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00008d35
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000b048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00008d3b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000b050)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00008d41
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000b058)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00008d47
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_0000b060)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  00008d4d
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_0000b068)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00008d53
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_0000b070)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00008d59
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_0000b078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00008d5f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_0000b080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00008d65
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000b088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00008d6b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000b090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00008d71
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000b098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00008d77
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000b0a0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00008d7d
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000b0a8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00008d83
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000b0b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00008d89
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_set_cancel_5_0000b0b8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00008d8f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000b0c0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00008d95
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000b0c8)();
  return pvVar1;
}



// Summary: 30 functions decompiled, 0 failed
