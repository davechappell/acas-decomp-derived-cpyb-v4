// Ghidra decompiled output for: sales_sl200.dylib
// Decompiled at: Mon Apr 06 14:32:05 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl200.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl200
// Address:  00000710
// ========================================

void _sl200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl200_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl200_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl200_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_10e0;
  undefined8 *local_10c0;
  long *local_10b8;
  undefined8 local_10b0;
  undefined8 *local_10a8;
  long local_10a0;
  undefined8 local_1098;
  int local_1090;
  uint local_108c;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1090 = param_1;
  auVar11 = ____chkstk_darwin();
  local_10a0 = auVar11._8_8_;
  lVar2 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000a008;
  local_10b0 = param_5;
  local_10a8 = param_4;
  local_1098 = param_2;
  if (local_1090 < 0) {
    if (local_1090 == -10) {
      local_108c = 0;
    }
    else {
      if (local_1090 != -0x14) {
        if (_sl200__initialized == 0) {
          local_108c = 0;
          goto LAB_00009107;
        }
        if ((_sl200__module != 0) && (*(int *)(_sl200__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000a008 != local_10) goto LAB_0000913e;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8fb4;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl200__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8fdb;
          _cob_close(_sl200__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8feb;
        _cob_file_free(&_sl200__h_PRINT_FILE,0);
        _sl200__call_acas032 = (code *)0x0;
        _sl200__call_acas030 = (code *)0x0;
        _sl200__call_acas029 = (code *)0x0;
        _sl200__call_acas026 = (code *)0x0;
        _sl200__call_acas023 = (code *)0x0;
        _sl200__call_acas022 = (code *)0x0;
        _sl200__call_acas019 = (code *)0x0;
        _sl200__call_acas017 = (code *)0x0;
        _sl200__call_acas016 = (code *)0x0;
        _sl200__call_acas015 = (code *)0x0;
        _sl200__call_acas014 = (code *)0x0;
        _sl200__call_acas013 = (code *)0x0;
        _sl200__call_acas012 = (code *)0x0;
        _sl200__call_acas011 = (code *)0x0;
        _sl200__call_acas010 = (code *)0x0;
        _sl200__call_acas008 = (code *)0x0;
        _sl200__call_acas007 = (code *)0x0;
        _sl200__call_acas006 = (code *)0x0;
        _sl200__call_acas005 = (code *)0x0;
        _sl200__call_acas004 = (code *)0x0;
        _sl200__call_acas000 = (code *)0x0;
        _sl200__call_maps04 = (code *)0x0;
        __sl200__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x90f3;
        _cob_module_free(&_sl200__module);
        _sl200__initialized = 0;
      }
      local_108c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar7 = _cob_module_global_enter(&_sl200__module,&local_10b8,0,local_1090,0);
    if (iVar7 == 0) {
      *(undefined ***)(_sl200__module + 8) = &local_38;
      local_10c0 = &local_1028;
      local_1020 = 0;
      local_1028 = 0x88dc;
      if (_sl200__initialized != 0) goto LAB_000008df;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8909;
        _sl200_module_init(_sl200__module);
        *(undefined8 *)(_sl200__module + 0x38) = 0;
        *(undefined8 *)(_sl200__module + 0x40) = 0;
        *(undefined8 *)(_sl200__module + 0x48) = 0;
        *(undefined8 *)(_sl200__module + 0x98) = 0;
        *(undefined8 *)(_sl200__module + 0xa0) = 0;
        *(undefined8 *)(_sl200__module + 0xa8) = 0;
        *(undefined8 *)(_sl200__module + 0xb0) = 0;
        *(undefined8 *)(_sl200__module + 0xc0) = 0;
        *(undefined8 *)(_sl200__module + 0xb8) = 0;
        *(undefined8 *)(_sl200__module + 200) = 0;
        *(undefined8 *)(_sl200__module + 0xd0) = 0;
        *(undefined8 *)(_sl200__module + 0xd8) = 0;
        *(undefined8 *)(_sl200__module + 0xe0) = 0;
        *(undefined8 *)(_sl200__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a08;
        _cob_set_cancel(_sl200__module);
        __sl200__b_2 = 0;
        _sl200__b_37._0_1_ = s_SL200__3_02_09__00009612[0];
        _sl200__b_37._1_1_ = s_SL200__3_02_09__00009612[1];
        _sl200__b_37._2_1_ = s_SL200__3_02_09__00009612[2];
        _sl200__b_37._3_1_ = s_SL200__3_02_09__00009612[3];
        _sl200__b_37._4_1_ = s_SL200__3_02_09__00009612[4];
        _sl200__b_37._5_1_ = s_SL200__3_02_09__00009612[5];
        _sl200__b_37._6_1_ = s_SL200__3_02_09__00009612[6];
        _sl200__b_37._7_1_ = s_SL200__3_02_09__00009612[7];
        DAT_0000b518._0_1_ = s_SL200__3_02_09__00009612[8];
        DAT_0000b518._1_1_ = s_SL200__3_02_09__00009612[9];
        DAT_0000b518._2_1_ = s_SL200__3_02_09__00009612[10];
        DAT_0000b518._3_1_ = s_SL200__3_02_09__00009612[0xb];
        DAT_0000b51c._0_1_ = s_SL200__3_02_09__00009612[0xc];
        DAT_0000b51c._1_1_ = s_SL200__3_02_09__00009612[0xd];
        DAT_0000b51e = s_SL200__3_02_09__00009612[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a5e;
        _memcpy(&_sl200__b_38,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a7a;
        _memcpy(&DAT_0000b595,"Smart_Tank_7300                                 ",0x30);
        DAT_0000b5c5 = s_prt_1_000096c9[0];
        DAT_0000b5c5_1._0_1_ = s_prt_1_000096c9[1];
        DAT_0000b5c5_1._1_1_ = s_prt_1_000096c9[2];
        DAT_0000b5c5_1._2_1_ = s_prt_1_000096c9[3];
        DAT_0000b5c5_1._3_1_ = s_prt_1_000096c9[4];
        DAT_0000b5c5_1._4_1_ = s_prt_1_000096c9[5];
        DAT_0000b5c5_1._5_1_ = s_prt_1_000096c9[6];
        DAT_0000b5c5_1._6_1_ = s_prt_1_000096c9[7];
        DAT_0000b5cd = s_prt_1_000096c9[8];
        DAT_0000b5cd_1._0_1_ = s_prt_1_000096c9[9];
        DAT_0000b5cd_1._1_1_ = s_prt_1_000096c9[10];
        DAT_0000b5cd_1._2_1_ = s_prt_1_000096c9[0xb];
        DAT_0000b5cd_1._3_1_ = s_prt_1_000096c9[0xc];
        DAT_0000b5cd_1._4_1_ = s_prt_1_000096c9[0xd];
        DAT_0000b5cd_1._5_1_ = s_prt_1_000096c9[0xe];
        DAT_0000b5cd_1._6_1_ = s_prt_1_000096c9[0xf];
        DAT_0000b5d5 = s_prt_1_000096c9[0x10];
        DAT_0000b5d5_1._0_1_ = s_prt_1_000096c9[0x11];
        DAT_0000b5d5_1._1_1_ = s_prt_1_000096c9[0x12];
        DAT_0000b5d5_1._2_1_ = s_prt_1_000096c9[0x13];
        DAT_0000b5d5_1._3_1_ = s_prt_1_000096c9[0x14];
        DAT_0000b5d5_1._4_1_ = s_prt_1_000096c9[0x15];
        DAT_0000b5d5_1._5_1_ = s_prt_1_000096c9[0x16];
        DAT_0000b5d5_1._6_1_ = s_prt_1_000096c9[0x17];
        _sl200__b_42 = s_prt_1_000096c9[0];
        _sl200__b_42_1._0_1_ = s_prt_1_000096c9[1];
        _sl200__b_42_1._1_1_ = s_prt_1_000096c9[2];
        _sl200__b_42_1._2_1_ = s_prt_1_000096c9[3];
        _sl200__b_42_1._3_1_ = s_prt_1_000096c9[4];
        _sl200__b_42_1._4_1_ = s_prt_1_000096c9[5];
        _sl200__b_42_1._5_1_ = s_prt_1_000096c9[6];
        _sl200__b_42_1._6_1_ = s_prt_1_000096c9[7];
        DAT_0000b5e8 = s_prt_1_000096c9[8];
        DAT_0000b5e8_1._0_1_ = s_prt_1_000096c9[9];
        DAT_0000b5e8_1._1_1_ = s_prt_1_000096c9[10];
        DAT_0000b5e8_1._2_1_ = s_prt_1_000096c9[0xb];
        DAT_0000b5e8_1._3_1_ = s_prt_1_000096c9[0xc];
        DAT_0000b5e8_1._4_1_ = s_prt_1_000096c9[0xd];
        DAT_0000b5e8_1._5_1_ = s_prt_1_000096c9[0xe];
        DAT_0000b5e8_1._6_1_ = s_prt_1_000096c9[0xf];
        DAT_0000b5f0 = s_prt_1_000096c9[0x10];
        DAT_0000b5f0_1._0_1_ = s_prt_1_000096c9[0x11];
        DAT_0000b5f0_1._1_1_ = s_prt_1_000096c9[0x12];
        DAT_0000b5f0_1._2_1_ = s_prt_1_000096c9[0x13];
        DAT_0000b5f0_1._3_1_ = s_prt_1_000096c9[0x14];
        DAT_0000b5f0_1._4_1_ = s_prt_1_000096c9[0x15];
        DAT_0000b5f0_1._5_1_ = s_prt_1_000096c9[0x16];
        DAT_0000b5f0_1._6_1_ = s_prt_1_000096c9[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8ae4;
        _memset(&_sl200__b_43,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8afb;
        _memset(&DAT_0000b60a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b11;
        _memset(&_sl200__b_68,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b28;
        _memset(&DAT_0000b613,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b42;
        _memset(&DAT_0000b617,0x30,2);
        DAT_0000b619 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b63;
        _memset(&DAT_0000b61a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b7d;
        _memset(&DAT_0000b622,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b9a;
        _memset(&DAT_0000b82f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8bb7;
        _memset(&DAT_0000ba3c,0x20,0x16);
        DAT_0000ba52 = 0x20;
        DAT_0000ba53 = 0x30;
        DAT_0000ba54 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8be9;
        _memset(&DAT_0000ba55,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c06;
        _memset(&DAT_0000ba58,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c23;
        _memset(&DAT_0000ba5d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c40;
        _memset(&DAT_0000bc5d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c5d;
        _memset(&DAT_0000bc62,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c7a;
        _memset(&DAT_0000bca2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c97;
        _memset(&DAT_0000bd89,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8cb4;
        _memset(&DAT_0000bd8b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8cd1;
        _memset(&DAT_0000bd92,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8cee;
        _memset(&DAT_0000bd9e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d0b;
        _memset(&DAT_0000bdaa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d28;
        _memset(&DAT_0000bdb6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d45;
        _memset(&DAT_0000bdd6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d62;
        _memset(&DAT_0000be16,0x20,5);
        DAT_0000be1b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d86;
        _memset(&DAT_0000be1c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d9c;
        _memset(&_sl200__b_139,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8db3;
        _memset(&DAT_0000be38,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8dcd;
        _memset(&DAT_0000be3c,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8de3;
        _memset(&_sl200__b_143,0x20,0x13);
        _sl200__b_163 = 0x31;
        DAT_0000be71 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e0b;
        _memset(&DAT_0000be72,0x30,6);
        _sl200__b_169 = 0x20;
        DAT_0000be81 = 0;
        DAT_0000be82 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e36;
        _memset(&_sl200__b_173,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e4c;
        _memset(&_sl200__b_174,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e60;
        _cob_file_malloc(&_sl200__h_PRINT_FILE,0,0);
        *_sl200__h_PRINT_FILE = "print-file";
        _sl200__h_PRINT_FILE[1] = &_sl200__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e99;
        _memset(&_sl200__h_PRINT_FILE_status,0x30,2);
        _sl200__h_PRINT_FILE[2] = &_c_5;
        _sl200__h_PRINT_FILE[3] = &_sl200__f_36;
        _sl200__h_PRINT_FILE[4] = 0;
        _sl200__h_PRINT_FILE[10] = 0;
        _sl200__h_PRINT_FILE[0xb] = 0x50;
        _sl200__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl200__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl200__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl200__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl200__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl200__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl200__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl200__h_PRINT_FILE + 0xf) = 0;
        _sl200__initialized = 1;
LAB_000008df:
        *(int *)(_sl200__module + 0x60) = *(int *)(_sl200__module + 0x60) + 1;
        __sl200__last_b_196 = local_1098;
        __sl200__last_b_204 = local_10a0;
        __sl200__last_b_507 = local_10a8;
        __sl200__last_b_462 = local_10b0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93e;
        _cob_open(_sl200__h_PRINT_FILE,2,0,0);
        if ((int)local_10b8[0xf] == 0) {
          *(undefined4 *)(local_10c0 + 3) = 6;
          local_10c0[2] = 0xa05;
          _DAT_0000b500 = CONCAT44(s___00009460._4_4_,s___00009460._0_4_);
          uRam000000000000b508 = CONCAT44(s___00009460._12_4_,s___00009460._8_4_);
          _DAT_0000b4f0 = CONCAT44(s___00009460._4_4_,s___00009460._0_4_);
          uRam000000000000b4f8 = CONCAT44(s___00009460._12_4_,s___00009460._8_4_);
          _DAT_0000b4e0 = CONCAT44(s___00009460._4_4_,s___00009460._0_4_);
          uRam000000000000b4e8 = CONCAT44(s___00009460._12_4_,s___00009460._8_4_);
          _DAT_0000b4d0 = CONCAT44(s___00009460._4_4_,s___00009460._0_4_);
          uRam000000000000b4d8 = CONCAT44(s___00009460._12_4_,s___00009460._8_4_);
          __sl200__b_36 = CONCAT44(s___00009460._4_4_,s___00009460._0_4_);
          _DAT_0000b4c8 = CONCAT44(s___00009460._12_4_,s___00009460._8_4_);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd5c;
          _cob_add(&_sl200__f_172,&_c_1,4);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd6f;
          _cob_move(&_sl200__f_172,&_sl200__f_31);
          uVar3 = uRam000000000000b508;
          uRam000000000000b508 = CONCAT26(_DAT_0000b50e,0x200000000000);
          uRam000000000000b508._0_5_ = CONCAT41(0x65676150,(char)uVar3);
          puVar8 = local_10c0 + 4;
          *(undefined4 *)(local_10c0 + 5) = 0xd;
          *puVar8 = 0xdb6;
          DAT_0000beac = *local_10a8;
          DAT_0000beb4 = *(undefined2 *)(local_10a8 + 1);
          *(undefined8 *)((long)&local_10 + lVar2) = 0x173b;
          iVar7 = _cob_cmp_numdisp(local_10a0 + 0x147,1,0,0);
          if (iVar7 == 0) {
            *(undefined1 *)(local_10a0 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x176b;
          iVar7 = _cob_cmp_numdisp(local_10a0 + 0x147,1,1,0);
          if (iVar7 != 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1794;
            iVar7 = _cob_cmp_numdisp(local_10a0 + 0x147,1,2,0);
            uVar3 = DAT_0000beac;
            if (iVar7 == 0) {
              uVar4 = (undefined2)DAT_0000beac;
              _sl200__b_174 = (undefined2)DAT_0000beac;
              uVar6 = DAT_0000beac._3_2_;
              DAT_0000beac = CONCAT62(DAT_0000beac._2_6_,uVar6);
              uVar5 = DAT_0000beac;
              DAT_0000beac._5_3_ = SUB83(uVar3,5);
              DAT_0000beac._0_5_ = CONCAT23(uVar4,(int3)uVar5);
            }
            else {
              DAT_0000beac = CONCAT44(SUB84(s_ccyy_mm_dd_00009534._0_8_,4),
                                      *(undefined4 *)((long)local_10a8 + 6));
              uVar3 = DAT_0000beac;
              DAT_0000beac._7_1_ = SUB81(s_ccyy_mm_dd_00009534._0_8_,7);
              DAT_0000beac._0_5_ = (undefined5)uVar3;
              DAT_0000beac._0_7_ =
                   CONCAT25(*(undefined2 *)((long)local_10a8 + 3),(undefined5)DAT_0000beac);
              DAT_0000beb4 = *(undefined2 *)local_10a8;
            }
          }
          if (*(int *)(local_10c0 + 5) == 0xd) {
            local_10e0 = (code *)*puVar8;
            goto LAB_00009135;
          }
          local_38 = &_sl200__f_43;
          *(undefined4 *)((long)local_10b8 + 0x7c) = 1;
          *(undefined4 *)((long)local_10b8 + 0xac) = 0;
          if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10b8 + 0xf) = 0;
          }
          bVar10 = true;
          if (_sl200__call_maps04 != (code *)0x0) {
            bVar10 = (int)local_10b8[0x12] == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x18f4;
            _sl200__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1908;
          __sl200__b_2 = (*_sl200__call_maps04)(&_sl200__b_43);
          piVar1 = (int *)(local_10c0 + 5);
          local_10c0 = puVar8;
          if (*piVar1 != 0x11) goto LAB_00001933;
          local_10e0 = (code *)*puVar8;
          goto LAB_00009135;
        }
        puVar8 = local_10c0 + 2;
        *(undefined4 *)(local_10c0 + 3) = 1;
        *puVar8 = 0x993;
        if ((*(byte *)(*local_10b8 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_0000a008 != local_10) goto LAB_0000913e;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8898;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(local_10c0 + 3) == 1) {
          local_10e0 = (code *)*puVar8;
          goto LAB_00009135;
        }
        if (*(long *)PTR____stack_chk_guard_0000a008 != local_10) goto LAB_0000913e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88dc;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_0000a008 != local_10) goto LAB_0000913e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88fd;
        _cob_fatal_error(3);
        local_10c0 = puVar8;
      } while( true );
    }
    local_108c = 0xffffffff;
  }
LAB_00009107:
  if (*(long *)PTR____stack_chk_guard_0000a008 == local_10) {
    return (ulong)local_108c;
  }
LAB_0000913e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00009143;
  ___stack_chk_fail();
LAB_00001933:
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_28 = &_sl200__f_462;
  local_20 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 4;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas000 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1a23;
    _sl200__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1a4f;
  __sl200__b_2 = (*_sl200__call_acas000)(local_10a0,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x16) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_159;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas004 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1b7c;
    _sl200__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1bb3;
  __sl200__b_2 = (*_sl200__call_acas004)(local_10a0,0xbe5f,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x17) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_147;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas005 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1ce0;
    _sl200__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1d17;
  __sl200__b_2 = (*_sl200__call_acas005)(local_10a0,0xbe53,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x18) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_148;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas006 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1e44;
    _sl200__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1e7b;
  __sl200__b_2 = (*_sl200__call_acas006)(local_10a0,0xbe54,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x19) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_149;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas007 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1fa8;
    _sl200__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1fdf;
  __sl200__b_2 = (*_sl200__call_acas007)(local_10a0,0xbe55,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x1a) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_150;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas008 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x210c;
    _sl200__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2143;
  __sl200__b_2 = (*_sl200__call_acas008)(local_10a0,0xbe56,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x1b) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_151;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas010 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2270;
    _sl200__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x22a7;
  __sl200__b_2 = (*_sl200__call_acas010)(local_10a0,0xbe57,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x1c) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_152;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas011 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x23cd;
    _sl200__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2404;
  __sl200__b_2 = (*_sl200__call_acas011)(local_10a0,0xbe58,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x1d) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_153;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas012 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2531;
    _sl200__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2568;
  __sl200__b_2 = (*_sl200__call_acas012)(local_10a0,0xbe59,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x1e) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_154;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas013 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2695;
    _sl200__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x26cc;
  __sl200__b_2 = (*_sl200__call_acas013)(local_10a0,0xbe5a,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x1f) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_155;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas014 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x27f9;
    _sl200__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2830;
  __sl200__b_2 = (*_sl200__call_acas014)(local_10a0,0xbe5b,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x20) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_156;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas015 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x295d;
    _sl200__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2994;
  __sl200__b_2 = (*_sl200__call_acas015)(local_10a0,0xbe5c,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x21) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_159;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas016 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2ac1;
    _sl200__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 11000;
  __sl200__b_2 = (*_sl200__call_acas016)(local_10a0,0xbe5f,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x22) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_139;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas017 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2c25;
    _sl200__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2c58;
  __sl200__b_2 = (*_sl200__call_acas017)
                           (local_10a0,&_sl200__b_139,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x23) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_160;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas019 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2d85;
    _sl200__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2dbc;
  __sl200__b_2 = (*_sl200__call_acas019)(local_10a0,0xbe60,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x24) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_157;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas022 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2ee9;
    _sl200__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2f20;
  __sl200__b_2 = (*_sl200__call_acas022)(local_10a0,0xbe5d,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x25) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_139;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas023 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x304d;
    _sl200__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x3080;
  __sl200__b_2 = (*_sl200__call_acas023)
                           (local_10a0,&_sl200__b_139,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x26) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_161;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas026 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x31ad;
    _sl200__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x31e4;
  __sl200__b_2 = (*_sl200__call_acas026)(local_10a0,0xbe61,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x27) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_162;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas029 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3311;
    _sl200__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x3348;
  __sl200__b_2 = (*_sl200__call_acas029)(local_10a0,0xbe62,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x28) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_161;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas030 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3475;
    _sl200__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x34ac;
  __sl200__b_2 = (*_sl200__call_acas030)(local_10a0,0xbe61,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x29) {
    local_10e0 = (code *)*local_10c0;
    goto LAB_00009135;
  }
  DAT_0000ba53 = 0x31;
  _DAT_0000b358 = local_10a0;
  local_38 = &_sl200__f_204;
  local_30 = &_sl200__f_158;
  local_28 = &_sl200__f_68;
  _DAT_0000b370 = local_10b0;
  local_20 = &_sl200__f_462;
  local_18 = &_sl200__f_163;
  *(undefined4 *)((long)local_10b8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10b8 + 0xac) = 0;
  if ((*(uint *)(local_10b8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10b8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl200__call_acas032 != (code *)0x0) {
    bVar10 = (int)local_10b8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x35d9;
    _sl200__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x3610;
  __sl200__b_2 = (*_sl200__call_acas032)(local_10a0,0xbe5e,&_sl200__b_68,local_10b0,&_sl200__b_163);
  if (*(int *)(local_10c0 + 1) == 0x2a) {
    local_10e0 = (code *)*local_10c0;
LAB_00009135:
                    /* WARNING: Could not recover jumptable at 0x0000913c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*local_10e0)();
    return uVar9;
  }
  _DAT_0000be1e = 0x3130;
  DAT_0000be20 = 0x32;
  *(undefined4 *)(local_10c0 + 3) = 0x16;
  local_10c0[2] = &DAT_0000367f;
  local_10c0 = local_10c0 + 2;
  goto LAB_00001933;
}


// ========================================
// Function: _sl200_module_init
// Address:  00009150
// ========================================

void _sl200_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl200";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:56";
  *(char **)(param_1 + 0x20) = "sl200.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad4;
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
// Address:  000092bf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000b000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000092c5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000b008)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  000092cb
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000b010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000092d1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000b018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000092d7
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000b020)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000092dd
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000b028)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000092e3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000b030)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000092e9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000b038)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000092ef
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000b040)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000092f5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000b048)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000092fb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000092fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000b050)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009301
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000b058)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009307
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000b060)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000930d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000930d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000b068)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00009313
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000b070)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009319
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009319. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000b078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000931f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000931f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000b080)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00009325
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009325. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000b088)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000932b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000932b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000b090)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00009331
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009331. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000b098)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00009337
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009337. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000b0a0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000933d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000933d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000b0a8)();
  return pvVar1;
}



// Summary: 26 functions decompiled, 0 failed
