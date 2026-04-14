// Ghidra decompiled output for: pl190.dylib
// Decompiled at: Mon Apr 06 12:05:58 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl190.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl190
// Address:  00000710
// ========================================

void _pl190(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl190_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl190_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl190_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  code *local_11a0;
  code **local_1190;
  undefined8 local_1188;
  undefined8 local_1180;
  long local_1178;
  undefined8 local_1170;
  undefined8 *local_1168;
  long local_1160;
  undefined8 local_1158;
  int local_1150;
  uint local_114c;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1150 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1160 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_1180 = 0;
  local_1188 = 0;
  local_1170 = param_5;
  local_1168 = param_4;
  local_1158 = param_2;
  if (local_1150 < 0) {
    if (local_1150 == -10) {
      local_114c = 0;
    }
    else {
      if (local_1150 != -0x14) {
        if (_pl190__initialized == 0) {
          local_114c = 0;
          goto LAB_0000d649;
        }
        if ((_pl190__module != 0) && (*(int *)(_pl190__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000d680;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd4f6;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl190__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd51d;
          _cob_close(_pl190__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd52d;
        _cob_file_free(&_pl190__h_PRINT_FILE,0);
        _pl190__call_acas032 = (code *)0x0;
        _pl190__call_acas030 = (code *)0x0;
        _pl190__call_acas029 = (code *)0x0;
        _pl190__call_acas026 = (code *)0x0;
        _pl190__call_acas023 = (code *)0x0;
        _pl190__call_acas022 = (code *)0x0;
        _pl190__call_acas019 = (code *)0x0;
        _pl190__call_acas017 = (code *)0x0;
        _pl190__call_acas016 = (code *)0x0;
        _pl190__call_acas015 = (code *)0x0;
        _pl190__call_acas014 = (code *)0x0;
        _pl190__call_acas013 = (code *)0x0;
        _pl190__call_acas012 = (code *)0x0;
        _pl190__call_acas011 = (code *)0x0;
        _pl190__call_acas010 = (code *)0x0;
        _pl190__call_acas008 = (code *)0x0;
        _pl190__call_acas007 = (code *)0x0;
        _pl190__call_acas006 = (code *)0x0;
        _pl190__call_acas005 = (code *)0x0;
        _pl190__call_acas004 = (code *)0x0;
        _pl190__call_acas000 = (code *)0x0;
        _pl190__call_maps04 = (code *)0x0;
        __pl190__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd635;
        _cob_module_free(&_pl190__module);
        _pl190__initialized = 0;
      }
      local_114c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl190__module,&local_1178,0,local_1150,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl190__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000a972;
      if (_pl190__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa99f;
        _pl190_module_init(_pl190__module);
        *(undefined8 *)(_pl190__module + 0x38) = 0;
        *(undefined **)(_pl190__module + 0x40) = &_pl190__f_787;
        *(undefined8 *)(_pl190__module + 0x48) = 0;
        *(undefined8 *)(_pl190__module + 0x98) = 0;
        *(undefined8 *)(_pl190__module + 0xa0) = 0;
        *(undefined8 *)(_pl190__module + 0xa8) = 0;
        *(undefined8 *)(_pl190__module + 0xb0) = 0;
        *(undefined8 *)(_pl190__module + 0xc0) = 0;
        *(undefined8 *)(_pl190__module + 0xb8) = 0;
        *(undefined8 *)(_pl190__module + 200) = 0;
        *(undefined8 *)(_pl190__module + 0xd0) = 0;
        *(undefined8 *)(_pl190__module + 0xd8) = 0;
        *(undefined8 *)(_pl190__module + 0xe0) = 0;
        *(undefined8 *)(_pl190__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaa1;
        _cob_set_cancel(_pl190__module);
        __pl190__b_2 = 0;
        _pl190__b_19 = s_PL190__3_02_06__0000dd63[0];
        _pl190__b_19_1._0_1_ = s_PL190__3_02_06__0000dd63[1];
        _pl190__b_19_1._1_1_ = s_PL190__3_02_06__0000dd63[2];
        _pl190__b_19_1._2_1_ = s_PL190__3_02_06__0000dd63[3];
        _pl190__b_19_1._3_1_ = s_PL190__3_02_06__0000dd63[4];
        _pl190__b_19_1._4_1_ = s_PL190__3_02_06__0000dd63[5];
        _pl190__b_19_1._5_1_ = s_PL190__3_02_06__0000dd63[6];
        _pl190__b_19_1._6_1_ = s_PL190__3_02_06__0000dd63[7];
        DAT_00011f58 = s_PL190__3_02_06__0000dd63[8];
        DAT_00011f58_1._0_1_ = s_PL190__3_02_06__0000dd63[9];
        DAT_00011f58_1._1_1_ = s_PL190__3_02_06__0000dd63[10];
        DAT_00011f58_1._2_1_ = s_PL190__3_02_06__0000dd63[0xb];
        DAT_00011f5c = s_PL190__3_02_06__0000dd63[0xc];
        DAT_00011f5c_1 = s_PL190__3_02_06__0000dd63[0xd];
        DAT_00011f5e = s_PL190__3_02_06__0000dd63[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaf7;
        _memcpy(&_pl190__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab13;
        _memcpy(&DAT_00011fd5,"Smart_Tank_7300                                 ",0x30);
        DAT_00012005 = s_prt_1_0000de1a[0];
        DAT_00012005_1._0_1_ = s_prt_1_0000de1a[1];
        DAT_00012005_1._1_1_ = s_prt_1_0000de1a[2];
        DAT_00012005_1._2_1_ = s_prt_1_0000de1a[3];
        DAT_00012005_1._3_1_ = s_prt_1_0000de1a[4];
        DAT_00012005_1._4_1_ = s_prt_1_0000de1a[5];
        DAT_00012005_1._5_1_ = s_prt_1_0000de1a[6];
        DAT_00012005_1._6_1_ = s_prt_1_0000de1a[7];
        DAT_0001200d = s_prt_1_0000de1a[8];
        DAT_0001200d_1._0_1_ = s_prt_1_0000de1a[9];
        DAT_0001200d_1._1_1_ = s_prt_1_0000de1a[10];
        DAT_0001200d_1._2_1_ = s_prt_1_0000de1a[0xb];
        DAT_0001200d_1._3_1_ = s_prt_1_0000de1a[0xc];
        DAT_0001200d_1._4_1_ = s_prt_1_0000de1a[0xd];
        DAT_0001200d_1._5_1_ = s_prt_1_0000de1a[0xe];
        DAT_0001200d_1._6_1_ = s_prt_1_0000de1a[0xf];
        DAT_00012015 = s_prt_1_0000de1a[0x10];
        DAT_00012015_1._0_1_ = s_prt_1_0000de1a[0x11];
        DAT_00012015_1._1_1_ = s_prt_1_0000de1a[0x12];
        DAT_00012015_1._2_1_ = s_prt_1_0000de1a[0x13];
        DAT_00012015_1._3_1_ = s_prt_1_0000de1a[0x14];
        DAT_00012015_1._4_1_ = s_prt_1_0000de1a[0x15];
        DAT_00012015_1._5_1_ = s_prt_1_0000de1a[0x16];
        DAT_00012015_1._6_1_ = s_prt_1_0000de1a[0x17];
        _pl190__b_24 = s_prt_1_0000de1a[0];
        _pl190__b_24_1._0_1_ = s_prt_1_0000de1a[1];
        _pl190__b_24_1._1_1_ = s_prt_1_0000de1a[2];
        _pl190__b_24_1._2_1_ = s_prt_1_0000de1a[3];
        _pl190__b_24_1._3_1_ = s_prt_1_0000de1a[4];
        _pl190__b_24_1._4_1_ = s_prt_1_0000de1a[5];
        _pl190__b_24_1._5_1_ = s_prt_1_0000de1a[6];
        _pl190__b_24_1._6_1_ = s_prt_1_0000de1a[7];
        DAT_00012028 = s_prt_1_0000de1a[8];
        DAT_00012028_1._0_1_ = s_prt_1_0000de1a[9];
        DAT_00012028_1._1_1_ = s_prt_1_0000de1a[10];
        DAT_00012028_1._2_1_ = s_prt_1_0000de1a[0xb];
        DAT_00012028_1._3_1_ = s_prt_1_0000de1a[0xc];
        DAT_00012028_1._4_1_ = s_prt_1_0000de1a[0xd];
        DAT_00012028_1._5_1_ = s_prt_1_0000de1a[0xe];
        DAT_00012028_1._6_1_ = s_prt_1_0000de1a[0xf];
        DAT_00012030 = s_prt_1_0000de1a[0x10];
        DAT_00012030_1._0_1_ = s_prt_1_0000de1a[0x11];
        DAT_00012030_1._1_1_ = s_prt_1_0000de1a[0x12];
        DAT_00012030_1._2_1_ = s_prt_1_0000de1a[0x13];
        DAT_00012030_1._3_1_ = s_prt_1_0000de1a[0x14];
        DAT_00012030_1._4_1_ = s_prt_1_0000de1a[0x15];
        DAT_00012030_1._5_1_ = s_prt_1_0000de1a[0x16];
        DAT_00012030_1._6_1_ = s_prt_1_0000de1a[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab7d;
        _memset(&_pl190__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab94;
        _memset(&DAT_0001204a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabaa;
        _memset(&_pl190__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabc1;
        _memset(&DAT_00012053,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabdb;
        _memset(&DAT_00012057,0x30,2);
        DAT_00012059 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabfc;
        _memset(&DAT_0001205a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac16;
        _memset(&DAT_00012062,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac33;
        _memset(&DAT_0001226f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac50;
        _memset(&DAT_0001247c,0x20,0x16);
        DAT_00012492 = 0x20;
        DAT_00012493 = 0x30;
        DAT_00012494 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac82;
        _memset(&DAT_00012495,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac9f;
        _memset(&DAT_00012498,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacbc;
        _memset(&DAT_0001249d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacd9;
        _memset(&DAT_0001269d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacf6;
        _memset(&DAT_000126a2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad13;
        _memset(&DAT_000126e2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad30;
        _memset(&DAT_000127c9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad4d;
        _memset(&DAT_000127cb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad6a;
        _memset(&DAT_000127d2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad87;
        _memset(&DAT_000127de,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xada4;
        _memset(&DAT_000127ea,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadc1;
        _memset(&DAT_000127f6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadde;
        _memset(&DAT_00012816,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadfb;
        _memset(&DAT_00012856,0x20,5);
        DAT_0001285b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae1f;
        _memset(&DAT_0001285c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae35;
        _memset(&_pl190__b_121,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae4f;
        _memset(&DAT_00012877,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae69;
        _memset(&DAT_00012879,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae83;
        _memset(&DAT_00012933,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae8f;
        _cob_set_packed_zero(&_pl190__f_148);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae9b;
        _cob_set_packed_zero(&_pl190__f_149);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaea7;
        _cob_set_packed_zero(&_pl190__f_151);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaeb3;
        _cob_set_packed_zero(&_pl190__f_152);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaebf;
        _cob_set_packed_zero(&_pl190__f_153);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaecb;
        _cob_set_packed_zero(&_pl190__f_154);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaed7;
        _cob_set_packed_zero(&_pl190__f_157);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef4;
        _memset(&DAT_0001298c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf11;
        _memset(&DAT_00012990,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf27;
        _memset(&_pl190__b_160,0x20,0x13);
        _pl190__b_180 = 0x31;
        DAT_000129c1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf4f;
        _memset(&DAT_000129c2,0x30,6);
        _pl190__b_186 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf70;
        _memset(&DAT_000129d1,0x30,7);
        DAT_000129d8 = 0;
        DAT_000129d9 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf95;
        _memset(&DAT_000129da,0,8);
        DAT_000129e2 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafb6;
        _memset(&DAT_000129e3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafc9;
        _cob_move(&_cob_all_zero,&_pl190__f_201);
        DAT_000129e7 = s_Days_Credit_0000de33[0];
        DAT_000129e7_1._0_1_ = s_Days_Credit_0000de33[1];
        DAT_000129e7_1._1_1_ = s_Days_Credit_0000de33[2];
        DAT_000129e7_1._2_1_ = s_Days_Credit_0000de33[3];
        DAT_000129e7_1._3_1_ = s_Days_Credit_0000de33[4];
        DAT_000129e7_1._4_1_ = s_Days_Credit_0000de33[5];
        DAT_000129e7_1._5_1_ = s_Days_Credit_0000de33[6];
        DAT_000129e7_1._6_1_ = s_Days_Credit_0000de33[7];
        DAT_000129ef = s_Days_Credit_0000de33[8];
        DAT_000129ef_1._0_1_ = s_Days_Credit_0000de33[9];
        DAT_000129ef_1._1_1_ = s_Days_Credit_0000de33[10];
        DAT_000129ef_1._2_1_ = s_Days_Credit_0000de33[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaffd;
        _memset(&DAT_000129f3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb010;
        _cob_move(&_cob_all_zero,&_pl190__f_205);
        DAT_000129fa = s_Invoices_0000de40[0];
        DAT_000129fa_1._0_1_ = s_Invoices_0000de40[1];
        DAT_000129fa_1._1_1_ = s_Invoices_0000de40[2];
        DAT_000129fa_1._2_1_ = s_Invoices_0000de40[3];
        DAT_000129fa_1._3_1_ = s_Invoices_0000de40[4];
        DAT_000129fa_1._4_1_ = s_Invoices_0000de40[5];
        DAT_000129fa_1._5_1_ = s_Invoices_0000de40[6];
        DAT_000129fa_1._6_1_ = s_Invoices_0000de40[7];
        DAT_00012a02 = s_Invoices_0000de40[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb044;
        _memset(&DAT_00012a03,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb057;
        _cob_move(&_cob_all_zero,&_pl190__f_209);
        DAT_00012a0a = s_Av__Value_0000de4a[0];
        DAT_00012a0a_1._0_1_ = s_Av__Value_0000de4a[1];
        DAT_00012a0a_1._1_1_ = s_Av__Value_0000de4a[2];
        DAT_00012a0a_1._2_1_ = s_Av__Value_0000de4a[3];
        DAT_00012a0a_1._3_1_ = s_Av__Value_0000de4a[4];
        DAT_00012a0a_1._4_1_ = s_Av__Value_0000de4a[5];
        DAT_00012a0a_1._5_1_ = s_Av__Value_0000de4a[6];
        DAT_00012a0a_1._6_1_ = s_Av__Value_0000de4a[7];
        DAT_00012a12 = s_Av__Value_0000de4a[8];
        DAT_00012a12_1 = s_Av__Value_0000de4a[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb08d;
        _memset(&DAT_00012a14,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0a0;
        _cob_move(&_cob_all_zero,&_pl190__f_213);
        DAT_00012a1b = s_Days_Overdue_0000de55[0];
        DAT_00012a1b_1._0_1_ = s_Days_Overdue_0000de55[1];
        DAT_00012a1b_1._1_1_ = s_Days_Overdue_0000de55[2];
        DAT_00012a1b_1._2_1_ = s_Days_Overdue_0000de55[3];
        DAT_00012a1b_1._3_1_ = s_Days_Overdue_0000de55[4];
        DAT_00012a1b_1._4_1_ = s_Days_Overdue_0000de55[5];
        DAT_00012a1b_1._5_1_ = s_Days_Overdue_0000de55[6];
        DAT_00012a1b_1._6_1_ = s_Days_Overdue_0000de55[7];
        DAT_00012a23 = s_Days_Overdue_0000de55[8];
        DAT_00012a23_1._0_1_ = s_Days_Overdue_0000de55[9];
        DAT_00012a23_1._1_1_ = s_Days_Overdue_0000de55[10];
        DAT_00012a23_1._2_1_ = s_Days_Overdue_0000de55[0xb];
        DAT_00012a27 = s_Days_Overdue_0000de55[0xc];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0e0;
        _memset(&DAT_00012a28,0x20,0x83);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0fd;
        _memset(&DAT_00012aab,0x20,6);
        DAT_00012ab1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb121;
        _memset(&DAT_00012ab2,0x30,2);
        DAT_00012ab4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb145;
        _memset(&DAT_00012ab5,0x30,5);
        DAT_00012aba = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb169;
        _memset(&DAT_00012abb,0x30,5);
        DAT_00012ac0 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb18d;
        _memset(&DAT_00012ac1,0x30,5);
        DAT_00012ac6 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1aa;
        _memset(&_pl190__b_229,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1c0;
        _memset(&_pl190__b_382,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1d6;
        _memset(&_pl190__b_383,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1ec;
        _memset(&_pl190__b_405,0x20,0x39);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb208;
        _memcpy(&DAT_00012b49,"Purchase Ledger Dump                                               ",
                0x43);
        DAT_00012b8c = s_Page_0000dea7[0];
        DAT_00012b8c_1._0_1_ = s_Page_0000dea7[1];
        DAT_00012b8c_1._1_1_ = s_Page_0000dea7[2];
        DAT_00012b8c_1._2_1_ = s_Page_0000dea7[3];
        DAT_00012b90 = s_Page_0000dea7[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb233;
        _cob_move(&_cob_all_zero,&_pl190__f_409);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb249;
        _memset(&_pl190__b_410,0x20,0x28);
        DAT_00012bc8 = s_Report_On___0000dead[0];
        DAT_00012bc8_1._0_1_ = s_Report_On___0000dead[1];
        DAT_00012bc8_1._1_1_ = s_Report_On___0000dead[2];
        DAT_00012bc8_1._2_1_ = s_Report_On___0000dead[3];
        DAT_00012bc8_1._3_1_ = s_Report_On___0000dead[4];
        DAT_00012bc8_1._4_1_ = s_Report_On___0000dead[5];
        DAT_00012bc8_1._5_1_ = s_Report_On___0000dead[6];
        DAT_00012bc8_1._6_1_ = s_Report_On___0000dead[7];
        DAT_00012bd0 = s_Report_On___0000dead[8];
        DAT_00012bd0_1._0_1_ = s_Report_On___0000dead[9];
        DAT_00012bd0_1._1_1_ = s_Report_On___0000dead[10];
        DAT_00012bd0_1._2_1_ = s_Report_On___0000dead[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb27d;
        _memset(&DAT_00012bd4,0x20,0x46);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb297;
        _memset(&DAT_00012c1a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2ad;
        _memset(&_pl190__b_415,0x20,0x56);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2c0;
        _cob_move(&_cob_all_zero,&_pl190__f_419);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2da;
        _memset(&DAT_00012c94,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2ed;
        _cob_move(&_cob_all_zero,&_pl190__f_427);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb303;
        _memset(&_pl190__b_430,0x20,0x28);
        DAT_00012ce8 = 0x3c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb324;
        _memset(&DAT_00012ce9,0x2d,0x32);
        DAT_00012d1b = 0x3e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb341;
        _memset(&_pl190__b_787,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb355;
        _cob_file_malloc(&_pl190__h_PRINT_FILE,0,0);
        *_pl190__h_PRINT_FILE = "print-file";
        _pl190__h_PRINT_FILE[1] = &_pl190__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb38e;
        _memset(&_pl190__h_PRINT_FILE_status,0x30,2);
        _pl190__h_PRINT_FILE[2] = &_c_12;
        _pl190__h_PRINT_FILE[3] = &_pl190__f_18;
        _pl190__h_PRINT_FILE[4] = 0;
        _pl190__h_PRINT_FILE[10] = 0;
        _pl190__h_PRINT_FILE[0xb] = 0x84;
        _pl190__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl190__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl190__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl190__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl190__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl190__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl190__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl190__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb451;
        _memset(&_pl190__b_747,0x20,0xf);
        DAT_00012d2f = s_Supplier_File_0000dec5[0];
        DAT_00012d2f_1._0_1_ = s_Supplier_File_0000dec5[1];
        DAT_00012d2f_1._1_1_ = s_Supplier_File_0000dec5[2];
        DAT_00012d2f_1._2_1_ = s_Supplier_File_0000dec5[3];
        DAT_00012d2f_1._3_1_ = s_Supplier_File_0000dec5[4];
        DAT_00012d2f_1._4_1_ = s_Supplier_File_0000dec5[5];
        DAT_00012d2f_1._5_1_ = s_Supplier_File_0000dec5[6];
        DAT_00012d2f_1._6_1_ = s_Supplier_File_0000dec5[7];
        DAT_00012d37 = s_Supplier_File_0000dec5[8];
        DAT_00012d37_1._0_1_ = s_Supplier_File_0000dec5[9];
        DAT_00012d37_1._1_1_ = s_Supplier_File_0000dec5[10];
        DAT_00012d37_1._2_1_ = s_Supplier_File_0000dec5[0xb];
        DAT_00012d3b = s_Supplier_File_0000dec5[0xc];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb491;
        _memset(&DAT_00012d3c,0x20,10);
        DAT_00012d46 = s_Report_Attributes_0000ded3[0];
        DAT_00012d46_1._0_1_ = s_Report_Attributes_0000ded3[1];
        DAT_00012d46_1._1_1_ = s_Report_Attributes_0000ded3[2];
        DAT_00012d46_1._2_1_ = s_Report_Attributes_0000ded3[3];
        DAT_00012d46_1._3_1_ = s_Report_Attributes_0000ded3[4];
        DAT_00012d46_1._4_1_ = s_Report_Attributes_0000ded3[5];
        DAT_00012d46_1._5_1_ = s_Report_Attributes_0000ded3[6];
        DAT_00012d46_1._6_1_ = s_Report_Attributes_0000ded3[7];
        DAT_00012d4e = s_Report_Attributes_0000ded3[8];
        DAT_00012d4e_1._0_1_ = s_Report_Attributes_0000ded3[9];
        DAT_00012d4e_1._1_1_ = s_Report_Attributes_0000ded3[10];
        DAT_00012d4e_1._2_1_ = s_Report_Attributes_0000ded3[0xb];
        DAT_00012d4e_1._3_1_ = s_Report_Attributes_0000ded3[0xc];
        DAT_00012d4e_1._4_1_ = s_Report_Attributes_0000ded3[0xd];
        DAT_00012d4e_1._5_1_ = s_Report_Attributes_0000ded3[0xe];
        DAT_00012d4e_1._6_1_ = s_Report_Attributes_0000ded3[0xf];
        DAT_00012d56 = s_Report_Attributes_0000ded3[0x10];
        DAT_00012d57 = s_Supplier_Number_____0000dee5[0];
        DAT_00012d57_1._0_1_ = s_Supplier_Number_____0000dee5[1];
        DAT_00012d57_1._1_1_ = s_Supplier_Number_____0000dee5[2];
        DAT_00012d57_1._2_1_ = s_Supplier_Number_____0000dee5[3];
        DAT_00012d57_1._3_1_ = s_Supplier_Number_____0000dee5[4];
        DAT_00012d57_1._4_1_ = s_Supplier_Number_____0000dee5[5];
        DAT_00012d57_1._5_1_ = s_Supplier_Number_____0000dee5[6];
        DAT_00012d57_1._6_1_ = s_Supplier_Number_____0000dee5[7];
        DAT_00012d5f = s_Supplier_Number_____0000dee5[8];
        DAT_00012d5f_1._0_1_ = s_Supplier_Number_____0000dee5[9];
        DAT_00012d5f_1._1_1_ = s_Supplier_Number_____0000dee5[10];
        DAT_00012d5f_1._2_1_ = s_Supplier_Number_____0000dee5[0xb];
        DAT_00012d5f_1._3_1_ = s_Supplier_Number_____0000dee5[0xc];
        DAT_00012d5f_1._4_1_ = s_Supplier_Number_____0000dee5[0xd];
        DAT_00012d5f_1._5_1_ = s_Supplier_Number_____0000dee5[0xe];
        DAT_00012d5f_1._6_1_ = s_Supplier_Number_____0000dee5[0xf];
        DAT_00012d67 = s_Supplier_Number_____0000dee5[0x10];
        DAT_00012d67_1 = s_Supplier_Number_____0000dee5[0x11];
        DAT_00012d69 = s_Supplier_Number_____0000dee5[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb509;
        _memset(&DAT_00012d6a,0x20,6);
        DAT_00012d70 = 0x5d;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb52c;
        _memcpy(&DAT_00012d71,"Enter characters in positions to match",0x26);
        DAT_00012d97 = s_Status_____0000df20[0];
        DAT_00012d97_1._0_1_ = s_Status_____0000df20[1];
        DAT_00012d97_1._1_1_ = s_Status_____0000df20[2];
        DAT_00012d97_1._2_1_ = s_Status_____0000df20[3];
        DAT_00012d97_1._3_1_ = s_Status_____0000df20[4];
        DAT_00012d97_1._4_1_ = s_Status_____0000df20[5];
        DAT_00012d97_1._5_1_ = s_Status_____0000df20[6];
        DAT_00012d97_1._6_1_ = s_Status_____0000df20[7];
        DAT_00012d9f = s_Status_____0000df20[8];
        DAT_00012d9f_1._0_1_ = s_Status_____0000df20[9];
        DAT_00012d9f_1._1_1_ = s_Status_____0000df20[10];
        DAT_00012d9f_1._2_1_ = s_Status_____0000df20[0xb];
        DAT_00012d9f_1._3_1_ = s_Status_____0000df20[0xc];
        DAT_00012d9f_1._4_1_ = s_Status_____0000df20[0xd];
        DAT_00012d9f_1._5_1_ = s_Status_____0000df20[0xe];
        DAT_00012d9f_1._6_1_ = s_Status_____0000df20[0xf];
        DAT_00012da7 = s_Status_____0000df20[0x10];
        DAT_00012da7_1 = s_Status_____0000df20[0x11];
        DAT_00012da9 = s_Status_____0000df20[0x12];
        DAT_00012daa = 0x20;
        DAT_00012dab = 0x5d;
        DAT_00012dac = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0];
        DAT_00012dac_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[1];
        DAT_00012dac_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[2];
        DAT_00012dac_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[3];
        DAT_00012dac_1._3_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[4];
        DAT_00012dac_1._4_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[5];
        DAT_00012dac_1._5_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[6];
        DAT_00012dac_1._6_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[7];
        DAT_00012db4 = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[8];
        DAT_00012db4_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[9];
        DAT_00012db4_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[10];
        DAT_00012db4_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0xb];
        DAT_00012db4_1._3_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0xc];
        DAT_00012db4_1._4_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0xd];
        DAT_00012db4_1._5_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0xe];
        DAT_00012db4_1._6_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0xf];
        DAT_00012dbc = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x10];
        DAT_00012dbc_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x11];
        DAT_00012dbc_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x12];
        DAT_00012dbc_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x13];
        DAT_00012dbc_1._3_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x14];
        DAT_00012dbc_1._4_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x15];
        DAT_00012dbc_1._5_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x16];
        DAT_00012dbc_1._6_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x17];
        DAT_00012dc4 = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x18];
        DAT_00012dc4_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x19];
        DAT_00012dc4_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x1a];
        DAT_00012dc4_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000df34[0x1b];
        DAT_00012dc8 = s_Credit_Period_____0000df51[0];
        DAT_00012dc8_1._0_1_ = s_Credit_Period_____0000df51[1];
        DAT_00012dc8_1._1_1_ = s_Credit_Period_____0000df51[2];
        DAT_00012dc8_1._2_1_ = s_Credit_Period_____0000df51[3];
        DAT_00012dc8_1._3_1_ = s_Credit_Period_____0000df51[4];
        DAT_00012dc8_1._4_1_ = s_Credit_Period_____0000df51[5];
        DAT_00012dc8_1._5_1_ = s_Credit_Period_____0000df51[6];
        DAT_00012dc8_1._6_1_ = s_Credit_Period_____0000df51[7];
        DAT_00012dd0 = s_Credit_Period_____0000df51[8];
        DAT_00012dd0_1._0_1_ = s_Credit_Period_____0000df51[9];
        DAT_00012dd0_1._1_1_ = s_Credit_Period_____0000df51[10];
        DAT_00012dd0_1._2_1_ = s_Credit_Period_____0000df51[0xb];
        DAT_00012dd0_1._3_1_ = s_Credit_Period_____0000df51[0xc];
        DAT_00012dd0_1._4_1_ = s_Credit_Period_____0000df51[0xd];
        DAT_00012dd0_1._5_1_ = s_Credit_Period_____0000df51[0xe];
        DAT_00012dd0_1._6_1_ = s_Credit_Period_____0000df51[0xf];
        DAT_00012dd8 = s_Credit_Period_____0000df51[0x10];
        DAT_00012dd8_1 = s_Credit_Period_____0000df51[0x11];
        DAT_00012dda = s_Credit_Period_____0000df51[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5f9;
        _memset(&DAT_00012ddb,0x30,2);
        DAT_00012ddd = s_____0000df65[0];
        DAT_00012ddd_1._0_1_ = s_____0000df65[1];
        DAT_00012ddd_1._1_1_ = s_____0000df65[2];
        DAT_00012ddd_1._2_1_ = s_____0000df65[3];
        DAT_00012de1 = 0x20;
        DAT_00012de2 = 0x5d;
        DAT_00012de3 = s_Enter_number_of_days___operator_0000df6a[0];
        DAT_00012de3_1._0_1_ = s_Enter_number_of_days___operator_0000df6a[1];
        DAT_00012de3_1._1_1_ = s_Enter_number_of_days___operator_0000df6a[2];
        DAT_00012de3_1._2_1_ = s_Enter_number_of_days___operator_0000df6a[3];
        DAT_00012de3_1._3_1_ = s_Enter_number_of_days___operator_0000df6a[4];
        DAT_00012de3_1._4_1_ = s_Enter_number_of_days___operator_0000df6a[5];
        DAT_00012de3_1._5_1_ = s_Enter_number_of_days___operator_0000df6a[6];
        DAT_00012de3_1._6_1_ = s_Enter_number_of_days___operator_0000df6a[7];
        DAT_00012deb = s_Enter_number_of_days___operator_0000df6a[8];
        DAT_00012deb_1._0_1_ = s_Enter_number_of_days___operator_0000df6a[9];
        DAT_00012deb_1._1_1_ = s_Enter_number_of_days___operator_0000df6a[10];
        DAT_00012deb_1._2_1_ = s_Enter_number_of_days___operator_0000df6a[0xb];
        DAT_00012deb_1._3_1_ = s_Enter_number_of_days___operator_0000df6a[0xc];
        DAT_00012deb_1._4_1_ = s_Enter_number_of_days___operator_0000df6a[0xd];
        DAT_00012deb_1._5_1_ = s_Enter_number_of_days___operator_0000df6a[0xe];
        DAT_00012deb_1._6_1_ = s_Enter_number_of_days___operator_0000df6a[0xf];
        DAT_00012df3 = s_Enter_number_of_days___operator_0000df6a[0x10];
        DAT_00012df3_1._0_1_ = s_Enter_number_of_days___operator_0000df6a[0x11];
        DAT_00012df3_1._1_1_ = s_Enter_number_of_days___operator_0000df6a[0x12];
        DAT_00012df3_1._2_1_ = s_Enter_number_of_days___operator_0000df6a[0x13];
        DAT_00012df3_1._3_1_ = s_Enter_number_of_days___operator_0000df6a[0x14];
        DAT_00012df3_1._4_1_ = s_Enter_number_of_days___operator_0000df6a[0x15];
        DAT_00012df3_1._5_1_ = s_Enter_number_of_days___operator_0000df6a[0x16];
        DAT_00012df3_1._6_1_ = s_Enter_number_of_days___operator_0000df6a[0x17];
        DAT_00012dfb = s_Enter_number_of_days___operator_0000df6a[0x18];
        DAT_00012dfb_1._0_1_ = s_Enter_number_of_days___operator_0000df6a[0x19];
        DAT_00012dfb_1._1_1_ = s_Enter_number_of_days___operator_0000df6a[0x1a];
        DAT_00012dfb_1._2_1_ = s_Enter_number_of_days___operator_0000df6a[0x1b];
        DAT_00012dff = s_Enter_number_of_days___operator_0000df6a[0x1c];
        DAT_00012dff_1 = s_Enter_number_of_days___operator_0000df6a[0x1d];
        DAT_00012e01 = s_Enter_number_of_days___operator_0000df6a[0x1e];
        DAT_00012e02 = s_<L>_for_credit_periods_<_than_0000df8a[0];
        DAT_00012e02_1._0_1_ = s_<L>_for_credit_periods_<_than_0000df8a[1];
        DAT_00012e02_1._1_1_ = s_<L>_for_credit_periods_<_than_0000df8a[2];
        DAT_00012e02_1._2_1_ = s_<L>_for_credit_periods_<_than_0000df8a[3];
        DAT_00012e02_1._3_1_ = s_<L>_for_credit_periods_<_than_0000df8a[4];
        DAT_00012e02_1._4_1_ = s_<L>_for_credit_periods_<_than_0000df8a[5];
        DAT_00012e02_1._5_1_ = s_<L>_for_credit_periods_<_than_0000df8a[6];
        DAT_00012e02_1._6_1_ = s_<L>_for_credit_periods_<_than_0000df8a[7];
        DAT_00012e0a = s_<L>_for_credit_periods_<_than_0000df8a[8];
        DAT_00012e0a_1._0_1_ = s_<L>_for_credit_periods_<_than_0000df8a[9];
        DAT_00012e0a_1._1_1_ = s_<L>_for_credit_periods_<_than_0000df8a[10];
        DAT_00012e0a_1._2_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0xb];
        DAT_00012e0a_1._3_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0xc];
        DAT_00012e0a_1._4_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0xd];
        DAT_00012e0a_1._5_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0xe];
        DAT_00012e0a_1._6_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0xf];
        DAT_00012e12 = s_<L>_for_credit_periods_<_than_0000df8a[0x10];
        DAT_00012e12_1._0_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x11];
        DAT_00012e12_1._1_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x12];
        DAT_00012e12_1._2_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x13];
        DAT_00012e12_1._3_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x14];
        DAT_00012e12_1._4_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x15];
        DAT_00012e12_1._5_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x16];
        DAT_00012e12_1._6_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x17];
        DAT_00012e1a = s_<L>_for_credit_periods_<_than_0000df8a[0x18];
        DAT_00012e1a_1._0_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x19];
        DAT_00012e1a_1._1_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x1a];
        DAT_00012e1a_1._2_1_ = s_<L>_for_credit_periods_<_than_0000df8a[0x1b];
        DAT_00012e1e = s_<L>_for_credit_periods_<_than_0000df8a[0x1c];
        DAT_00012e1e_1 = s_<L>_for_credit_periods_<_than_0000df8a[0x1d];
        DAT_00012e20 = s_<G>_for_credit_periods_>_than_0000dfa9[0];
        DAT_00012e20_1._0_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[1];
        DAT_00012e20_1._1_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[2];
        DAT_00012e20_1._2_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[3];
        DAT_00012e20_1._3_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[4];
        DAT_00012e20_1._4_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[5];
        DAT_00012e20_1._5_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[6];
        DAT_00012e20_1._6_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[7];
        DAT_00012e28 = s_<G>_for_credit_periods_>_than_0000dfa9[8];
        DAT_00012e28_1._0_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[9];
        DAT_00012e28_1._1_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[10];
        DAT_00012e28_1._2_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0xb];
        DAT_00012e28_1._3_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0xc];
        DAT_00012e28_1._4_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0xd];
        DAT_00012e28_1._5_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0xe];
        DAT_00012e28_1._6_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0xf];
        DAT_00012e30 = s_<G>_for_credit_periods_>_than_0000dfa9[0x10];
        DAT_00012e30_1._0_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x11];
        DAT_00012e30_1._1_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x12];
        DAT_00012e30_1._2_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x13];
        DAT_00012e30_1._3_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x14];
        DAT_00012e30_1._4_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x15];
        DAT_00012e30_1._5_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x16];
        DAT_00012e30_1._6_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x17];
        DAT_00012e38 = s_<G>_for_credit_periods_>_than_0000dfa9[0x18];
        DAT_00012e38_1._0_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x19];
        DAT_00012e38_1._1_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x1a];
        DAT_00012e38_1._2_1_ = s_<G>_for_credit_periods_>_than_0000dfa9[0x1b];
        DAT_00012e3c = s_<G>_for_credit_periods_>_than_0000dfa9[0x1c];
        DAT_00012e3c_1 = s_<G>_for_credit_periods_>_than_0000dfa9[0x1d];
        DAT_00012e3e = s_<E>_for_credit_periods___to_0000dfc8[0];
        DAT_00012e3e_1._0_1_ = s_<E>_for_credit_periods___to_0000dfc8[1];
        DAT_00012e3e_1._1_1_ = s_<E>_for_credit_periods___to_0000dfc8[2];
        DAT_00012e3e_1._2_1_ = s_<E>_for_credit_periods___to_0000dfc8[3];
        DAT_00012e3e_1._3_1_ = s_<E>_for_credit_periods___to_0000dfc8[4];
        DAT_00012e3e_1._4_1_ = s_<E>_for_credit_periods___to_0000dfc8[5];
        DAT_00012e3e_1._5_1_ = s_<E>_for_credit_periods___to_0000dfc8[6];
        DAT_00012e3e_1._6_1_ = s_<E>_for_credit_periods___to_0000dfc8[7];
        DAT_00012e46 = s_<E>_for_credit_periods___to_0000dfc8[8];
        DAT_00012e46_1._0_1_ = s_<E>_for_credit_periods___to_0000dfc8[9];
        DAT_00012e46_1._1_1_ = s_<E>_for_credit_periods___to_0000dfc8[10];
        DAT_00012e46_1._2_1_ = s_<E>_for_credit_periods___to_0000dfc8[0xb];
        DAT_00012e46_1._3_1_ = s_<E>_for_credit_periods___to_0000dfc8[0xc];
        DAT_00012e46_1._4_1_ = s_<E>_for_credit_periods___to_0000dfc8[0xd];
        DAT_00012e46_1._5_1_ = s_<E>_for_credit_periods___to_0000dfc8[0xe];
        DAT_00012e46_1._6_1_ = s_<E>_for_credit_periods___to_0000dfc8[0xf];
        DAT_00012e4e = s_<E>_for_credit_periods___to_0000dfc8[0x10];
        DAT_00012e4e_1._0_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x11];
        DAT_00012e4e_1._1_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x12];
        DAT_00012e4e_1._2_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x13];
        DAT_00012e4e_1._3_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x14];
        DAT_00012e4e_1._4_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x15];
        DAT_00012e4e_1._5_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x16];
        DAT_00012e4e_1._6_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x17];
        DAT_00012e56 = s_<E>_for_credit_periods___to_0000dfc8[0x18];
        DAT_00012e56_1._0_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x19];
        DAT_00012e56_1._1_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x1a];
        DAT_00012e56_1._2_1_ = s_<E>_for_credit_periods___to_0000dfc8[0x1b];
        DAT_00012e5a = s_Invoice_Activity___0000dfe5[0];
        DAT_00012e5a_1._0_1_ = s_Invoice_Activity___0000dfe5[1];
        DAT_00012e5a_1._1_1_ = s_Invoice_Activity___0000dfe5[2];
        DAT_00012e5a_1._2_1_ = s_Invoice_Activity___0000dfe5[3];
        DAT_00012e5a_1._3_1_ = s_Invoice_Activity___0000dfe5[4];
        DAT_00012e5a_1._4_1_ = s_Invoice_Activity___0000dfe5[5];
        DAT_00012e5a_1._5_1_ = s_Invoice_Activity___0000dfe5[6];
        DAT_00012e5a_1._6_1_ = s_Invoice_Activity___0000dfe5[7];
        DAT_00012e62 = s_Invoice_Activity___0000dfe5[8];
        DAT_00012e62_1._0_1_ = s_Invoice_Activity___0000dfe5[9];
        DAT_00012e62_1._1_1_ = s_Invoice_Activity___0000dfe5[10];
        DAT_00012e62_1._2_1_ = s_Invoice_Activity___0000dfe5[0xb];
        DAT_00012e62_1._3_1_ = s_Invoice_Activity___0000dfe5[0xc];
        DAT_00012e62_1._4_1_ = s_Invoice_Activity___0000dfe5[0xd];
        DAT_00012e62_1._5_1_ = s_Invoice_Activity___0000dfe5[0xe];
        DAT_00012e62_1._6_1_ = s_Invoice_Activity___0000dfe5[0xf];
        DAT_00012e6a = s_Invoice_Activity___0000dfe5[0x10];
        DAT_00012e6a_1 = s_Invoice_Activity___0000dfe5[0x11];
        DAT_00012e6c = s_Invoice_Activity___0000dfe5[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb774;
        _memset(&DAT_00012e6d,0x30,5);
        DAT_00012e72 = s_____0000dff9[0];
        DAT_00012e72_1 = s_____0000dff9[1];
        DAT_00012e74 = s_____0000dff9[2];
        DAT_00012e75 = 0x20;
        DAT_00012e76 = 0x5d;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7bb;
        _memcpy(&DAT_00012e77,"Enter number of invoices & operator",0x23);
        DAT_00012e9a = s_Average_Value_____0000e021[0];
        DAT_00012e9a_1._0_1_ = s_Average_Value_____0000e021[1];
        DAT_00012e9a_1._1_1_ = s_Average_Value_____0000e021[2];
        DAT_00012e9a_1._2_1_ = s_Average_Value_____0000e021[3];
        DAT_00012e9a_1._3_1_ = s_Average_Value_____0000e021[4];
        DAT_00012e9a_1._4_1_ = s_Average_Value_____0000e021[5];
        DAT_00012e9a_1._5_1_ = s_Average_Value_____0000e021[6];
        DAT_00012e9a_1._6_1_ = s_Average_Value_____0000e021[7];
        DAT_00012ea2 = s_Average_Value_____0000e021[8];
        DAT_00012ea2_1._0_1_ = s_Average_Value_____0000e021[9];
        DAT_00012ea2_1._1_1_ = s_Average_Value_____0000e021[10];
        DAT_00012ea2_1._2_1_ = s_Average_Value_____0000e021[0xb];
        DAT_00012ea2_1._3_1_ = s_Average_Value_____0000e021[0xc];
        DAT_00012ea2_1._4_1_ = s_Average_Value_____0000e021[0xd];
        DAT_00012ea2_1._5_1_ = s_Average_Value_____0000e021[0xe];
        DAT_00012ea2_1._6_1_ = s_Average_Value_____0000e021[0xf];
        DAT_00012eaa = s_Average_Value_____0000e021[0x10];
        DAT_00012eaa_1 = s_Average_Value_____0000e021[0x11];
        DAT_00012eac = s_Average_Value_____0000e021[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb80e;
        _memset(&DAT_00012ead,0x30,5);
        DAT_00012eb2 = s_____0000dff9[0];
        DAT_00012eb2_1 = s_____0000dff9[1];
        DAT_00012eb4 = s_____0000dff9[2];
        DAT_00012eb5 = 0x20;
        DAT_00012eb6 = 0x5d;
        DAT_00012eb7 = s_Enter_invoice_value___operator_0000e035[0];
        DAT_00012eb7_1._0_1_ = s_Enter_invoice_value___operator_0000e035[1];
        DAT_00012eb7_1._1_1_ = s_Enter_invoice_value___operator_0000e035[2];
        DAT_00012eb7_1._2_1_ = s_Enter_invoice_value___operator_0000e035[3];
        DAT_00012eb7_1._3_1_ = s_Enter_invoice_value___operator_0000e035[4];
        DAT_00012eb7_1._4_1_ = s_Enter_invoice_value___operator_0000e035[5];
        DAT_00012eb7_1._5_1_ = s_Enter_invoice_value___operator_0000e035[6];
        DAT_00012eb7_1._6_1_ = s_Enter_invoice_value___operator_0000e035[7];
        DAT_00012ebf = s_Enter_invoice_value___operator_0000e035[8];
        DAT_00012ebf_1._0_1_ = s_Enter_invoice_value___operator_0000e035[9];
        DAT_00012ebf_1._1_1_ = s_Enter_invoice_value___operator_0000e035[10];
        DAT_00012ebf_1._2_1_ = s_Enter_invoice_value___operator_0000e035[0xb];
        DAT_00012ebf_1._3_1_ = s_Enter_invoice_value___operator_0000e035[0xc];
        DAT_00012ebf_1._4_1_ = s_Enter_invoice_value___operator_0000e035[0xd];
        DAT_00012ebf_1._5_1_ = s_Enter_invoice_value___operator_0000e035[0xe];
        DAT_00012ebf_1._6_1_ = s_Enter_invoice_value___operator_0000e035[0xf];
        DAT_00012ec7 = s_Enter_invoice_value___operator_0000e035[0x10];
        DAT_00012ec7_1._0_1_ = s_Enter_invoice_value___operator_0000e035[0x11];
        DAT_00012ec7_1._1_1_ = s_Enter_invoice_value___operator_0000e035[0x12];
        DAT_00012ec7_1._2_1_ = s_Enter_invoice_value___operator_0000e035[0x13];
        DAT_00012ec7_1._3_1_ = s_Enter_invoice_value___operator_0000e035[0x14];
        DAT_00012ec7_1._4_1_ = s_Enter_invoice_value___operator_0000e035[0x15];
        DAT_00012ec7_1._5_1_ = s_Enter_invoice_value___operator_0000e035[0x16];
        DAT_00012ec7_1._6_1_ = s_Enter_invoice_value___operator_0000e035[0x17];
        DAT_00012ecf = s_Enter_invoice_value___operator_0000e035[0x18];
        DAT_00012ecf_1._0_1_ = s_Enter_invoice_value___operator_0000e035[0x19];
        DAT_00012ecf_1._1_1_ = s_Enter_invoice_value___operator_0000e035[0x1a];
        DAT_00012ecf_1._2_1_ = s_Enter_invoice_value___operator_0000e035[0x1b];
        DAT_00012ed3 = s_Enter_invoice_value___operator_0000e035[0x1c];
        DAT_00012ed3_1 = s_Enter_invoice_value___operator_0000e035[0x1d];
        DAT_00012ed5 = s_Overdue_A_Cs_____0000e054[0];
        DAT_00012ed5_1._0_1_ = s_Overdue_A_Cs_____0000e054[1];
        DAT_00012ed5_1._1_1_ = s_Overdue_A_Cs_____0000e054[2];
        DAT_00012ed5_1._2_1_ = s_Overdue_A_Cs_____0000e054[3];
        DAT_00012ed5_1._3_1_ = s_Overdue_A_Cs_____0000e054[4];
        DAT_00012ed5_1._4_1_ = s_Overdue_A_Cs_____0000e054[5];
        DAT_00012ed5_1._5_1_ = s_Overdue_A_Cs_____0000e054[6];
        DAT_00012ed5_1._6_1_ = s_Overdue_A_Cs_____0000e054[7];
        DAT_00012edd = s_Overdue_A_Cs_____0000e054[8];
        DAT_00012edd_1._0_1_ = s_Overdue_A_Cs_____0000e054[9];
        DAT_00012edd_1._1_1_ = s_Overdue_A_Cs_____0000e054[10];
        DAT_00012edd_1._2_1_ = s_Overdue_A_Cs_____0000e054[0xb];
        DAT_00012edd_1._3_1_ = s_Overdue_A_Cs_____0000e054[0xc];
        DAT_00012edd_1._4_1_ = s_Overdue_A_Cs_____0000e054[0xd];
        DAT_00012edd_1._5_1_ = s_Overdue_A_Cs_____0000e054[0xe];
        DAT_00012edd_1._6_1_ = s_Overdue_A_Cs_____0000e054[0xf];
        DAT_00012ee5 = s_Overdue_A_Cs_____0000e054[0x10];
        DAT_00012ee5_1 = s_Overdue_A_Cs_____0000e054[0x11];
        DAT_00012ee7 = s_Overdue_A_Cs_____0000e054[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8cd;
        _memset(&DAT_00012ee8,0x30,5);
        DAT_00012eed = s_____0000dff9[0];
        register0x00000001 = s_____0000dff9[1];
        DAT_00012eef = s_____0000dff9[2];
        DAT_00012ef0 = 0x20;
        DAT_00012ef1 = 0x5d;
        DAT_00012ef2 = s_Enter_number_of_days___operator_0000df6a[0];
        register0x00000001 = s_Enter_number_of_days___operator_0000df6a[1];
        register0x00000002 = s_Enter_number_of_days___operator_0000df6a[2];
        register0x00000003 = s_Enter_number_of_days___operator_0000df6a[3];
        register0x00000004 = s_Enter_number_of_days___operator_0000df6a[4];
        register0x00000005 = s_Enter_number_of_days___operator_0000df6a[5];
        register0x00000006 = s_Enter_number_of_days___operator_0000df6a[6];
        register0x00000007 = s_Enter_number_of_days___operator_0000df6a[7];
        DAT_00012efa = s_Enter_number_of_days___operator_0000df6a[8];
        register0x00000001 = s_Enter_number_of_days___operator_0000df6a[9];
        register0x00000002 = s_Enter_number_of_days___operator_0000df6a[10];
        register0x00000003 = s_Enter_number_of_days___operator_0000df6a[0xb];
        register0x00000004 = s_Enter_number_of_days___operator_0000df6a[0xc];
        register0x00000005 = s_Enter_number_of_days___operator_0000df6a[0xd];
        register0x00000006 = s_Enter_number_of_days___operator_0000df6a[0xe];
        register0x00000007 = s_Enter_number_of_days___operator_0000df6a[0xf];
        DAT_00012f02 = s_Enter_number_of_days___operator_0000df6a[0x10];
        register0x00000001 = s_Enter_number_of_days___operator_0000df6a[0x11];
        register0x00000002 = s_Enter_number_of_days___operator_0000df6a[0x12];
        register0x00000003 = s_Enter_number_of_days___operator_0000df6a[0x13];
        register0x00000004 = s_Enter_number_of_days___operator_0000df6a[0x14];
        register0x00000005 = s_Enter_number_of_days___operator_0000df6a[0x15];
        register0x00000006 = s_Enter_number_of_days___operator_0000df6a[0x16];
        register0x00000007 = s_Enter_number_of_days___operator_0000df6a[0x17];
        DAT_00012f0a = s_Enter_number_of_days___operator_0000df6a[0x18];
        register0x00000001 = s_Enter_number_of_days___operator_0000df6a[0x19];
        register0x00000002 = s_Enter_number_of_days___operator_0000df6a[0x1a];
        register0x00000003 = s_Enter_number_of_days___operator_0000df6a[0x1b];
        DAT_00012f0e = s_Enter_number_of_days___operator_0000df6a[0x1c];
        register0x00000001 = s_Enter_number_of_days___operator_0000df6a[0x1d];
        DAT_00012f10 = s_Enter_number_of_days___operator_0000df6a[0x1e];
        __pl190__fs_747 = 0;
        _DAT_00011d80 = 0;
        _DAT_00011d88 = &_pl190__fs_748;
        _DAT_00011d90 = 0;
        _DAT_00011d98 = 0;
        _DAT_00011da0 = 0;
        _DAT_00011da8 = 0;
        _DAT_00011db0 = 0;
        _DAT_00011db8 = &_c_13;
        _DAT_00011dc0 = &_c_14;
        _DAT_00011dc8 = 0;
        _DAT_00011dd0 = 0;
        _DAT_00011dd4 = 0;
        _DAT_00011dd8 = 0;
        __pl190__fs_748 = &_pl190__fs_749;
        _DAT_00011d18 = 0;
        _DAT_00011d20 = 0;
        _DAT_00011d28 = &_pl190__fs_747;
        _DAT_00011d30 = &_pl190__f_748;
        _DAT_00011d38 = 0;
        _DAT_00011d40 = &_c_15;
        _DAT_00011d48 = &_c_15;
        _DAT_00011d50 = &_c_13;
        _DAT_00011d58 = &_c_14;
        _DAT_00011d60 = 0;
        _DAT_00011d68 = 1;
        _DAT_00011d6c = 0;
        _DAT_00011d70 = 0x80;
        __pl190__fs_749 = &_pl190__fs_750;
        _DAT_00011cb0 = &_pl190__fs_748;
        _DAT_00011cb8 = 0;
        _DAT_00011cc0 = &_pl190__fs_747;
        _DAT_00011cc8 = 0;
        _DAT_00011cd0 = &_pl190__f_749;
        _DAT_00011cd8 = 0;
        _DAT_00011ce0 = &_c_16;
        _DAT_00011ce8 = &_c_13;
        _DAT_00011cf0 = &_c_14;
        _DAT_00011cf8 = 0;
        _DAT_00011d00 = 2;
        _DAT_00011d04 = 0;
        _DAT_00011d08 = 0;
        __pl190__fs_750 = &_pl190__fs_751;
        _DAT_00011c48 = &_pl190__fs_749;
        _DAT_00011c50 = 0;
        _DAT_00011c58 = &_pl190__fs_747;
        _DAT_00011c60 = &_pl190__f_750;
        _DAT_00011c68 = 0;
        _DAT_00011c70 = &_c_15;
        _DAT_00011c78 = &_c_17;
        _DAT_00011c80 = &_c_13;
        _DAT_00011c88 = &_c_14;
        _DAT_00011c90 = 0;
        _DAT_00011c98 = 1;
        _DAT_00011c9c = 0;
        _DAT_00011ca0 = 0;
        __pl190__fs_751 = &_pl190__fs_752;
        _DAT_00011be0 = &_pl190__fs_750;
        _DAT_00011be8 = 0;
        _DAT_00011bf0 = &_pl190__fs_747;
        _DAT_00011bf8 = 0;
        _DAT_00011c00 = &_pl190__f_751;
        _DAT_00011c08 = &_c_18;
        _DAT_00011c10 = &_c_19;
        _DAT_00011c18 = &_c_13;
        _DAT_00011c20 = &_c_14;
        _DAT_00011c28 = 0;
        _DAT_00011c30 = 2;
        _DAT_00011c34 = 0;
        _DAT_00011c38 = 0;
        __pl190__fs_752 = &_pl190__fs_753;
        _DAT_00011b78 = &_pl190__fs_751;
        _DAT_00011b80 = 0;
        _DAT_00011b88 = &_pl190__fs_747;
        _DAT_00011b90 = 0;
        _DAT_00011b98 = &_pl190__f_752;
        _DAT_00011ba0 = &_c_20;
        _DAT_00011ba8 = &_c_21;
        _DAT_00011bb0 = &_c_13;
        _DAT_00011bb8 = &_c_14;
        _DAT_00011bc0 = 0;
        _DAT_00011bc8 = 2;
        _DAT_00011bcc = 0;
        _DAT_00011bd0 = 0;
        __pl190__fs_753 = &_pl190__fs_754;
        _DAT_00011b10 = &_pl190__fs_752;
        _DAT_00011b18 = 0;
        _DAT_00011b20 = &_pl190__fs_747;
        _DAT_00011b28 = &_pl190__f_753;
        _DAT_00011b30 = 0;
        _DAT_00011b38 = 0;
        _DAT_00011b40 = &_c_22;
        _DAT_00011b48 = &_c_13;
        _DAT_00011b50 = &_c_14;
        _DAT_00011b58 = 0;
        _DAT_00011b60 = 1;
        _DAT_00011b64 = 0;
        _DAT_00011b68 = 0x200000;
        __pl190__fs_754 = &_pl190__fs_755;
        _DAT_00011aa8 = &_pl190__fs_753;
        _DAT_00011ab0 = 0;
        _DAT_00011ab8 = &_pl190__fs_747;
        _DAT_00011ac0 = 0;
        _DAT_00011ac8 = &_pl190__f_754;
        _DAT_00011ad0 = 0;
        _DAT_00011ad8 = &_c_16;
        _DAT_00011ae0 = &_c_13;
        _DAT_00011ae8 = &_c_14;
        _DAT_00011af0 = 0;
        _DAT_00011af8 = 2;
        _DAT_00011afc = 0;
        _DAT_00011b00 = 0;
        __pl190__fs_755 = &_pl190__fs_756;
        _DAT_00011a40 = &_pl190__fs_754;
        _DAT_00011a48 = 0;
        _DAT_00011a50 = &_pl190__fs_747;
        _DAT_00011a58 = 0;
        _DAT_00011a60 = &_pl190__f_755;
        _DAT_00011a68 = 0;
        _DAT_00011a70 = &_c_23;
        _DAT_00011a78 = &_c_13;
        _DAT_00011a80 = &_c_14;
        _DAT_00011a88 = 0;
        _DAT_00011a90 = 2;
        _DAT_00011a94 = 0;
        _DAT_00011a98 = 0;
        __pl190__fs_756 = &_pl190__fs_757;
        _DAT_000119d8 = &_pl190__fs_755;
        _DAT_000119e0 = 0;
        _DAT_000119e8 = &_pl190__fs_747;
        _DAT_000119f0 = 0;
        _DAT_000119f8 = &_pl190__f_756;
        _DAT_00011a00 = &_c_24;
        _DAT_00011a08 = &_c_21;
        _DAT_00011a10 = &_c_13;
        _DAT_00011a18 = &_c_14;
        _DAT_00011a20 = 0;
        _DAT_00011a28 = 2;
        _DAT_00011a2c = 0;
        _DAT_00011a30 = 0;
        __pl190__fs_757 = &_pl190__fs_758;
        _DAT_00011970 = &_pl190__fs_756;
        _DAT_00011978 = 0;
        _DAT_00011980 = &_pl190__fs_747;
        _DAT_00011988 = &_pl190__f_757;
        _DAT_00011990 = 0;
        _DAT_00011998 = 0;
        _DAT_000119a0 = &_c_22;
        _DAT_000119a8 = &_c_13;
        _DAT_000119b0 = &_c_14;
        _DAT_000119b8 = 0;
        _DAT_000119c0 = 1;
        _DAT_000119c4 = 0;
        _DAT_000119c8 = 0x200000;
        __pl190__fs_758 = &_pl190__fs_759;
        _DAT_00011908 = &_pl190__fs_757;
        _DAT_00011910 = 0;
        _DAT_00011918 = &_pl190__fs_747;
        _DAT_00011920 = 0;
        _DAT_00011928 = &_pl190__f_758;
        _DAT_00011930 = 0;
        _DAT_00011938 = &_c_25;
        _DAT_00011940 = &_c_13;
        _DAT_00011948 = &_c_14;
        _DAT_00011950 = 0;
        _DAT_00011958 = 2;
        _DAT_0001195c = 0;
        _DAT_00011960 = 0;
        __pl190__fs_759 = &_pl190__fs_760;
        _DAT_000118a0 = &_pl190__fs_758;
        _DAT_000118a8 = 0;
        _DAT_000118b0 = &_pl190__fs_747;
        _DAT_000118b8 = 0;
        _DAT_000118c0 = &_pl190__f_759;
        _DAT_000118c8 = 0;
        _DAT_000118d0 = &_c_23;
        _DAT_000118d8 = &_c_13;
        _DAT_000118e0 = &_c_14;
        _DAT_000118e8 = 0;
        _DAT_000118f0 = 2;
        _DAT_000118f4 = 0;
        _DAT_000118f8 = 0;
        __pl190__fs_760 = &_pl190__fs_761;
        _DAT_00011838 = &_pl190__fs_759;
        _DAT_00011840 = 0;
        _DAT_00011848 = &_pl190__fs_747;
        _DAT_00011850 = 0;
        _DAT_00011858 = &_pl190__f_760;
        _DAT_00011860 = &_c_26;
        _DAT_00011868 = &_c_21;
        _DAT_00011870 = &_c_13;
        _DAT_00011878 = &_c_14;
        _DAT_00011880 = 0;
        _DAT_00011888 = 2;
        _DAT_0001188c = 0;
        _DAT_00011890 = 0;
        __pl190__fs_761 = &_pl190__fs_762;
        _DAT_000117d0 = &_pl190__fs_760;
        _DAT_000117d8 = 0;
        _DAT_000117e0 = &_pl190__fs_747;
        _DAT_000117e8 = &_pl190__f_761;
        _DAT_000117f0 = 0;
        _DAT_000117f8 = 0;
        _DAT_00011800 = &_c_22;
        _DAT_00011808 = &_c_13;
        _DAT_00011810 = &_c_14;
        _DAT_00011818 = 0;
        _DAT_00011820 = 1;
        _DAT_00011824 = 0;
        _DAT_00011828 = 0x200000;
        __pl190__fs_762 = &_pl190__fs_763;
        _DAT_00011768 = &_pl190__fs_761;
        _DAT_00011770 = 0;
        _DAT_00011778 = &_pl190__fs_747;
        _DAT_00011780 = 0;
        _DAT_00011788 = &_pl190__f_762;
        _DAT_00011790 = 0;
        _DAT_00011798 = &_c_27;
        _DAT_000117a0 = &_c_13;
        _DAT_000117a8 = &_c_14;
        _DAT_000117b0 = 0;
        _DAT_000117b8 = 2;
        _DAT_000117bc = 0;
        _DAT_000117c0 = 0;
        __pl190__fs_763 = &_pl190__fs_764;
        _DAT_00011700 = &_pl190__fs_762;
        _DAT_00011708 = 0;
        _DAT_00011710 = &_pl190__fs_747;
        _DAT_00011718 = &_pl190__f_763;
        _DAT_00011720 = 0;
        _DAT_00011728 = 0;
        _DAT_00011730 = &_c_16;
        _DAT_00011738 = &_c_13;
        _DAT_00011740 = &_c_14;
        _DAT_00011748 = 0;
        _DAT_00011750 = 1;
        _DAT_00011754 = 0;
        _DAT_00011758 = 0x200000;
        __pl190__fs_764 = &_pl190__fs_765;
        _DAT_00011698 = &_pl190__fs_763;
        _DAT_000116a0 = 0;
        _DAT_000116a8 = &_pl190__fs_747;
        _DAT_000116b0 = 0;
        _DAT_000116b8 = &_pl190__f_764;
        _DAT_000116c0 = &_c_26;
        _DAT_000116c8 = &_c_28;
        _DAT_000116d0 = &_c_13;
        _DAT_000116d8 = &_c_14;
        _DAT_000116e0 = 0;
        _DAT_000116e8 = 2;
        _DAT_000116ec = 0;
        _DAT_000116f0 = 0;
        __pl190__fs_765 = &_pl190__fs_766;
        _DAT_00011630 = &_pl190__fs_764;
        _DAT_00011638 = 0;
        _DAT_00011640 = &_pl190__fs_747;
        _DAT_00011648 = 0;
        _DAT_00011650 = &_pl190__f_765;
        _DAT_00011658 = 0;
        _DAT_00011660 = &_c_23;
        _DAT_00011668 = &_c_13;
        _DAT_00011670 = &_c_14;
        _DAT_00011678 = 0;
        _DAT_00011680 = 2;
        _DAT_00011684 = 0;
        _DAT_00011688 = 0;
        __pl190__fs_766 = &_pl190__fs_767;
        _DAT_000115c8 = &_pl190__fs_765;
        _DAT_000115d0 = 0;
        _DAT_000115d8 = &_pl190__fs_747;
        _DAT_000115e0 = 0;
        _DAT_000115e8 = &_pl190__f_766;
        _DAT_000115f0 = &_c_29;
        _DAT_000115f8 = &_c_30;
        _DAT_00011600 = &_c_13;
        _DAT_00011608 = &_c_14;
        _DAT_00011610 = 0;
        _DAT_00011618 = 2;
        _DAT_0001161c = 0;
        _DAT_00011620 = 0;
        __pl190__fs_767 = &_pl190__fs_768;
        _DAT_00011560 = &_pl190__fs_766;
        _DAT_00011568 = 0;
        _DAT_00011570 = &_pl190__fs_747;
        _DAT_00011578 = 0;
        _DAT_00011580 = &_pl190__f_767;
        _DAT_00011588 = &_c_31;
        _DAT_00011590 = &_c_30;
        _DAT_00011598 = &_c_13;
        _DAT_000115a0 = &_c_14;
        _DAT_000115a8 = 0;
        _DAT_000115b0 = 2;
        _DAT_000115b4 = 0;
        _DAT_000115b8 = 0;
        __pl190__fs_768 = &_pl190__fs_769;
        _DAT_000114f8 = &_pl190__fs_767;
        _DAT_00011500 = 0;
        _DAT_00011508 = &_pl190__fs_747;
        _DAT_00011510 = 0;
        _DAT_00011518 = &_pl190__f_768;
        _DAT_00011520 = &_c_32;
        _DAT_00011528 = &_c_30;
        _DAT_00011530 = &_c_13;
        _DAT_00011538 = &_c_14;
        _DAT_00011540 = 0;
        _DAT_00011548 = 2;
        _DAT_0001154c = 0;
        _DAT_00011550 = 0;
        __pl190__fs_769 = &_pl190__fs_770;
        _DAT_00011490 = &_pl190__fs_768;
        _DAT_00011498 = 0;
        _DAT_000114a0 = &_pl190__fs_747;
        _DAT_000114a8 = 0;
        _DAT_000114b0 = &_pl190__f_769;
        _DAT_000114b8 = &_c_33;
        _DAT_000114c0 = &_c_21;
        _DAT_000114c8 = &_c_13;
        _DAT_000114d0 = &_c_14;
        _DAT_000114d8 = 0;
        _DAT_000114e0 = 2;
        _DAT_000114e4 = 0;
        _DAT_000114e8 = 0;
        __pl190__fs_770 = &_pl190__fs_771;
        _DAT_00011428 = &_pl190__fs_769;
        _DAT_00011430 = 0;
        _DAT_00011438 = &_pl190__fs_747;
        _DAT_00011440 = &_pl190__f_770;
        _DAT_00011448 = 0;
        _DAT_00011450 = 0;
        _DAT_00011458 = &_c_22;
        _DAT_00011460 = &_c_13;
        _DAT_00011468 = &_c_14;
        _DAT_00011470 = 0;
        _DAT_00011478 = 1;
        _DAT_0001147c = 0;
        _DAT_00011480 = 0x200000;
        __pl190__fs_771 = &_pl190__fs_772;
        _DAT_000113c0 = &_pl190__fs_770;
        _DAT_000113c8 = 0;
        _DAT_000113d0 = &_pl190__fs_747;
        _DAT_000113d8 = 0;
        _DAT_000113e0 = &_pl190__f_771;
        _DAT_000113e8 = 0;
        _DAT_000113f0 = &_c_34;
        _DAT_000113f8 = &_c_13;
        _DAT_00011400 = &_c_14;
        _DAT_00011408 = 0;
        _DAT_00011410 = 2;
        _DAT_00011414 = 0;
        _DAT_00011418 = 0;
        __pl190__fs_772 = &_pl190__fs_773;
        _DAT_00011358 = &_pl190__fs_771;
        _DAT_00011360 = 0;
        _DAT_00011368 = &_pl190__fs_747;
        _DAT_00011370 = &_pl190__f_772;
        _DAT_00011378 = 0;
        _DAT_00011380 = 0;
        _DAT_00011388 = &_c_35;
        _DAT_00011390 = &_c_13;
        _DAT_00011398 = &_c_14;
        _DAT_000113a0 = 0;
        _DAT_000113a8 = 1;
        _DAT_000113ac = 0;
        _DAT_000113b0 = 0x200000;
        __pl190__fs_773 = &_pl190__fs_774;
        _DAT_000112f0 = &_pl190__fs_772;
        _DAT_000112f8 = 0;
        _DAT_00011300 = &_pl190__fs_747;
        _DAT_00011308 = 0;
        _DAT_00011310 = &_pl190__f_773;
        _DAT_00011318 = 0;
        _DAT_00011320 = &_c_36;
        _DAT_00011328 = &_c_13;
        _DAT_00011330 = &_c_14;
        _DAT_00011338 = 0;
        _DAT_00011340 = 2;
        _DAT_00011344 = 0;
        _DAT_00011348 = 0;
        __pl190__fs_774 = &_pl190__fs_775;
        _DAT_00011288 = &_pl190__fs_773;
        _DAT_00011290 = 0;
        _DAT_00011298 = &_pl190__fs_747;
        _DAT_000112a0 = 0;
        _DAT_000112a8 = &_pl190__f_774;
        _DAT_000112b0 = 0;
        _DAT_000112b8 = &_c_23;
        _DAT_000112c0 = &_c_13;
        _DAT_000112c8 = &_c_14;
        _DAT_000112d0 = 0;
        _DAT_000112d8 = 2;
        _DAT_000112dc = 0;
        _DAT_000112e0 = 0;
        __pl190__fs_775 = &_pl190__fs_776;
        _DAT_00011220 = &_pl190__fs_774;
        _DAT_00011228 = 0;
        _DAT_00011230 = &_pl190__fs_747;
        _DAT_00011238 = 0;
        _DAT_00011240 = &_pl190__f_775;
        _DAT_00011248 = &_c_37;
        _DAT_00011250 = &_c_21;
        _DAT_00011258 = &_c_13;
        _DAT_00011260 = &_c_14;
        _DAT_00011268 = 0;
        _DAT_00011270 = 2;
        _DAT_00011274 = 0;
        _DAT_00011278 = 0;
        __pl190__fs_776 = &_pl190__fs_777;
        _DAT_000111b8 = &_pl190__fs_775;
        _DAT_000111c0 = 0;
        _DAT_000111c8 = &_pl190__fs_747;
        _DAT_000111d0 = &_pl190__f_776;
        _DAT_000111d8 = 0;
        _DAT_000111e0 = 0;
        _DAT_000111e8 = &_c_22;
        _DAT_000111f0 = &_c_13;
        _DAT_000111f8 = &_c_14;
        _DAT_00011200 = 0;
        _DAT_00011208 = 1;
        _DAT_0001120c = 0;
        _DAT_00011210 = 0x200000;
        __pl190__fs_777 = &_pl190__fs_778;
        _DAT_00011150 = &_pl190__fs_776;
        _DAT_00011158 = 0;
        _DAT_00011160 = &_pl190__fs_747;
        _DAT_00011168 = 0;
        _DAT_00011170 = &_pl190__f_777;
        _DAT_00011178 = 0;
        _DAT_00011180 = &_c_34;
        _DAT_00011188 = &_c_13;
        _DAT_00011190 = &_c_14;
        _DAT_00011198 = 0;
        _DAT_000111a0 = 2;
        _DAT_000111a4 = 0;
        _DAT_000111a8 = 0;
        __pl190__fs_778 = &_pl190__fs_779;
        _DAT_000110e8 = &_pl190__fs_777;
        _DAT_000110f0 = 0;
        _DAT_000110f8 = &_pl190__fs_747;
        _DAT_00011100 = &_pl190__f_778;
        _DAT_00011108 = 0;
        _DAT_00011110 = 0;
        _DAT_00011118 = &_c_35;
        _DAT_00011120 = &_c_13;
        _DAT_00011128 = &_c_14;
        _DAT_00011130 = 0;
        _DAT_00011138 = 1;
        _DAT_0001113c = 0;
        _DAT_00011140 = 0x200000;
        __pl190__fs_779 = &_pl190__fs_780;
        _DAT_00011080 = &_pl190__fs_778;
        _DAT_00011088 = 0;
        _DAT_00011090 = &_pl190__fs_747;
        _DAT_00011098 = 0;
        _DAT_000110a0 = &_pl190__f_779;
        _DAT_000110a8 = 0;
        _DAT_000110b0 = &_c_36;
        _DAT_000110b8 = &_c_13;
        _DAT_000110c0 = &_c_14;
        _DAT_000110c8 = 0;
        _DAT_000110d0 = 2;
        _DAT_000110d4 = 0;
        _DAT_000110d8 = 0;
        __pl190__fs_780 = &_pl190__fs_781;
        _DAT_00011018 = &_pl190__fs_779;
        _DAT_00011020 = 0;
        _DAT_00011028 = &_pl190__fs_747;
        _DAT_00011030 = 0;
        _DAT_00011038 = &_pl190__f_780;
        _DAT_00011040 = 0;
        _DAT_00011048 = &_c_23;
        _DAT_00011050 = &_c_13;
        _DAT_00011058 = &_c_14;
        _DAT_00011060 = 0;
        _DAT_00011068 = 2;
        _DAT_0001106c = 0;
        _DAT_00011070 = 0;
        __pl190__fs_781 = &_pl190__fs_782;
        _DAT_00010fb0 = &_pl190__fs_780;
        _DAT_00010fb8 = 0;
        _DAT_00010fc0 = &_pl190__fs_747;
        _DAT_00010fc8 = 0;
        _DAT_00010fd0 = &_pl190__f_781;
        _DAT_00010fd8 = &_c_38;
        _DAT_00010fe0 = &_c_21;
        _DAT_00010fe8 = &_c_13;
        _DAT_00010ff0 = &_c_14;
        _DAT_00010ff8 = 0;
        _DAT_00011000 = 2;
        _DAT_00011004 = 0;
        _DAT_00011008 = 0;
        __pl190__fs_782 = &_pl190__fs_783;
        _DAT_00010f48 = &_pl190__fs_781;
        _DAT_00010f50 = 0;
        _DAT_00010f58 = &_pl190__fs_747;
        _DAT_00010f60 = &_pl190__f_782;
        _DAT_00010f68 = 0;
        _DAT_00010f70 = 0;
        _DAT_00010f78 = &_c_22;
        _DAT_00010f80 = &_c_13;
        _DAT_00010f88 = &_c_14;
        _DAT_00010f90 = 0;
        _DAT_00010f98 = 1;
        _DAT_00010f9c = 0;
        _DAT_00010fa0 = 0x200000;
        __pl190__fs_783 = &_pl190__fs_784;
        _DAT_00010ee0 = &_pl190__fs_782;
        _DAT_00010ee8 = 0;
        _DAT_00010ef0 = &_pl190__fs_747;
        _DAT_00010ef8 = 0;
        _DAT_00010f00 = &_pl190__f_783;
        _DAT_00010f08 = 0;
        _DAT_00010f10 = &_c_34;
        _DAT_00010f18 = &_c_13;
        _DAT_00010f20 = &_c_14;
        _DAT_00010f28 = 0;
        _DAT_00010f30 = 2;
        _DAT_00010f34 = 0;
        _DAT_00010f38 = 0;
        __pl190__fs_784 = &_pl190__fs_785;
        _DAT_00010e78 = &_pl190__fs_783;
        _DAT_00010e80 = 0;
        _DAT_00010e88 = &_pl190__fs_747;
        _DAT_00010e90 = &_pl190__f_784;
        _DAT_00010e98 = 0;
        _DAT_00010ea0 = 0;
        _DAT_00010ea8 = &_c_35;
        _DAT_00010eb0 = &_c_13;
        _DAT_00010eb8 = &_c_14;
        _DAT_00010ec0 = 0;
        _DAT_00010ec8 = 1;
        _DAT_00010ecc = 0;
        _DAT_00010ed0 = 0x200000;
        __pl190__fs_785 = &_pl190__fs_786;
        _DAT_00010e10 = &_pl190__fs_784;
        _DAT_00010e18 = 0;
        _DAT_00010e20 = &_pl190__fs_747;
        _DAT_00010e28 = 0;
        _DAT_00010e30 = &_pl190__f_785;
        _DAT_00010e38 = 0;
        _DAT_00010e40 = &_c_36;
        _DAT_00010e48 = &_c_13;
        _DAT_00010e50 = &_c_14;
        _DAT_00010e58 = 0;
        _DAT_00010e60 = 2;
        _DAT_00010e64 = 0;
        _DAT_00010e68 = 0;
        __pl190__fs_786 = 0;
        _DAT_00010da8 = &_pl190__fs_785;
        _DAT_00010db0 = 0;
        _DAT_00010db8 = &_pl190__fs_747;
        _DAT_00010dc0 = 0;
        _DAT_00010dc8 = &_pl190__f_786;
        _DAT_00010dd0 = 0;
        _DAT_00010dd8 = &_c_23;
        _DAT_00010de0 = &_c_13;
        _DAT_00010de8 = &_c_14;
        _DAT_00010df0 = 0;
        _DAT_00010df8 = 2;
        _DAT_00010dfc = 0;
        _DAT_00010e00 = 0;
        _pl190__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1180,&local_1188);
      *(int *)(_pl190__module + 0x60) = *(int *)(_pl190__module + 0x60) + 1;
      __pl190__last_b_435 = local_1158;
      __pl190__last_b_443 = local_1160;
      __pl190__last_b_746 = local_1168;
      __pl190__last_b_701 = local_1170;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96a;
      _cob_move(&_pl190__f_19,&_pl190__f_406);
      _DAT_000108e8 = local_1160 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x98f;
      _cob_move(&_pl190__f_463,&_pl190__f_411);
      __pl190__b_25 = *local_1168;
      _DAT_00012048 = *(undefined2 *)(local_1168 + 1);
      local_1190 = &local_1018;
      local_1010 = 0x22;
      local_1018 = (code *)&LAB_000009e1;
      DAT_00012afc = *local_1168;
      DAT_00012b04 = *(undefined2 *)(local_1168 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x37a7;
      iVar6 = _cob_cmp_numdisp(local_1160 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1160 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x37d7;
      iVar6 = _cob_cmp_numdisp(local_1160 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3800;
        iVar6 = _cob_cmp_numdisp(local_1160 + 0x147,1,2,0);
        uVar3 = DAT_00012afc;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_00012afc;
          _pl190__b_383 = (undefined2)DAT_00012afc;
          uVar5 = DAT_00012afc._3_2_;
          DAT_00012afc = CONCAT62(DAT_00012afc._2_6_,uVar5);
          uVar4 = DAT_00012afc;
          DAT_00012afc._5_3_ = SUB83(uVar3,5);
          DAT_00012afc._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_00012afc = CONCAT44(SUB84(s_ccyy_mm_dd_0000dc88._0_8_,4),
                                  *(undefined4 *)((long)local_1168 + 6));
          uVar3 = DAT_00012afc;
          DAT_00012afc._7_1_ = SUB81(s_ccyy_mm_dd_0000dc88._0_8_,7);
          DAT_00012afc._0_5_ = (undefined5)uVar3;
          DAT_00012afc._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1168 + 3),(undefined5)DAT_00012afc);
          DAT_00012b04 = *(undefined2 *)local_1168;
        }
      }
      if (local_1010 == 0x22) {
        local_11a0 = local_1018;
      }
      else {
        local_38 = &_pl190__f_25;
        *(undefined4 *)(local_1178 + 0x7c) = 1;
        *(undefined4 *)(local_1178 + 0xac) = 0;
        if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1178 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl190__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1178 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3960;
          _pl190__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3974;
        __pl190__b_2 = (*_pl190__call_maps04)(&_pl190__b_25);
        if (local_1010 == 0x26) {
          local_11a0 = local_1018;
        }
        else {
          while( true ) {
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_28 = &_pl190__f_701;
            local_20 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 4;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a8f;
              _pl190__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3abb;
            __pl190__b_2 = (*_pl190__call_acas000)
                                     (local_1160,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x2b) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_176;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3be8;
              _pl190__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c1f;
            __pl190__b_2 = (*_pl190__call_acas004)
                                     (local_1160,0x129af,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x2c) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_164;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3d4c;
              _pl190__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3d83;
            __pl190__b_2 = (*_pl190__call_acas005)
                                     (local_1160,0x129a3,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x2d) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_165;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3eb0;
              _pl190__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3ee7;
            __pl190__b_2 = (*_pl190__call_acas006)
                                     (local_1160,0x129a4,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x2e) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_166;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4014;
              _pl190__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x404b;
            __pl190__b_2 = (*_pl190__call_acas007)
                                     (local_1160,0x129a5,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x2f) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_167;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4178;
              _pl190__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x41af;
            __pl190__b_2 = (*_pl190__call_acas008)
                                     (local_1160,0x129a6,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x30) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_168;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x42dc;
              _pl190__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4313;
            __pl190__b_2 = (*_pl190__call_acas010)
                                     (local_1160,0x129a7,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x31) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_169;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4439;
              _pl190__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4470;
            __pl190__b_2 = (*_pl190__call_acas011)
                                     (local_1160,0x129a8,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x32) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_170;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x459d;
              _pl190__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x45d4;
            __pl190__b_2 = (*_pl190__call_acas012)
                                     (local_1160,0x129a9,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x33) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_171;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4701;
              _pl190__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4738;
            __pl190__b_2 = (*_pl190__call_acas013)
                                     (local_1160,0x129aa,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x34) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_172;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4865;
              _pl190__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x489c;
            __pl190__b_2 = (*_pl190__call_acas014)
                                     (local_1160,0x129ab,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x35) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_173;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x49c9;
              _pl190__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a00;
            __pl190__b_2 = (*_pl190__call_acas015)
                                     (local_1160,0x129ac,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x36) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_176;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b2d;
              _pl190__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4b64;
            __pl190__b_2 = (*_pl190__call_acas016)
                                     (local_1160,0x129af,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x37) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_174;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c91;
              _pl190__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4cc8;
            __pl190__b_2 = (*_pl190__call_acas017)
                                     (local_1160,0x129ad,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x38) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_177;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4df5;
              _pl190__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e2c;
            __pl190__b_2 = (*_pl190__call_acas019)
                                     (local_1160,0x129b0,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x39) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_121;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4f59;
              _pl190__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4f8c;
            __pl190__b_2 = (*_pl190__call_acas022)
                                     (local_1160,&_pl190__b_121,&_pl190__b_50,local_1170,
                                      &_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x3a) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_174;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x50b9;
              _pl190__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x50f0;
            __pl190__b_2 = (*_pl190__call_acas023)
                                     (local_1160,0x129ad,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x3b) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_178;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x521d;
              _pl190__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5254;
            __pl190__b_2 = (*_pl190__call_acas026)
                                     (local_1160,0x129b1,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x3c) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_179;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5381;
              _pl190__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x53b8;
            __pl190__b_2 = (*_pl190__call_acas029)
                                     (local_1160,0x129b2,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x3d) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_178;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x54e5;
              _pl190__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x551c;
            __pl190__b_2 = (*_pl190__call_acas030)
                                     (local_1160,0x129b1,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x3e) {
              local_11a0 = *local_1190;
              goto LAB_0000d677;
            }
            DAT_00012493 = 0x31;
            _DAT_000108d0 = local_1160;
            local_38 = &_pl190__f_443;
            local_30 = &_pl190__f_175;
            local_28 = &_pl190__f_50;
            _DAT_00010900 = local_1170;
            local_20 = &_pl190__f_701;
            local_18 = &_pl190__f_180;
            *(undefined4 *)(local_1178 + 0x7c) = 5;
            *(undefined4 *)(local_1178 + 0xac) = 0;
            if ((*(uint *)(local_1178 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1178 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl190__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1178 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5649;
              _pl190__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5680;
            __pl190__b_2 = (*_pl190__call_acas032)
                                     (local_1160,0x129ae,&_pl190__b_50,local_1170,&_pl190__b_180);
            if (*(int *)(local_1190 + 1) == 0x3f) break;
            _DAT_0001285e = 0x3130;
            DAT_00012860 = 0x32;
            *(undefined4 *)(local_1190 + 3) = 0x2b;
            local_1190[2] = (code *)&LAB_000056ef;
            local_1190 = local_1190 + 2;
          }
          local_11a0 = *local_1190;
        }
      }
LAB_0000d677:
                    /* WARNING: Could not recover jumptable at 0x0000d67e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_11a0)();
      return uVar7;
    }
    local_114c = 0xffffffff;
  }
LAB_0000d649:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_114c;
  }
LAB_0000d680:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000d685;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl190_module_init
// Address:  0000d690
// ========================================

void _pl190_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl190";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:47";
  *(char **)(param_1 + 0x20) = "pl190.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b807;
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
// Address:  0000d7ff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d7ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000d805
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d805. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000d80b
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d80b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000d811
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000d817
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d817. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010020)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000d81d
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d81d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000d823
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00010030)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000d829
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010038)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000d82f
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d82f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010040)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000d835
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d835. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010048)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000d83b
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d83b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00010050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000d841
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d841. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00010058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000d847
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d847. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00010060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000d84d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d84d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00010068)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000d853
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d853. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00010070)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000d859
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d859. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00010078)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000d85f
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d85f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00010080)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000d865
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d865. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00010088)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000d86b
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d86b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00010090)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000d871
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d871. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00010098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000d877
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000d87d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d87d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000d883
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d883. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000d889
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d889. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000d88f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d88f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000d895
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d895. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0000d89b
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d89b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0000d8a1
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000d8a7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000d8ad
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000d8b3
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000d8b9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000d8bf
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00010100)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000d8c5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00010108)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000d8cb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00010110)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000d8d1
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00010118)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000d8d7
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00010120)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000d8dd
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010128)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d8e3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d8e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00010130)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d8e9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d8e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00010138)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d8ef
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d8ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00010140)();
  return pvVar1;
}



// Summary: 45 functions decompiled, 0 failed
