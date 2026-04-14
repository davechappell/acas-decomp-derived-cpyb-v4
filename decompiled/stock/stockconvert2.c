// Ghidra decompiled output for: stock_stockconvert2.dylib
// Decompiled at: Mon Apr 06 15:02:46 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("stockconvert2.cbl","3.2",0);
  return;
}


// ========================================
// Function: _stockconvert2
// Address:  00000710
// ========================================

void _stockconvert2(void)

{
  _stockconvert2_(0);
  return;
}


// ========================================
// Function: _stockconvert2_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _stockconvert2_(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *local_1038;
  undefined8 local_1030;
  undefined4 *local_1028;
  undefined *local_1020;
  long *local_1018;
  int local_1010;
  uint local_100c;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x72e;
  local_1010 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00003000;
  if (local_1010 < 0) {
    if (local_1010 == -10) {
      local_100c = 0;
    }
    else {
      if (local_1010 != -0x14) {
        if (_stockconvert2__initialized == 0) {
          local_100c = 0;
          goto LAB_000028a5;
        }
        if ((_stockconvert2__module != 0) && (*(int *)(_stockconvert2__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x27d0;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_stockconvert2__h_OLD_STOCK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x27f7;
          _cob_close(_stockconvert2__h_OLD_STOCK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x280a;
        _cob_file_free(&_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__k_OLD_STOCK_FILE);
        if (*(char *)((long)_stockconvert2__h_TEMP_STOCK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2831;
          _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2841;
        _cob_file_free(&_stockconvert2__h_TEMP_STOCK_FILE,0);
        if (*(char *)((long)_stockconvert2__h_STOCK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2868;
          _cob_close(_stockconvert2__h_STOCK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x287b;
        _cob_file_free(&_stockconvert2__h_STOCK_FILE,&_stockconvert2__k_STOCK_FILE);
        _stockconvert2__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2891;
        _cob_module_free(&_stockconvert2__module);
        _stockconvert2__initialized = 0;
      }
      local_100c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7a1;
    iVar2 = _cob_module_global_enter(&_stockconvert2__module,&local_1018,0,local_1010,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_stockconvert2__module + 8) = local_18;
      local_1038 = &local_1008;
      local_1000 = 0;
      local_1008 = 0x21af;
      if (_stockconvert2__initialized != 0) goto LAB_00000813;
      do {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21dc;
        _stockconvert2_module_init(_stockconvert2__module);
        *(undefined8 *)(_stockconvert2__module + 0x38) = 0;
        *(undefined8 *)(_stockconvert2__module + 0x40) = 0;
        *(undefined8 *)(_stockconvert2__module + 0x48) = 0;
        *(undefined8 *)(_stockconvert2__module + 0x98) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xa0) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xa8) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xb0) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xc0) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xb8) = 0;
        *(undefined8 *)(_stockconvert2__module + 200) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xd0) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xd8) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xe0) = 0;
        *(undefined8 *)(_stockconvert2__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22db;
        _cob_set_cancel(_stockconvert2__module);
        _stockconvert2__b_2 = 0;
        _stockconvert2__b_178 = s_Stockconv2__1_00_00__00002bf2[0];
        _stockconvert2__b_178_1._0_1_ = s_Stockconv2__1_00_00__00002bf2[1];
        _stockconvert2__b_178_1._1_1_ = s_Stockconv2__1_00_00__00002bf2[2];
        _stockconvert2__b_178_1._2_1_ = s_Stockconv2__1_00_00__00002bf2[3];
        _stockconvert2__b_178_1._3_1_ = s_Stockconv2__1_00_00__00002bf2[4];
        _stockconvert2__b_178_1._4_1_ = s_Stockconv2__1_00_00__00002bf2[5];
        _stockconvert2__b_178_1._5_1_ = s_Stockconv2__1_00_00__00002bf2[6];
        _stockconvert2__b_178_1._6_1_ = s_Stockconv2__1_00_00__00002bf2[7];
        DAT_00004728 = s_Stockconv2__1_00_00__00002bf2[8];
        DAT_00004728_1._0_1_ = s_Stockconv2__1_00_00__00002bf2[9];
        DAT_00004728_1._1_1_ = s_Stockconv2__1_00_00__00002bf2[10];
        DAT_00004728_1._2_1_ = s_Stockconv2__1_00_00__00002bf2[0xb];
        DAT_00004728_1._3_1_ = s_Stockconv2__1_00_00__00002bf2[0xc];
        DAT_00004728_1._4_1_ = s_Stockconv2__1_00_00__00002bf2[0xd];
        DAT_00004728_1._5_1_ = s_Stockconv2__1_00_00__00002bf2[0xe];
        DAT_00004728_1._6_1_ = s_Stockconv2__1_00_00__00002bf2[0xf];
        DAT_00004730 = s_Stockconv2__1_00_00__00002bf2[0x10];
        DAT_00004730_1._0_1_ = s_Stockconv2__1_00_00__00002bf2[0x11];
        DAT_00004730_1._1_1_ = s_Stockconv2__1_00_00__00002bf2[0x12];
        DAT_00004730_1._2_1_ = s_Stockconv2__1_00_00__00002bf2[0x13];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2323;
        _memset(&_stockconvert2__b_179,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2339;
        _memset(&_stockconvert2__b_180,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x234f;
        _memset(&_stockconvert2__b_181,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2365;
        _memset(&_stockconvert2__b_182,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x237f;
        _cob_file_malloc(&_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__k_OLD_STOCK_FILE,1,0);
        *_stockconvert2__k_OLD_STOCK_FILE = &_stockconvert2__f_126;
        *(undefined4 *)((long)_stockconvert2__k_OLD_STOCK_FILE + 0xc) = 0;
        *(undefined4 *)((long)_stockconvert2__k_OLD_STOCK_FILE + 0x1c) = 0;
        *_stockconvert2__h_OLD_STOCK_FILE = "Old-Stock-File";
        _stockconvert2__h_OLD_STOCK_FILE[1] = &_stockconvert2__h_OLD_STOCK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23e5;
        _memset(&_stockconvert2__h_OLD_STOCK_FILE_status,0x30,2);
        _stockconvert2__h_OLD_STOCK_FILE[2] = &_c_20;
        _stockconvert2__h_OLD_STOCK_FILE[3] = &_stockconvert2__f_177;
        _stockconvert2__h_OLD_STOCK_FILE[4] = 0;
        _stockconvert2__h_OLD_STOCK_FILE[10] = 400;
        _stockconvert2__h_OLD_STOCK_FILE[0xb] = 400;
        _stockconvert2__h_OLD_STOCK_FILE[6] = 0;
        *(undefined1 *)((long)_stockconvert2__h_OLD_STOCK_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_stockconvert2__h_OLD_STOCK_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_stockconvert2__h_OLD_STOCK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_stockconvert2__h_OLD_STOCK_FILE + 0x6f) = 0;
        *(undefined1 *)(_stockconvert2__h_OLD_STOCK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_stockconvert2__h_OLD_STOCK_FILE + 0x7c) = 0;
        *(undefined1 *)(_stockconvert2__h_OLD_STOCK_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a6;
        _cob_file_malloc(&_stockconvert2__h_TEMP_STOCK_FILE,0,0);
        *_stockconvert2__h_TEMP_STOCK_FILE = "Temp-Stock-File";
        _stockconvert2__h_TEMP_STOCK_FILE[1] = &_stockconvert2__h_TEMP_STOCK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24df;
        _memset(&_stockconvert2__h_TEMP_STOCK_FILE_status,0x30,2);
        _stockconvert2__h_TEMP_STOCK_FILE[2] = &_c_21;
        _stockconvert2__h_TEMP_STOCK_FILE[3] = &_stockconvert2__f_124;
        _stockconvert2__h_TEMP_STOCK_FILE[4] = 0;
        _stockconvert2__h_TEMP_STOCK_FILE[10] = 400;
        _stockconvert2__h_TEMP_STOCK_FILE[0xb] = 400;
        _stockconvert2__h_TEMP_STOCK_FILE[6] = 0;
        *(undefined1 *)((long)_stockconvert2__h_TEMP_STOCK_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_stockconvert2__h_TEMP_STOCK_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_stockconvert2__h_TEMP_STOCK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_stockconvert2__h_TEMP_STOCK_FILE + 0x6f) = 0;
        *(undefined1 *)(_stockconvert2__h_TEMP_STOCK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_stockconvert2__h_TEMP_STOCK_FILE + 0x7c) = 0;
        *(undefined1 *)(_stockconvert2__h_TEMP_STOCK_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a6;
        _cob_file_malloc(&_stockconvert2__h_STOCK_FILE,&_stockconvert2__k_STOCK_FILE,3,0);
        *_stockconvert2__k_STOCK_FILE = &_stockconvert2__f_18;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0xc) = 0;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0x1c) = 0;
        _stockconvert2__k_STOCK_FILE[0xd] = &_stockconvert2__f_19;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0x74) = 0;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0x7c) = 0;
        *(undefined4 *)(_stockconvert2__k_STOCK_FILE + 0x10) = 0;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0x84) = 0xd;
        _stockconvert2__k_STOCK_FILE[0x1a] = &_stockconvert2__f_26;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0xdc) = 1;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0xe4) = 0;
        *(undefined4 *)(_stockconvert2__k_STOCK_FILE + 0x1d) = 0;
        *(undefined4 *)((long)_stockconvert2__k_STOCK_FILE + 0xec) = 0x29;
        *_stockconvert2__h_STOCK_FILE = "Stock-File";
        _stockconvert2__h_STOCK_FILE[1] = &_stockconvert2__h_STOCK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26b5;
        _memset(&_stockconvert2__h_STOCK_FILE_status,0x30,2);
        _stockconvert2__h_STOCK_FILE[2] = &_c_20;
        _stockconvert2__h_STOCK_FILE[3] = &_stockconvert2__f_70;
        _stockconvert2__h_STOCK_FILE[4] = 0;
        _stockconvert2__h_STOCK_FILE[10] = 400;
        _stockconvert2__h_STOCK_FILE[0xb] = 400;
        _stockconvert2__h_STOCK_FILE[6] = 0;
        *(undefined1 *)((long)_stockconvert2__h_STOCK_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_stockconvert2__h_STOCK_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_stockconvert2__h_STOCK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_stockconvert2__h_STOCK_FILE + 0x6f) = 0;
        *(undefined1 *)(_stockconvert2__h_STOCK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_stockconvert2__h_STOCK_FILE + 0x7c) = 0;
        *(undefined1 *)(_stockconvert2__h_STOCK_FILE + 0xf) = 1;
        _stockconvert2__initialized = 1;
LAB_00000813:
        puVar1 = local_1038;
        *(int *)(_stockconvert2__module + 0x60) = *(int *)(_stockconvert2__module + 0x60) + 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x83d;
        _cob_open(_stockconvert2__h_OLD_STOCK_FILE,1,0,&_stockconvert2__f_179);
        if ((int)local_1018[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8b7;
          iVar2 = _cob_cmp(&_stockconvert2__f_179,&_c_1);
          if (iVar2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0x8e1;
            _cob_display(0,1,2,&_c_2,&_stockconvert2__f_179);
            *(undefined8 *)((long)&local_10 + lVar3) = 0x8f8;
            _cob_close(_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__f_179,0);
            if ((int)local_1018[0xf] != 0) {
              *(undefined4 *)(local_1038 + 3) = 1;
              local_1038[2] = 0x94d;
              goto LAB_00002134;
            }
            if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
            *(undefined8 *)((long)&local_10 + lVar3) = 0x98d;
            _cob_stop_run(_stockconvert2__b_2);
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0x9a4;
          _cob_open(_stockconvert2__h_TEMP_STOCK_FILE,2,0,0);
          if ((int)local_1018[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0xa1e;
            iVar2 = _cob_cmp(&_stockconvert2__f_179,&_c_1);
            if (iVar2 == 0) {
LAB_00000b6f:
              *(undefined8 *)((long)&local_10 + lVar3) = 0xb90;
              _cob_display(0,1,2,&_stockconvert2__f_178,&_c_4);
              while( true ) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0xba8;
                _cob_read_next(_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__f_179,1);
                if ((int)local_1018[0xf] != 0) break;
                *(undefined8 *)((long)&local_10 + lVar3) = 0xd94;
                iVar2 = _cob_cmp_numdisp(&_stockconvert2__b_179,2,0,0);
                if (iVar2 != 0) {
                  *(undefined8 *)((long)&local_10 + lVar3) = 0xdbe;
                  _cob_display(0,1,2,&_c_9,&_stockconvert2__f_179);
                  *(undefined8 *)((long)&local_10 + lVar3) = 0xdd5;
                  _cob_close(_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__f_179,0);
                  if ((int)local_1018[0xf] != 0) {
                    *(undefined4 *)(local_1038 + 3) = 1;
                    local_1038[2] = 0xe2a;
                    goto LAB_00002134;
                  }
                  *(undefined8 *)((long)&local_10 + lVar3) = 0xe50;
                  _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                  if ((int)local_1018[0xf] != 0) {
                    *(undefined4 *)(local_1038 + 3) = 1;
                    local_1038[2] = 0xea5;
                    goto LAB_00002134;
                  }
                  if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
                  *(undefined8 *)((long)&local_10 + lVar3) = 0xee5;
                  _cob_stop_run(_stockconvert2__b_2);
                }
                *(undefined8 *)((long)&local_10 + lVar3) = 0xefc;
                _cob_display(0,0,1,&_c_10);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xf0f;
                _cob_add_int(&_stockconvert2__f_181,1,0);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xf25;
                _memset(&_stockconvert2__b_124,0x20,0x67);
                local_1030 = 5;
                local_1028 = &DAT_00004467;
                local_1020 = &_a_5;
                *(undefined8 *)((long)&local_10 + lVar3) = 0xf5c;
                _cob_set_packed_zero(&local_1030);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xf73;
                _memset(&DAT_0000446c,0,4);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xf8d;
                _memset(&DAT_00004470,0x20,4);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xfa4;
                _memset(&DAT_00004474,0,0x24);
                local_1030 = 5;
                local_1028 = &DAT_00004498;
                local_1020 = &_a_5;
                *(undefined8 *)((long)&local_10 + lVar3) = 0xfdd;
                _cob_set_packed_zero(&local_1030);
                local_1030 = 6;
                local_1028 = &DAT_0000449d;
                local_1020 = &_a_6;
                *(undefined8 *)((long)&local_10 + lVar3) = 0x1016;
                _cob_set_packed_zero(&local_1030);
                local_1030 = 6;
                local_1028 = &DAT_000044a3;
                local_1020 = &_a_7;
                *(undefined8 *)((long)&local_10 + lVar3) = 0x104f;
                _cob_set_packed_zero(&local_1030);
                *(undefined8 *)((long)&local_10 + lVar3) = 0x1069;
                _memset(&DAT_000044a9,0,0xd8);
                *(undefined8 *)((long)&local_10 + lVar3) = 0x1086;
                _memset(&DAT_00004581,0x20,0xf);
                _stockconvert2__b_124 = _stockconvert2__b_177;
                DAT_00004408 = DAT_00004598;
                DAT_0000440c = DAT_0000459c;
                DAT_0000440d = DAT_0000459d;
                DAT_00004411 = DAT_000045a1;
                DAT_00004413 = DAT_000045a3;
                DAT_00004414 = DAT_000045a4;
                DAT_00004418 = DAT_000045a8;
                DAT_0000441a = DAT_000045aa;
                DAT_0000441b = DAT_000045ab;
                DAT_0000441f = DAT_000045af;
                DAT_00004421 = DAT_000045b1;
                DAT_00004422 = DAT_000045b2;
                DAT_00004426 = DAT_000045b6;
                DAT_00004428 = DAT_000045b8;
                DAT_00004429 = DAT_000045b9;
                DAT_00004431 = DAT_000045c1;
                DAT_00004439 = DAT_000045c9;
                DAT_00004441 = DAT_000045d1;
                DAT_00004449 = DAT_000045d9;
                DAT_00004451 = DAT_000045e1;
                DAT_00004455 = DAT_000045e5;
                DAT_00004456 = DAT_000045e6;
                DAT_0000445e = DAT_000045ee;
                DAT_00004460 = DAT_000045f0;
                DAT_00004461 = DAT_000045f1;
                DAT_00004462 = DAT_000045f2;
                DAT_00004463 = DAT_000045f3;
                DAT_00004464 = DAT_000045f4;
                DAT_00004465 = DAT_000045f5;
                DAT_00004466 = DAT_000045f6;
                DAT_00004467 = DAT_000045f7;
                DAT_0000446b = DAT_000045fb;
                DAT_00004474 = DAT_00004604;
                DAT_00004478 = DAT_00004608;
                DAT_0000447c = DAT_0000460c;
                DAT_00004480 = DAT_00004610;
                DAT_00004484 = DAT_00004614;
                DAT_00004488 = DAT_00004618;
                DAT_0000448c = DAT_0000461c;
                DAT_00004490 = DAT_00004620;
                DAT_00004494 = DAT_00004624;
                DAT_00004498 = DAT_00004628;
                DAT_0000449c = DAT_0000462c;
                DAT_0000449d = DAT_0000462d;
                DAT_000044a1 = DAT_00004631;
                DAT_000044a3 = DAT_00004633;
                DAT_000044a7 = DAT_00004637;
                DAT_000044a9 = DAT_00004639;
                DAT_000044ad = DAT_0000463d;
                DAT_000044b1 = DAT_00004641;
                DAT_000044b5 = DAT_00004645;
                DAT_000044b9 = DAT_00004649;
                DAT_000044bd = DAT_0000464d;
                *(undefined8 *)((long)&local_10 + lVar3) = 0x1347;
                _cob_write(_stockconvert2__h_TEMP_STOCK_FILE,&_stockconvert2__f_71,0);
                if ((int)local_1018[0xf] != 0) {
                  *(undefined4 *)(local_1038 + 3) = 1;
                  local_1038[2] = &DAT_0000139c;
                  goto LAB_00002134;
                }
                *(undefined8 *)((long)&local_10 + lVar3) = 0x13c5;
                iVar2 = _cob_cmp_numdisp(&_stockconvert2__b_179,2,0,0);
                if (iVar2 != 0) {
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x13ef;
                  _cob_display(0,1,2,&_c_11);
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x1406;
                  _cob_close(_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__f_179,0);
                  if ((int)local_1018[0xf] != 0) {
                    *(undefined4 *)(local_1038 + 3) = 1;
                    local_1038[2] = &DAT_0000145b;
                    goto LAB_00002134;
                  }
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x1481;
                  _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                  if ((int)local_1018[0xf] != 0) {
                    *(undefined4 *)(local_1038 + 3) = 1;
                    local_1038[2] = &DAT_000014d6;
                    goto LAB_00002134;
                  }
                  if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x1516;
                  _cob_stop_run(_stockconvert2__b_2);
                }
                *(undefined8 *)((long)&local_10 + lVar3) = 0x1529;
                _cob_add_int(&_stockconvert2__f_180,1,0);
              }
              if ((int)local_1018[0xf] == 0x501) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0xbf6;
                _cob_close(_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__f_179,0);
                if ((int)local_1018[0xf] == 0) {
                  *(undefined8 *)((long)&local_10 + lVar3) = 0xc71;
                  _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                  if ((int)local_1018[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar3) = 0xcef;
                    _cob_display(0,1,1,&_c_5);
                    *(undefined **)(&stack0xfffffffffffffff8 + lVar3) = &_stockconvert2__f_180;
                    *(undefined **)(&stack0x00000000 + lVar3) = &_c_8;
                    *(undefined8 *)((long)&local_10 + lVar3) = 0xd2e;
                    _cob_display(0,1,5,&_c_6,&_stockconvert2__f_181,&_c_7);
                    *(undefined8 *)((long)&local_10 + lVar3) = 0x1544;
                    _memset(&_stockconvert2__b_181,0x30,4);
                    *(undefined8 *)((long)&local_10 + lVar3) = 0x155a;
                    _memset(&_stockconvert2__b_180,0x30,4);
                    *(undefined8 *)((long)&local_10 + lVar3) = 0x1571;
                    _cob_open(_stockconvert2__h_TEMP_STOCK_FILE,1,0,0);
                    if ((int)local_1018[0xf] == 0) {
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x15eb;
                      iVar2 = _cob_cmp(&_stockconvert2__f_179,&_c_1);
                      if (iVar2 != 0) {
                        *(undefined8 *)((long)&local_10 + lVar3) = 0x1615;
                        _cob_display(0,1,2,&_c_12,&_stockconvert2__f_179);
                        *(undefined8 *)((long)&local_10 + lVar3) = 0x1629;
                        _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                        if ((int)local_1018[0xf] != 0) {
                          *(undefined4 *)(local_1038 + 3) = 1;
                          local_1038[2] = &LAB_0000167e;
                          goto LAB_00002134;
                        }
                        if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
                        *(undefined8 *)((long)&local_10 + lVar3) = 0x16be;
                        _cob_stop_run(_stockconvert2__b_2);
                      }
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x16d8;
                      _cob_open(_stockconvert2__h_STOCK_FILE,2,0,&_stockconvert2__f_179);
                      if ((int)local_1018[0xf] == 0) {
                        *(undefined8 *)((long)&local_10 + lVar3) = 0x1752;
                        iVar2 = _cob_cmp(&_stockconvert2__f_179,&_c_1);
                        if (iVar2 == 0) {
LAB_000018a3:
                          *(undefined8 *)((long)&local_10 + lVar3) = 0x18ba;
                          _cob_display(0,1,1,&_c_14);
                          while( true ) {
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x18cf;
                            _cob_read_next(_stockconvert2__h_TEMP_STOCK_FILE,0,1);
                            if ((int)local_1018[0xf] != 0) break;
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x1b05;
                            iVar2 = _cob_cmp_numdisp(&_stockconvert2__b_179,2,0,0);
                            if (iVar2 != 0) {
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x1b2f;
                              _cob_display(0,1,2,&_c_18,&_stockconvert2__f_179);
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x1b46;
                              _cob_close(_stockconvert2__h_STOCK_FILE,&_stockconvert2__f_179,0);
                              if ((int)local_1018[0xf] != 0) {
                                *(undefined4 *)(local_1038 + 3) = 1;
                                local_1038[2] = &LAB_00001b9b;
                                goto LAB_00002134;
                              }
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x1bc1;
                              _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                              if ((int)local_1018[0xf] != 0) {
                                *(undefined4 *)(local_1038 + 3) = 1;
                                local_1038[2] = &LAB_00001c16;
                                goto LAB_00002134;
                              }
                              if (*(long *)PTR____stack_chk_guard_00003000 != local_10)
                              goto LAB_000028dc;
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x1c56;
                              _cob_stop_run(_stockconvert2__b_2);
                            }
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6d;
                            _cob_display(0,0,1,&_c_10);
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x1c80;
                            _cob_add_int(&_stockconvert2__f_181,1,0);
                            __stockconvert2__b_70 = _stockconvert2__b_124;
                            _DAT_00004278 = DAT_00004408;
                            DAT_0000427c = DAT_0000440c;
                            _DAT_0000427d = DAT_0000440d;
                            _DAT_00004281 = DAT_00004411;
                            DAT_00004283 = DAT_00004413;
                            _DAT_00004284 = DAT_00004414;
                            _DAT_00004288 = DAT_00004418;
                            DAT_0000428a = DAT_0000441a;
                            _DAT_0000428b = DAT_0000441b;
                            _DAT_0000428f = DAT_0000441f;
                            DAT_00004291 = DAT_00004421;
                            _DAT_00004292 = DAT_00004422;
                            _DAT_00004296 = DAT_00004426;
                            DAT_00004298 = DAT_00004428;
                            _DAT_00004299 = DAT_00004429;
                            _DAT_000042a1 = DAT_00004431;
                            _DAT_000042a9 = DAT_00004439;
                            _DAT_000042b1 = DAT_00004441;
                            _DAT_000042b9 = DAT_00004449;
                            _DAT_000042c1 = DAT_00004451;
                            DAT_000042c5 = DAT_00004455;
                            _DAT_000042c6 = DAT_00004456;
                            _DAT_000042ce = DAT_0000445e;
                            DAT_000042d0 = DAT_00004460;
                            DAT_000042d1 = DAT_00004461;
                            DAT_000042d2 = DAT_00004462;
                            DAT_000042d3 = DAT_00004463;
                            DAT_000042d4 = DAT_00004464;
                            DAT_000042d5 = DAT_00004465;
                            DAT_000042d6 = DAT_00004466;
                            _DAT_000042d7 = DAT_00004467;
                            DAT_000042db = DAT_0000446b;
                            _DAT_000042dc = DAT_0000446c;
                            _DAT_000042e4 = DAT_00004474;
                            _DAT_000042e8 = DAT_00004478;
                            _DAT_000042ec = DAT_0000447c;
                            _DAT_000042f0 = DAT_00004480;
                            _DAT_000042f4 = DAT_00004484;
                            _DAT_000042f8 = DAT_00004488;
                            _DAT_000042fc = DAT_0000448c;
                            _DAT_00004300 = DAT_00004490;
                            _DAT_00004304 = DAT_00004494;
                            _DAT_00004308 = DAT_00004498;
                            DAT_0000430c = DAT_0000449c;
                            _DAT_0000430d = DAT_0000449d;
                            _DAT_00004311 = DAT_000044a1;
                            _DAT_00004313 = DAT_000044a3;
                            _DAT_00004317 = DAT_000044a7;
                            _DAT_00004319 = DAT_000044a9;
                            _DAT_0000431d = DAT_000044ad;
                            _DAT_00004321 = DAT_000044b1;
                            _DAT_00004325 = DAT_000044b5;
                            _DAT_00004329 = DAT_000044b9;
                            _DAT_0000432d = DAT_000044bd;
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x1f50;
                            _cob_write(_stockconvert2__h_STOCK_FILE,&_stockconvert2__f_17,0);
                            if ((int)local_1018[0xf] != 0) {
                              *(undefined4 *)(local_1038 + 3) = 1;
                              local_1038[2] = &LAB_00001fa5;
                              goto LAB_00002134;
                            }
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x1fce;
                            iVar2 = _cob_cmp_numdisp(&_stockconvert2__b_179,2,0,0);
                            if (iVar2 != 0) {
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff8;
                              _cob_display(0,1,2,&_c_19);
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x200f;
                              _cob_close(_stockconvert2__h_STOCK_FILE,&_stockconvert2__f_179,0);
                              if ((int)local_1018[0xf] != 0) {
                                *(undefined4 *)(local_1038 + 3) = 1;
                                local_1038[2] = &LAB_00002064;
                                goto LAB_00002134;
                              }
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x208a;
                              _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                              if ((int)local_1018[0xf] != 0) {
                                *(undefined4 *)(local_1038 + 3) = 1;
                                local_1038[2] = &LAB_000020dc;
                                goto LAB_00002134;
                              }
                              if (*(long *)PTR____stack_chk_guard_00003000 != local_10)
                              goto LAB_000028dc;
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x211c;
                              _cob_stop_run(_stockconvert2__b_2);
                            }
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x212f;
                            _cob_add_int(&_stockconvert2__f_180,1,0);
                          }
                          if ((int)local_1018[0xf] == 0x501) {
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x191d;
                            _cob_close(_stockconvert2__h_STOCK_FILE,&_stockconvert2__f_179,0);
                            if ((int)local_1018[0xf] == 0) {
                              *(undefined8 *)((long)&local_10 + lVar3) = 0x1998;
                              _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                              if ((int)local_1018[0xf] == 0) {
                                *(undefined8 *)((long)&local_10 + lVar3) = 0x1a16;
                                _cob_display(0,1,1,&_c_5);
                                *(undefined **)(&stack0xfffffffffffffff8 + lVar3) =
                                     &_stockconvert2__f_180;
                                *(undefined **)(&stack0x00000000 + lVar3) = &_c_16;
                                *(undefined8 *)((long)&local_10 + lVar3) = 0x1a55;
                                _cob_display(0,1,5,&_c_15,&_stockconvert2__f_181,&_c_7);
                                *(undefined8 *)((long)&local_10 + lVar3) = 0x1a76;
                                _cob_display(0,1,2,&_stockconvert2__f_178,&_c_17);
                                if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
                                  *(undefined8 *)((long)&local_10 + lVar3) = 0x1aa4;
                                  _cob_stop_run(_stockconvert2__b_2);
                                  goto LAB_00001aa4;
                                }
                                goto LAB_000028dc;
                              }
                              *(undefined4 *)(local_1038 + 3) = 1;
                              local_1038[2] = &LAB_000019ed;
                            }
                            else {
                              *(undefined4 *)(local_1038 + 3) = 1;
                              local_1038[2] = &LAB_00001972;
                            }
                          }
                          else {
LAB_00001aa4:
                            *(undefined4 *)(local_1038 + 3) = 1;
                            local_1038[2] = &LAB_00001ada;
                          }
                        }
                        else {
                          *(undefined8 *)((long)&local_10 + lVar3) = 0x177c;
                          _cob_display(0,1,2,&_c_13,&_stockconvert2__f_179);
                          *(undefined8 *)((long)&local_10 + lVar3) = 0x1793;
                          _cob_close(_stockconvert2__h_STOCK_FILE,&_stockconvert2__f_179,0);
                          if ((int)local_1018[0xf] == 0) {
                            *(undefined8 *)((long)&local_10 + lVar3) = 0x180e;
                            _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
                            if ((int)local_1018[0xf] == 0) {
                              if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
                                *(undefined8 *)((long)&local_10 + lVar3) = 0x18a3;
                                _cob_stop_run(_stockconvert2__b_2);
                                goto LAB_000018a3;
                              }
                              goto LAB_000028dc;
                            }
                            *(undefined4 *)(local_1038 + 3) = 1;
                            local_1038[2] = &LAB_00001863;
                          }
                          else {
                            *(undefined4 *)(local_1038 + 3) = 1;
                            local_1038[2] = &LAB_000017e8;
                          }
                        }
                      }
                      else {
                        *(undefined4 *)(local_1038 + 3) = 1;
                        local_1038[2] = &LAB_0000172d;
                      }
                    }
                    else {
                      *(undefined4 *)(local_1038 + 3) = 1;
                      local_1038[2] = &LAB_000015c6;
                    }
                  }
                  else {
                    *(undefined4 *)(local_1038 + 3) = 1;
                    local_1038[2] = 0xcc6;
                  }
                }
                else {
                  *(undefined4 *)(local_1038 + 3) = 1;
                  local_1038[2] = 0xc4b;
                }
              }
              else {
                *(undefined4 *)(local_1038 + 3) = 1;
                local_1038[2] = 0xd69;
              }
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar3) = 0xa48;
              _cob_display(0,1,2,&_c_3,&_stockconvert2__f_179);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xa5c;
              _cob_close(_stockconvert2__h_TEMP_STOCK_FILE,0,0);
              if ((int)local_1018[0xf] == 0) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0xada;
                _cob_close(_stockconvert2__h_OLD_STOCK_FILE,&_stockconvert2__f_179,0);
                if ((int)local_1018[0xf] == 0) {
                  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
                    *(undefined8 *)((long)&local_10 + lVar3) = 0xb6f;
                    _cob_stop_run(_stockconvert2__b_2);
                    goto LAB_00000b6f;
                  }
                  goto LAB_000028dc;
                }
                *(undefined4 *)(local_1038 + 3) = 1;
                local_1038[2] = 0xb2f;
              }
              else {
                *(undefined4 *)(local_1038 + 3) = 1;
                local_1038[2] = 0xab1;
              }
            }
          }
          else {
            *(undefined4 *)(local_1038 + 3) = 1;
            local_1038[2] = 0x9f9;
          }
        }
        else {
          *(undefined4 *)(local_1038 + 3) = 1;
          local_1038[2] = 0x892;
        }
LAB_00002134:
        local_1038 = local_1038 + 2;
        if ((*(byte *)(*local_1018 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x216b;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar1 + 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x000028da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*(code *)*local_1038)();
          return uVar4;
        }
        if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21af;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000028dc;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21d0;
        _cob_fatal_error(3);
      } while( true );
    }
    local_100c = 0xffffffff;
  }
LAB_000028a5:
  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
    return (ulong)local_100c;
  }
LAB_000028dc:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000028e1;
  ___stack_chk_fail();
}


// ========================================
// Function: _stockconvert2_module_init
// Address:  000028f0
// ========================================

void _stockconvert2_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "stockconvert2";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:23";
  *(char **)(param_1 + 0x20) = "stockconvert2.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db17;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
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
// Function: ___stack_chk_fail
// Address:  00002a65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00004008)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002a6b
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00004010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002a71
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00004018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002a77
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00004020)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002a7d
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00004028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002a83
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00004030)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002a89
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00004038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002a8f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00004040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002a95
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00004048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002a9b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002a9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00004050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002aa1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00004058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002aa7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00004060)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002aad
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002aad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00004068)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002ab3
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00004070)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002ab9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00004078)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00002abf
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002abf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00004080)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002ac5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00004088)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002acb
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002acb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_00004090)();
  return;
}


// ========================================
// Function: _memset
// Address:  00002ad1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002ad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_00004098)();
  return pvVar1;
}



// Summary: 24 functions decompiled, 0 failed
