// Ghidra decompiled output for: pl090.dylib
// Decompiled at: Mon Apr 06 11:59:05 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl090.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl090
// Address:  00000710
// ========================================

void _pl090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl090_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl090_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl090_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_10c0;
  undefined1 **local_10b0;
  long local_10a8;
  long local_10a0;
  undefined8 local_1098;
  long local_1090;
  undefined8 local_1088;
  int local_1080;
  uint local_107c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined8 local_ff8;
  undefined4 local_ff0;
  undefined1 *local_fe8;
  undefined4 local_fe0;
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
        if (_pl090__initialized == 0) {
          local_107c = 0;
          goto LAB_00008b37;
        }
        if ((_pl090__module != (long *)0x0) && ((int)_pl090__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000a000 != local_10) goto LAB_00008b6e;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x89d8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl090__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x89ff;
          _cob_close(_pl090__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a0f;
        _cob_file_free(&_pl090__h_OPEN_ITEM_FILE_S,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a1b;
        _cob_cache_free(_pl090__h_SORT_FILE);
        _pl090__h_SORT_FILE = (undefined8 *)0x0;
        _pl090__call_acas032 = (code *)0x0;
        _pl090__call_acas030 = (code *)0x0;
        _pl090__call_acas029 = (code *)0x0;
        _pl090__call_acas026 = (code *)0x0;
        _pl090__call_acas023 = (code *)0x0;
        _pl090__call_acas022 = (code *)0x0;
        _pl090__call_acas019 = (code *)0x0;
        _pl090__call_acas017 = (code *)0x0;
        _pl090__call_acas016 = (code *)0x0;
        _pl090__call_acas015 = (code *)0x0;
        _pl090__call_acas014 = (code *)0x0;
        _pl090__call_acas013 = (code *)0x0;
        _pl090__call_acas012 = (code *)0x0;
        _pl090__call_acas011 = (code *)0x0;
        _pl090__call_acas010 = (code *)0x0;
        _pl090__call_acas008 = (code *)0x0;
        _pl090__call_acas007 = (code *)0x0;
        _pl090__call_acas006 = (code *)0x0;
        _pl090__call_acas005 = (code *)0x0;
        _pl090__call_acas004 = (code *)0x0;
        _pl090__call_acas000 = (code *)0x0;
        _pl090__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b23;
        _cob_module_free(&_pl090__module);
        _pl090__initialized = 0;
      }
      local_107c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar3 = _cob_module_global_enter(&_pl090__module,&local_10a8,0,local_1080,0);
    if (iVar3 == 0) {
      _pl090__module[1] = (long)&local_38;
      local_1020 = 0;
      local_1028 = &DAT_000081e7;
      if (_pl090__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8214;
        _pl090_module_init(_pl090__module);
        _pl090__module[7] = 0;
        _pl090__module[8] = (long)&_pl090__f_502;
        _pl090__module[9] = 0;
        _pl090__module[0x13] = 0;
        _pl090__module[0x14] = 0;
        _pl090__module[0x15] = 0;
        _pl090__module[0x16] = 0;
        _pl090__module[0x18] = 0;
        _pl090__module[0x17] = 0;
        _pl090__module[0x19] = 0;
        _pl090__module[0x1a] = 0;
        _pl090__module[0x1b] = 0;
        _pl090__module[0x1c] = 0;
        _pl090__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8316;
        _cob_set_cancel(_pl090__module);
        _pl090__b_2 = 0;
        __pl090__b_3 = 0;
        _pl090__b_29 = s_PL090__3_02_03__00008fbb[0];
        _pl090__b_29_1._0_1_ = s_PL090__3_02_03__00008fbb[1];
        _pl090__b_29_1._1_1_ = s_PL090__3_02_03__00008fbb[2];
        _pl090__b_29_1._2_1_ = s_PL090__3_02_03__00008fbb[3];
        _pl090__b_29_1._3_1_ = s_PL090__3_02_03__00008fbb[4];
        _pl090__b_29_1._4_1_ = s_PL090__3_02_03__00008fbb[5];
        _pl090__b_29_1._5_1_ = s_PL090__3_02_03__00008fbb[6];
        _pl090__b_29_1._6_1_ = s_PL090__3_02_03__00008fbb[7];
        DAT_0000b6f8 = s_PL090__3_02_03__00008fbb[8];
        DAT_0000b6f8_1._0_1_ = s_PL090__3_02_03__00008fbb[9];
        DAT_0000b6f8_1._1_1_ = s_PL090__3_02_03__00008fbb[10];
        DAT_0000b6f8_1._2_1_ = s_PL090__3_02_03__00008fbb[0xb];
        DAT_0000b6fc = s_PL090__3_02_03__00008fbb[0xc];
        DAT_0000b6fc_1 = s_PL090__3_02_03__00008fbb[0xd];
        DAT_0000b6fe = s_PL090__3_02_03__00008fbb[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8374;
        _memset(&_pl090__b_30,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x838a;
        _memset(&_pl090__b_31,0x30,3);
        _pl090__b_32 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83a7;
        _memset(&_pl090__b_33,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83be;
        _memset(&DAT_0000b733,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83d8;
        _memset(&DAT_0000b737,0x30,2);
        DAT_0000b739 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x83f9;
        _memset(&DAT_0000b73a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8413;
        _memset(&DAT_0000b742,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8430;
        _memset(&DAT_0000b94f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x844d;
        _memset(&DAT_0000bb5c,0x20,0x16);
        DAT_0000bb72 = 0x20;
        DAT_0000bb73 = 0x30;
        DAT_0000bb74 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x847f;
        _memset(&DAT_0000bb75,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x849c;
        _memset(&DAT_0000bb78,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84b9;
        _memset(&DAT_0000bb7d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84d6;
        _memset(&DAT_0000bd7d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84f3;
        _memset(&DAT_0000bd82,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8510;
        _memset(&DAT_0000bdc2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x852d;
        _memset(&DAT_0000bea9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x854a;
        _memset(&DAT_0000beab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8567;
        _memset(&DAT_0000beb2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8584;
        _memset(&DAT_0000bebe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85a1;
        _memset(&DAT_0000beca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85be;
        _memset(&DAT_0000bed6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85db;
        _memset(&DAT_0000bef6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85f8;
        _memset(&DAT_0000bf36,0x20,5);
        DAT_0000bf3b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x861c;
        _memset(&DAT_0000bf3c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8632;
        _memset(&_pl090__b_104,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8648;
        _memset(&_pl090__b_149,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x865e;
        _memset(&_pl090__b_169,0x30,0x10);
        _pl090__b_178 = s_PL003_Hit_Return_To_Continue_00008fcb[0];
        _pl090__b_178_1._0_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[1];
        _pl090__b_178_1._1_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[2];
        _pl090__b_178_1._2_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[3];
        _pl090__b_178_1._3_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[4];
        _pl090__b_178_1._4_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[5];
        _pl090__b_178_1._5_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[6];
        _pl090__b_178_1._6_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[7];
        DAT_0000c008 = s_PL003_Hit_Return_To_Continue_00008fcb[8];
        DAT_0000c008_1._0_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[9];
        DAT_0000c008_1._1_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[10];
        DAT_0000c008_1._2_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0xb];
        DAT_0000c008_1._3_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0xc];
        DAT_0000c008_1._4_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0xd];
        DAT_0000c008_1._5_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0xe];
        DAT_0000c008_1._6_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0xf];
        DAT_0000c010 = s_PL003_Hit_Return_To_Continue_00008fcb[0x10];
        DAT_0000c010_1._0_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x11];
        DAT_0000c010_1._1_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x12];
        DAT_0000c010_1._2_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x13];
        DAT_0000c010_1._3_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x14];
        DAT_0000c010_1._4_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x15];
        DAT_0000c010_1._5_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x16];
        DAT_0000c010_1._6_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x17];
        DAT_0000c018 = s_PL003_Hit_Return_To_Continue_00008fcb[0x18];
        DAT_0000c018_1._0_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x19];
        DAT_0000c018_1._1_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x1a];
        DAT_0000c018_1._2_1_ = s_PL003_Hit_Return_To_Continue_00008fcb[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86b0;
        _memcpy(&DAT_0000c01c,"PL116 Note: and hit return to continue",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86cc;
        _memcpy(&DAT_0000c042,"PL142 No Payments To Correct/Proof/Post",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86e8;
        _memcpy(&DAT_0000c069,"PL143 System Error - OTM5 and OTMS not the same - ",0x32);
        DAT_0000c09b = s___Sorted___0000906a[0];
        DAT_0000c09b_1._0_1_ = s___Sorted___0000906a[1];
        DAT_0000c09b_1._1_1_ = s___Sorted___0000906a[2];
        DAT_0000c09b_1._2_1_ = s___Sorted___0000906a[3];
        DAT_0000c09b_1._3_1_ = s___Sorted___0000906a[4];
        DAT_0000c09b_1._4_1_ = s___Sorted___0000906a[5];
        DAT_0000c09b_1._5_1_ = s___Sorted___0000906a[6];
        DAT_0000c09b_1._6_1_ = s___Sorted___0000906a[7];
        DAT_0000c0a3 = s___Sorted___0000906a[8];
        DAT_0000c0a3_1 = s___Sorted___0000906a[9];
        DAT_0000c0a5 = s___Sorted___0000906a[10];
        _pl090__b_184 = 0x31;
        DAT_0000c0b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8738;
        _memset(&DAT_0000c0b2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x874e;
        _memset(&_pl090__b_502,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8762;
        _cob_file_malloc(&_pl090__h_OPEN_ITEM_FILE_S,0,0);
        *_pl090__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _pl090__h_OPEN_ITEM_FILE_S[1] = &_pl090__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x879b;
        _memset(&_pl090__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000b480 = local_10a0 + 0x381c;
        _pl090__h_OPEN_ITEM_FILE_S[2] = &_pl090__f_485;
        _pl090__h_OPEN_ITEM_FILE_S[3] = &_pl090__f_18;
        _pl090__h_OPEN_ITEM_FILE_S[4] = 0;
        _pl090__h_OPEN_ITEM_FILE_S[10] = 0x71;
        _pl090__h_OPEN_ITEM_FILE_S[0xb] = 0x71;
        _pl090__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_pl090__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_pl090__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_pl090__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_pl090__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_pl090__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_pl090__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_pl090__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8870;
        _cob_file_malloc(&_pl090__h_SORT_FILE,0,0);
        *_pl090__h_SORT_FILE = "sort-file";
        _pl090__h_SORT_FILE[1] = &_pl090__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88a9;
        _memset(&_pl090__h_SORT_FILE_status,0x30,2);
        _DAT_0000b468 = local_10a0 + 0x2db8;
        _pl090__h_SORT_FILE[2] = &_pl090__f_480;
        _pl090__h_SORT_FILE[3] = &_pl090__f_28;
        _pl090__h_SORT_FILE[4] = 0;
        _pl090__h_SORT_FILE[10] = 0x71;
        _pl090__h_SORT_FILE[0xb] = 0x71;
        _pl090__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_pl090__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_pl090__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl090__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl090__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl090__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl090__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl090__h_SORT_FILE + 0xf) = 0;
        _pl090__initialized = 1;
      }
      *(int *)(_pl090__module + 0xc) = (int)_pl090__module[0xc] + 1;
      __pl090__last_b_190 = local_1088;
      __pl090__last_b_198 = local_1090;
      __pl090__last_b_501 = local_1098;
      __pl090__last_b_456 = local_10a0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x945;
      iVar3 = _cob_cmp_numdisp(local_1090 + 0x141,1,0,0);
      if (iVar3 == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97a;
        _cob_display_field(&_pl090__f_29,0x400,"p",&_c_1);
        _pl090__b_30 = s_113_00008ee8[0];
        _pl090__b_30_1 = s_113_00008ee8[1];
        DAT_0000b702 = s_113_00008ee8[2];
        _pl090__b_31 = s_113_00008ee8[0];
        _pl090__b_31_1 = s_113_00008ee8[1];
        DAT_0000b712 = s_113_00008ee8[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c6;
        iVar3 = _memcmp(&_pl090__b_30,&_pl090__b_31,3);
        if (iVar3 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9f7;
          _cob_display_field(&_pl090__f_182,0x1000,"pf",&_c_2,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa1e;
          _cob_display_field(&_pl090__f_30,0,"pf",&_c_4,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa45;
          _cob_display_field(&_pl090__f_183,0,"pf",&_c_5,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa6c;
          _cob_display_field(&_pl090__f_31,0,"pf",&_c_6,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa93;
          _cob_display_field(&_pl090__f_180,0,"pf",&_c_7,&_c_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xab3;
          _cob_accept_field(&_pl090__f_32,0,"p",&_c_8);
          if (*_pl090__module != 0) goto LAB_00008132;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae5;
        iVar3 = _cob_cmp_numdisp(local_1090 + 0x26c,1,0,0);
        if (iVar3 != 0) {
          *(undefined1 *)(local_1090 + 0x2ac) = 0x59;
          local_1010 = 6;
          local_1018 = 0xb8d;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbca;
          _cob_file_sort_init(_pl090__h_SORT_FILE,5,0,&_pl090__b_3);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbe8;
          _cob_file_sort_init_key(_pl090__h_SORT_FILE,&_pl090__f_24,0,0x13);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc06;
          _cob_file_sort_init_key(_pl090__h_SORT_FILE,&_pl090__f_25,0,0x17);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc23;
          _cob_file_sort_init_key(_pl090__h_SORT_FILE,&_pl090__f_26,1,0x19);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc41;
          _cob_file_sort_init_key(_pl090__h_SORT_FILE,&_pl090__f_22,0,0xf);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc5f;
          _cob_file_sort_init_key(_pl090__h_SORT_FILE,&_pl090__f_21,0,7);
          local_1000 = 10;
          local_1008 = 0xc92;
          local_ff0 = 0xee;
          local_ff8 = 0xd25;
          _DAT_0000bf3e = 0x3130;
          DAT_0000bf40 = 0x31;
          local_fe0 = 0x23;
          local_fe8 = &LAB_0000751c;
          local_10b0 = &local_fe8;
          do {
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_104;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas029 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2c20;
              _pl090__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2c53;
            _pl090__b_2 = (*_pl090__call_acas029)
                                    (local_1090,&_pl090__b_104,&_pl090__b_33,local_10a0,
                                     &_pl090__b_184);
            if (*(int *)(local_10b0 + 1) == 0x23) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_168;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas030 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2d80;
              _pl090__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2db7;
            _pl090__b_2 = (*_pl090__call_acas030)
                                    (local_1090,0xbfe2,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 1) == 0x24) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_165;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas032 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2ee4;
              _pl090__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2f1b;
            _pl090__b_2 = (*_pl090__call_acas032)
                                    (local_1090,0xbfdf,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 1) == 0x25) {
              local_10c0 = (code *)*local_10b0;
              goto LAB_00008b65;
            }
            _DAT_0000bf3e = 0x3130;
            DAT_0000bf40 = 0x32;
            ppuVar4 = local_10b0 + 2;
            *(undefined4 *)(local_10b0 + 3) = 0x11;
            *ppuVar4 = &LAB_00002f8a;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_28 = &_pl090__f_456;
            local_20 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 4;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas000 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x132a;
              _pl090__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1356;
            _pl090__b_2 = (*_pl090__call_acas000)
                                    (local_1090,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x11) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_166;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas004 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1483;
              _pl090__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x14ba;
            _pl090__b_2 = (*_pl090__call_acas004)
                                    (local_1090,0xbfe0,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x12) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_153;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas005 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x15e7;
              _pl090__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x161e;
            _pl090__b_2 = (*_pl090__call_acas005)
                                    (local_1090,0xbfd3,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x13) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_154;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas006 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x174b;
              _pl090__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1782;
            _pl090__b_2 = (*_pl090__call_acas006)
                                    (local_1090,0xbfd4,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x14) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_155;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas007 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x18af;
              _pl090__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x18e6;
            _pl090__b_2 = (*_pl090__call_acas007)
                                    (local_1090,0xbfd5,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x15) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_156;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas008 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1a13;
              _pl090__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a4a;
            _pl090__b_2 = (*_pl090__call_acas008)
                                    (local_1090,0xbfd6,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x16) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_157;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas010 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1b77;
              _pl090__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1bae;
            _pl090__b_2 = (*_pl090__call_acas010)
                                    (local_1090,0xbfd7,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x17) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_158;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas011 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1cd4;
              _pl090__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1d0b;
            _pl090__b_2 = (*_pl090__call_acas011)
                                    (local_1090,0xbfd8,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x18) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_159;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas012 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1e38;
              _pl090__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1e6f;
            _pl090__b_2 = (*_pl090__call_acas012)
                                    (local_1090,0xbfd9,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x19) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_160;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas013 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1f9c;
              _pl090__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1fd3;
            _pl090__b_2 = (*_pl090__call_acas013)
                                    (local_1090,0xbfda,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x1a) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_161;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas014 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2100;
              _pl090__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2137;
            _pl090__b_2 = (*_pl090__call_acas014)
                                    (local_1090,0xbfdb,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x1b) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_162;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas015 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2264;
              _pl090__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x229b;
            _pl090__b_2 = (*_pl090__call_acas015)
                                    (local_1090,0xbfdc,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x1c) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_166;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas016 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x23c8;
              _pl090__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x23ff;
            _pl090__b_2 = (*_pl090__call_acas016)
                                    (local_1090,0xbfe0,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x1d) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_163;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas017 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x252c;
              _pl090__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2563;
            _pl090__b_2 = (*_pl090__call_acas017)
                                    (local_1090,0xbfdd,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x1e) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_167;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas019 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2690;
              _pl090__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x26c7;
            _pl090__b_2 = (*_pl090__call_acas019)
                                    (local_1090,0xbfe1,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x1f) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_164;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas022 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x27f4;
              _pl090__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x282b;
            _pl090__b_2 = (*_pl090__call_acas022)
                                    (local_1090,0xbfde,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x20) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_163;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas023 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2958;
              _pl090__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x298f;
            _pl090__b_2 = (*_pl090__call_acas023)
                                    (local_1090,0xbfdd,&_pl090__b_33,local_10a0,&_pl090__b_184);
            if (*(int *)(local_10b0 + 3) == 0x21) {
              local_10c0 = (code *)*ppuVar4;
              goto LAB_00008b65;
            }
            DAT_0000bb73 = 0x31;
            _DAT_0000b438 = local_1090;
            local_38 = &_pl090__f_198;
            local_30 = &_pl090__f_168;
            local_28 = &_pl090__f_33;
            _DAT_0000b450 = local_10a0;
            local_20 = &_pl090__f_456;
            local_18 = &_pl090__f_184;
            *(undefined4 *)(local_10a8 + 0x7c) = 5;
            *(undefined4 *)(local_10a8 + 0xac) = 0;
            if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10a8 + 0x78) = 0;
            }
            bVar6 = true;
            if (_pl090__call_acas026 != (code *)0x0) {
              bVar6 = *(int *)(local_10a8 + 0x90) == 1;
            }
            if (bVar6) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2abc;
              _pl090__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2af3;
            _pl090__b_2 = (*_pl090__call_acas026)
                                    (local_1090,0xbfe2,&_pl090__b_33,local_10a0,&_pl090__b_184);
            ppuVar1 = local_10b0 + 3;
            local_10b0 = ppuVar4;
          } while (*(int *)ppuVar1 != 0x22);
          local_10c0 = (code *)*ppuVar4;
LAB_00008b65:
                    /* WARNING: Could not recover jumptable at 0x00008b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*local_10c0)();
          return uVar5;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb0a;
        _cob_display_field(&_pl090__f_181,0,"p",&_c_9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb2a;
        _cob_display_field(&_pl090__f_179,0,"p",&_c_10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb4a;
        _cob_accept_field(&_pl090__f_32,0,"p",&_c_11);
      }
      else {
        _pl090__b_2 = 4;
      }
LAB_00008132:
      if ((int)_pl090__module[0xc] != 0) {
        *(int *)(_pl090__module + 0xc) = (int)_pl090__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x815b;
      _cob_module_leave(_pl090__module);
      local_107c = _pl090__b_2;
    }
    else {
      local_107c = 0xffffffff;
    }
  }
LAB_00008b37:
  if (*(long *)PTR____stack_chk_guard_0000a000 == local_10) {
    return (ulong)local_107c;
  }
LAB_00008b6e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00008b73;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl090_module_init
// Address:  00008b80
// ========================================

void _pl090_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl090";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:42";
  *(char **)(param_1 + 0x20) = "pl090.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b802;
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
// Address:  00008cef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000b000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00008cf5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000b008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00008cfb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000b010)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00008d01
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000b018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00008d07
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_0000b020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00008d0d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000b028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00008d13
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000b030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00008d19
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000b038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00008d1f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000b040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00008d25
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000b048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00008d2b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000b050)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00008d31
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000b058)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00008d37
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_0000b060)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  00008d3d
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_0000b068)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00008d43
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_0000b070)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00008d49
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_0000b078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00008d4f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_0000b080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00008d55
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000b088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00008d5b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000b090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00008d61
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000b098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00008d67
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000b0a0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00008d6d
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000b0a8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00008d73
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008d73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000b0b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00008d79
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_set_cancel_5_0000b0b8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00008d7f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000b0c0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00008d85
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00008d85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000b0c8)();
  return pvVar1;
}



// Summary: 30 functions decompiled, 0 failed
