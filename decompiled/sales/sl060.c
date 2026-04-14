// Ghidra decompiled output for: sales_sl060.dylib
// Decompiled at: Mon Apr 06 14:16:15 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl060.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl060
// Address:  00000710
// ========================================

void _sl060(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _sl060_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _sl060_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl060_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,long param_6)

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
  code *local_1310;
  code **local_1270;
  undefined8 local_1268;
  undefined *local_1260;
  undefined *local_1258;
  undefined8 local_1250;
  undefined8 local_1248;
  long local_1240;
  long local_1238;
  undefined8 *local_1230;
  undefined8 local_1228;
  long local_1220;
  undefined8 local_1218;
  int local_1210;
  uint local_120c;
  undefined1 *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7fe;
  local_1210 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1220 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00012008;
  local_1248 = 0;
  local_1250 = 0;
  local_1238 = param_6;
  local_1230 = param_5;
  local_1228 = param_4;
  local_1218 = param_2;
  if (local_1210 < 0) {
    if (local_1210 == -10) {
      local_120c = 0;
    }
    else {
      if (local_1210 != -0x14) {
        if (_sl060__initialized == 0) {
          local_120c = 0;
          goto LAB_00010acf;
        }
        if ((_sl060__module != 0) && (*(int *)(_sl060__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00012008 != local_10) goto LAB_00010b06;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x10900;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl060__h_OPEN_ITEM_FILE_2 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x10927;
          _cob_close(_sl060__h_OPEN_ITEM_FILE_2,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10937;
        _cob_file_free(&_sl060__h_OPEN_ITEM_FILE_2,0);
        if (*(char *)((long)_sl060__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1095e;
          _cob_close(_sl060__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1096e;
        _cob_file_free(&_sl060__h_PRINT_FILE,0);
        _sl060__call_acas032 = (code *)0x0;
        _sl060__call_acas030 = (code *)0x0;
        _sl060__call_acas029 = (code *)0x0;
        _sl060__call_acas026 = (code *)0x0;
        _sl060__call_acas023 = (code *)0x0;
        _sl060__call_acas022 = (code *)0x0;
        _sl060__call_acas019 = (code *)0x0;
        _sl060__call_acas017 = (code *)0x0;
        _sl060__call_acas016 = (code *)0x0;
        _sl060__call_acas015 = (code *)0x0;
        _sl060__call_acas014 = (code *)0x0;
        _sl060__call_acas013 = (code *)0x0;
        _sl060__call_acas012 = (code *)0x0;
        _sl060__call_acas011 = (code *)0x0;
        _sl060__call_acas010 = (code *)0x0;
        _sl060__call_acas008 = (code *)0x0;
        _sl060__call_acas007 = (code *)0x0;
        _sl060__call_acas006 = (code *)0x0;
        _sl060__call_acas005 = (code *)0x0;
        _sl060__call_acas004 = (code *)0x0;
        _sl060__call_acas000 = (code *)0x0;
        _sl060__call_maps04 = (code *)0x0;
        _sl060__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10a76;
        _cob_module_free(&_sl060__module);
        _sl060__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x10a8c;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x10aa3;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x10aba;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_120c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8aa;
    iVar6 = _cob_module_global_enter(&_sl060__module,&local_1240,0,local_1210,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl060__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000f16d;
      if (_sl060__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf19a;
        _sl060_module_init(_sl060__module);
        *(undefined8 *)(_sl060__module + 0x38) = 0;
        *(undefined **)(_sl060__module + 0x40) = &_sl060__f_830;
        *(undefined8 *)(_sl060__module + 0x48) = 0;
        *(undefined8 *)(_sl060__module + 0x98) = 0;
        *(undefined8 *)(_sl060__module + 0xa0) = 0;
        *(undefined8 *)(_sl060__module + 0xa8) = 0;
        *(undefined8 *)(_sl060__module + 0xb0) = 0;
        *(undefined8 *)(_sl060__module + 0xc0) = 0;
        *(undefined8 *)(_sl060__module + 0xb8) = 0;
        *(undefined8 *)(_sl060__module + 200) = 0;
        *(undefined8 *)(_sl060__module + 0xd0) = 0;
        *(undefined8 *)(_sl060__module + 0xd8) = 0;
        *(undefined8 *)(_sl060__module + 0xe0) = 0;
        *(undefined8 *)(_sl060__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf29c;
        _cob_set_cancel(_sl060__module);
        _sl060__b_2 = 0;
        _sl060__b_21 = s_SL060__3_02_20__00011606[0];
        _sl060__b_21_1._0_1_ = s_SL060__3_02_20__00011606[1];
        _sl060__b_21_1._1_1_ = s_SL060__3_02_20__00011606[2];
        _sl060__b_21_1._2_1_ = s_SL060__3_02_20__00011606[3];
        _sl060__b_21_1._3_1_ = s_SL060__3_02_20__00011606[4];
        _sl060__b_21_1._4_1_ = s_SL060__3_02_20__00011606[5];
        _sl060__b_21_1._5_1_ = s_SL060__3_02_20__00011606[6];
        _sl060__b_21_1._6_1_ = s_SL060__3_02_20__00011606[7];
        DAT_00014268 = s_SL060__3_02_20__00011606[8];
        DAT_00014268_1._0_1_ = s_SL060__3_02_20__00011606[9];
        DAT_00014268_1._1_1_ = s_SL060__3_02_20__00011606[10];
        DAT_00014268_1._2_1_ = s_SL060__3_02_20__00011606[0xb];
        DAT_0001426c = s_SL060__3_02_20__00011606[0xc];
        DAT_0001426c_1 = s_SL060__3_02_20__00011606[0xd];
        DAT_0001426e = s_SL060__3_02_20__00011606[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2f2;
        _memcpy(&_sl060__b_22,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf30e;
        _memcpy(&DAT_000142e5,"Smart_Tank_7300                                 ",0x30);
        DAT_00014315 = s_prt_1_000116bd[0];
        DAT_00014315_1._0_1_ = s_prt_1_000116bd[1];
        DAT_00014315_1._1_1_ = s_prt_1_000116bd[2];
        DAT_00014315_1._2_1_ = s_prt_1_000116bd[3];
        DAT_00014315_1._3_1_ = s_prt_1_000116bd[4];
        DAT_00014315_1._4_1_ = s_prt_1_000116bd[5];
        DAT_00014315_1._5_1_ = s_prt_1_000116bd[6];
        DAT_00014315_1._6_1_ = s_prt_1_000116bd[7];
        DAT_0001431d = s_prt_1_000116bd[8];
        DAT_0001431d_1._0_1_ = s_prt_1_000116bd[9];
        DAT_0001431d_1._1_1_ = s_prt_1_000116bd[10];
        DAT_0001431d_1._2_1_ = s_prt_1_000116bd[0xb];
        DAT_0001431d_1._3_1_ = s_prt_1_000116bd[0xc];
        DAT_0001431d_1._4_1_ = s_prt_1_000116bd[0xd];
        DAT_0001431d_1._5_1_ = s_prt_1_000116bd[0xe];
        DAT_0001431d_1._6_1_ = s_prt_1_000116bd[0xf];
        DAT_00014325 = s_prt_1_000116bd[0x10];
        DAT_00014325_1._0_1_ = s_prt_1_000116bd[0x11];
        DAT_00014325_1._1_1_ = s_prt_1_000116bd[0x12];
        DAT_00014325_1._2_1_ = s_prt_1_000116bd[0x13];
        DAT_00014325_1._3_1_ = s_prt_1_000116bd[0x14];
        DAT_00014325_1._4_1_ = s_prt_1_000116bd[0x15];
        DAT_00014325_1._5_1_ = s_prt_1_000116bd[0x16];
        DAT_00014325_1._6_1_ = s_prt_1_000116bd[0x17];
        _sl060__b_26 = s_prt_1_000116bd[0];
        _sl060__b_26_1._0_1_ = s_prt_1_000116bd[1];
        _sl060__b_26_1._1_1_ = s_prt_1_000116bd[2];
        _sl060__b_26_1._2_1_ = s_prt_1_000116bd[3];
        _sl060__b_26_1._3_1_ = s_prt_1_000116bd[4];
        _sl060__b_26_1._4_1_ = s_prt_1_000116bd[5];
        _sl060__b_26_1._5_1_ = s_prt_1_000116bd[6];
        _sl060__b_26_1._6_1_ = s_prt_1_000116bd[7];
        DAT_00014338 = s_prt_1_000116bd[8];
        DAT_00014338_1._0_1_ = s_prt_1_000116bd[9];
        DAT_00014338_1._1_1_ = s_prt_1_000116bd[10];
        DAT_00014338_1._2_1_ = s_prt_1_000116bd[0xb];
        DAT_00014338_1._3_1_ = s_prt_1_000116bd[0xc];
        DAT_00014338_1._4_1_ = s_prt_1_000116bd[0xd];
        DAT_00014338_1._5_1_ = s_prt_1_000116bd[0xe];
        DAT_00014338_1._6_1_ = s_prt_1_000116bd[0xf];
        DAT_00014340 = s_prt_1_000116bd[0x10];
        DAT_00014340_1._0_1_ = s_prt_1_000116bd[0x11];
        DAT_00014340_1._1_1_ = s_prt_1_000116bd[0x12];
        DAT_00014340_1._2_1_ = s_prt_1_000116bd[0x13];
        DAT_00014340_1._3_1_ = s_prt_1_000116bd[0x14];
        DAT_00014340_1._4_1_ = s_prt_1_000116bd[0x15];
        DAT_00014340_1._5_1_ = s_prt_1_000116bd[0x16];
        DAT_00014340_1._6_1_ = s_prt_1_000116bd[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf378;
        _memset(&_sl060__b_27,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf38f;
        _memset(&DAT_0001435a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3a5;
        _memset(&_sl060__b_52,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3bc;
        _memset(&DAT_00014363,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3d6;
        _memset(&DAT_00014367,0x30,2);
        DAT_00014369 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3f7;
        _memset(&DAT_0001436a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf411;
        _memset(&DAT_00014372,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf42e;
        _memset(&DAT_0001457f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf44b;
        _memset(&DAT_0001478c,0x20,0x16);
        DAT_000147a2 = 0x20;
        DAT_000147a3 = 0x30;
        DAT_000147a4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf47d;
        _memset(&DAT_000147a5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf49a;
        _memset(&DAT_000147a8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4b7;
        _memset(&DAT_000147ad,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4d4;
        _memset(&DAT_000149ad,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4f1;
        _memset(&DAT_000149b2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf50e;
        _memset(&DAT_000149f2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf52b;
        _memset(&DAT_00014ad9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf548;
        _memset(&DAT_00014adb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf565;
        _memset(&DAT_00014ae2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf582;
        _memset(&DAT_00014aee,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf59f;
        _memset(&DAT_00014afa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5bc;
        _memset(&DAT_00014b06,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5d9;
        _memset(&DAT_00014b26,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5f6;
        _memset(&DAT_00014b66,0x20,5);
        DAT_00014b6b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf61a;
        _memset(&DAT_00014b6c,0x30,5);
        _sl060__b_123 = 0x20;
        DAT_00014b81 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf642;
        _memset(&DAT_00014b82,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf65c;
        _memset(&DAT_00014b85,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf676;
        _memset(&DAT_00014b88,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf682;
        _cob_set_packed_zero(&_sl060__f_132);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf68e;
        _cob_set_packed_zero(&_sl060__f_133);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf69a;
        _cob_set_packed_zero(&_sl060__f_134);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6a6;
        _cob_set_packed_zero(&_sl060__f_135);
        DAT_00014bb8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6c7;
        _memset(&DAT_00014bb9,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6da;
        _cob_move(&_cob_all_zero,&_sl060__f_140);
        DAT_00014bcc = 0;
        DAT_00014bcd = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6f4;
        _cob_set_packed_zero(&_sl060__f_143);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf700;
        _cob_set_packed_zero(&_sl060__f_144);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf70c;
        _cob_set_packed_zero(&_sl060__f_145);
        local_1268 = 5;
        local_1260 = &DAT_00014bdd;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf743;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_00014be2;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf77a;
        _cob_set_packed_zero(&local_1268);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7af;
        ___memcpy_chk(&DAT_00014be7,&DAT_00014bdd,10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7d2;
        ___memcpy_chk(&DAT_00014bf1,&DAT_00014bdd,10);
        DAT_00014bfb = 0x30;
        DAT_00014bfc = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7ec;
        _cob_set_packed_zero(&_sl060__f_151);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7f8;
        _cob_set_packed_zero(&_sl060__f_152);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf812;
        _memset(&DAT_00014c07,0,4);
        DAT_00014c0b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf836;
        _memset(&DAT_00014c0c,0x30,3);
        DAT_00014c0f = 0;
        DAT_00014c10 = 0;
        DAT_00014c11 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf861;
        _memset(&_sl060__b_161,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf877;
        _memset(&_sl060__b_162,0x20,0x16);
        _sl060__b_184 = s_SL002_Note_error_and_hit_return_000116d6[0];
        _sl060__b_184_1._0_1_ = s_SL002_Note_error_and_hit_return_000116d6[1];
        _sl060__b_184_1._1_1_ = s_SL002_Note_error_and_hit_return_000116d6[2];
        _sl060__b_184_1._2_1_ = s_SL002_Note_error_and_hit_return_000116d6[3];
        _sl060__b_184_1._3_1_ = s_SL002_Note_error_and_hit_return_000116d6[4];
        _sl060__b_184_1._4_1_ = s_SL002_Note_error_and_hit_return_000116d6[5];
        _sl060__b_184_1._5_1_ = s_SL002_Note_error_and_hit_return_000116d6[6];
        _sl060__b_184_1._6_1_ = s_SL002_Note_error_and_hit_return_000116d6[7];
        DAT_00014c58 = s_SL002_Note_error_and_hit_return_000116d6[8];
        DAT_00014c58_1._0_1_ = s_SL002_Note_error_and_hit_return_000116d6[9];
        DAT_00014c58_1._1_1_ = s_SL002_Note_error_and_hit_return_000116d6[10];
        DAT_00014c58_1._2_1_ = s_SL002_Note_error_and_hit_return_000116d6[0xb];
        DAT_00014c58_1._3_1_ = s_SL002_Note_error_and_hit_return_000116d6[0xc];
        DAT_00014c58_1._4_1_ = s_SL002_Note_error_and_hit_return_000116d6[0xd];
        DAT_00014c58_1._5_1_ = s_SL002_Note_error_and_hit_return_000116d6[0xe];
        DAT_00014c58_1._6_1_ = s_SL002_Note_error_and_hit_return_000116d6[0xf];
        DAT_00014c60 = s_SL002_Note_error_and_hit_return_000116d6[0x10];
        DAT_00014c60_1._0_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x11];
        DAT_00014c60_1._1_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x12];
        DAT_00014c60_1._2_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x13];
        DAT_00014c60_1._3_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x14];
        DAT_00014c60_1._4_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x15];
        DAT_00014c60_1._5_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x16];
        DAT_00014c60_1._6_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x17];
        DAT_00014c68 = s_SL002_Note_error_and_hit_return_000116d6[0x18];
        DAT_00014c68_1._0_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x19];
        DAT_00014c68_1._1_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x1a];
        DAT_00014c68_1._2_1_ = s_SL002_Note_error_and_hit_return_000116d6[0x1b];
        DAT_00014c6c = s_SL002_Note_error_and_hit_return_000116d6[0x1c];
        DAT_00014c6c_1 = s_SL002_Note_error_and_hit_return_000116d6[0x1d];
        DAT_00014c6e = s_SL002_Note_error_and_hit_return_000116d6[0x1e];
        DAT_00014c6f = s_SL003_Hit_Return_To_Continue_000116f6[0];
        DAT_00014c6f_1._0_1_ = s_SL003_Hit_Return_To_Continue_000116f6[1];
        DAT_00014c6f_1._1_1_ = s_SL003_Hit_Return_To_Continue_000116f6[2];
        DAT_00014c6f_1._2_1_ = s_SL003_Hit_Return_To_Continue_000116f6[3];
        DAT_00014c6f_1._3_1_ = s_SL003_Hit_Return_To_Continue_000116f6[4];
        DAT_00014c6f_1._4_1_ = s_SL003_Hit_Return_To_Continue_000116f6[5];
        DAT_00014c6f_1._5_1_ = s_SL003_Hit_Return_To_Continue_000116f6[6];
        DAT_00014c6f_1._6_1_ = s_SL003_Hit_Return_To_Continue_000116f6[7];
        DAT_00014c77 = s_SL003_Hit_Return_To_Continue_000116f6[8];
        DAT_00014c77_1._0_1_ = s_SL003_Hit_Return_To_Continue_000116f6[9];
        DAT_00014c77_1._1_1_ = s_SL003_Hit_Return_To_Continue_000116f6[10];
        DAT_00014c77_1._2_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0xb];
        DAT_00014c77_1._3_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0xc];
        DAT_00014c77_1._4_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0xd];
        DAT_00014c77_1._5_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0xe];
        DAT_00014c77_1._6_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0xf];
        DAT_00014c7f = s_SL003_Hit_Return_To_Continue_000116f6[0x10];
        DAT_00014c7f_1._0_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x11];
        DAT_00014c7f_1._1_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x12];
        DAT_00014c7f_1._2_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x13];
        DAT_00014c7f_1._3_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x14];
        DAT_00014c7f_1._4_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x15];
        DAT_00014c7f_1._5_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x16];
        DAT_00014c7f_1._6_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x17];
        DAT_00014c87 = s_SL003_Hit_Return_To_Continue_000116f6[0x18];
        DAT_00014c87_1._0_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x19];
        DAT_00014c87_1._1_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x1a];
        DAT_00014c87_1._2_1_ = s_SL003_Hit_Return_To_Continue_000116f6[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf919;
        _memcpy(&DAT_00014c8b,"SL130 Error writing Open Item 3 Record",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf935;
        _memcpy(&DAT_00014cb1,"SL131 PE - CR SWOP: Return to continue",0x26);
        DAT_00014cd7 = s_SL132_Err_on_Batch_file_write___00011761[0];
        DAT_00014cd7_1._0_1_ = s_SL132_Err_on_Batch_file_write___00011761[1];
        DAT_00014cd7_1._1_1_ = s_SL132_Err_on_Batch_file_write___00011761[2];
        DAT_00014cd7_1._2_1_ = s_SL132_Err_on_Batch_file_write___00011761[3];
        DAT_00014cd7_1._3_1_ = s_SL132_Err_on_Batch_file_write___00011761[4];
        DAT_00014cd7_1._4_1_ = s_SL132_Err_on_Batch_file_write___00011761[5];
        DAT_00014cd7_1._5_1_ = s_SL132_Err_on_Batch_file_write___00011761[6];
        DAT_00014cd7_1._6_1_ = s_SL132_Err_on_Batch_file_write___00011761[7];
        DAT_00014cdf = s_SL132_Err_on_Batch_file_write___00011761[8];
        DAT_00014cdf_1._0_1_ = s_SL132_Err_on_Batch_file_write___00011761[9];
        DAT_00014cdf_1._1_1_ = s_SL132_Err_on_Batch_file_write___00011761[10];
        DAT_00014cdf_1._2_1_ = s_SL132_Err_on_Batch_file_write___00011761[0xb];
        DAT_00014cdf_1._3_1_ = s_SL132_Err_on_Batch_file_write___00011761[0xc];
        DAT_00014cdf_1._4_1_ = s_SL132_Err_on_Batch_file_write___00011761[0xd];
        DAT_00014cdf_1._5_1_ = s_SL132_Err_on_Batch_file_write___00011761[0xe];
        DAT_00014cdf_1._6_1_ = s_SL132_Err_on_Batch_file_write___00011761[0xf];
        DAT_00014ce7 = s_SL132_Err_on_Batch_file_write___00011761[0x10];
        DAT_00014ce7_1._0_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x11];
        DAT_00014ce7_1._1_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x12];
        DAT_00014ce7_1._2_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x13];
        DAT_00014ce7_1._3_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x14];
        DAT_00014ce7_1._4_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x15];
        DAT_00014ce7_1._5_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x16];
        DAT_00014ce7_1._6_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x17];
        DAT_00014cef = s_SL132_Err_on_Batch_file_write___00011761[0x18];
        DAT_00014cef_1._0_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x19];
        DAT_00014cef_1._1_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x1a];
        DAT_00014cef_1._2_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x1b];
        DAT_00014cef_1._3_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x1c];
        DAT_00014cef_1._4_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x1d];
        DAT_00014cef_1._5_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x1e];
        DAT_00014cef_1._6_1_ = s_SL132_Err_on_Batch_file_write___00011761[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf98c;
        _memcpy(&DAT_00014cf7,"SL133 Warning Record/s missing in Sales File",0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9ab;
        _memcpy(&DAT_00014d23,"SL133 Warning Record/s missing in Sales Table",0x2d);
        _sl060__b_192 = 0x31;
        DAT_00014d51 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9d3;
        _memset(&DAT_00014d52,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9e9;
        _memset(&_sl060__b_198,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 63999;
        _memset(&_sl060__b_199,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa19;
        _memset(&DAT_00014d73,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa33;
        _memset(&DAT_00014d79,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa4a;
        _memset(&DAT_00014d94,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa56;
        _cob_set_packed_zero(&_sl060__f_211);
        local_1268 = 6;
        local_1260 = &DAT_00014da6;
        local_1258 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa8d;
        _cob_set_packed_zero(&local_1268);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa99;
        _cob_set_packed_zero(&_sl060__f_213);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfaaf;
        _memset(&_sl060__b_214,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfacc;
        _memset(&DAT_00014e81,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfae9;
        _memset(&DAT_00014e89,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb06;
        _memset(&DAT_00014e8c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb20;
        _memset(&DAT_00014e8e,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb2c;
        _cob_set_packed_zero(&_sl060__f_253);
        local_1268 = 6;
        local_1260 = &DAT_00014ebe;
        local_1258 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb65;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 6;
        local_1260 = &DAT_00014ec4;
        local_1258 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb9e;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 6;
        local_1260 = &DAT_00014eca;
        local_1258 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfbd7;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 6;
        local_1260 = &DAT_00014ed0;
        local_1258 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc10;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 6;
        local_1260 = &DAT_00014ed6;
        local_1258 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc49;
        _cob_set_packed_zero(&local_1268);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc55;
        _cob_set_packed_zero(&_sl060__f_262);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc72;
        _memset(&DAT_00014ee2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc8f;
        _memset(&DAT_00014ee6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfca5;
        _memset(&_sl060__b_267,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfcbc;
        _memset(&DAT_00014efc,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfcc8;
        _cob_set_packed_zero(&_sl060__f_290);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfcd4;
        _cob_set_packed_zero(&_sl060__f_291);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfce0;
        _cob_set_packed_zero(&_sl060__f_292);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfcec;
        _cob_set_packed_zero(&_sl060__f_293);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd06;
        _memset(&DAT_00014f24,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd20;
        _memset(&DAT_00014f3c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd3a;
        _memset(&DAT_00014f3e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd54;
        _memset(&DAT_00014f40,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd6e;
        _memset(&DAT_00014f48,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd88;
        _memset(&DAT_00014f4b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd9e;
        _memset(&_sl060__b_303,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdb8;
        _memset(&DAT_00014f5f,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdd2;
        _memset(&DAT_00014f69,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdec;
        _memset(&DAT_00014f83,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe06;
        _memset(&DAT_00014fa3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe20;
        _memset(&DAT_00014fab,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe3a;
        _memset(&DAT_00014fad,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe50;
        _memset(&_sl060__b_320,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe6a;
        _memset(&DAT_00014fca,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe84;
        _memset(&DAT_00014fd4,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe9e;
        _memset(&DAT_00014fe7,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfeb8;
        _memset(&DAT_00015007,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfed2;
        _memset(&DAT_00015009,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfeec;
        _memset(&DAT_0001500b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff02;
        _memset(&_sl060__b_333,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff18;
        _memset(&_sl060__b_376,0x20,6);
        DAT_000150a6 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff39;
        _memset(&DAT_000150a7,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff50;
        _memset(&DAT_000150af,0,10);
        DAT_000150b9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff71;
        _memset(&DAT_000150ba,0x20,0x1b);
        local_1268 = 5;
        local_1260 = &DAT_000150d5;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xffa8;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150da;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xffdf;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150df;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10016;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150e4;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1004d;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150e9;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10084;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150ee;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x100bb;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150f3;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x100f2;
        _cob_set_packed_zero(&local_1268);
        local_1268 = 5;
        local_1260 = &DAT_000150f8;
        local_1258 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10129;
        _cob_set_packed_zero(&local_1268);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10135;
        _cob_set_packed_zero(&_sl060__f_401);
        DAT_00015102 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10153;
        _memset(&DAT_00015103,0,0xe);
        DAT_00015111 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10171;
        _memset(&DAT_00015112,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10187;
        _memset(&_sl060__b_412,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1019d;
        _memset(&_sl060__b_426,0x30,0x10);
        _sl060__b_435 = s_Receipts_000117dd[0];
        _sl060__b_435_1._0_1_ = s_Receipts_000117dd[1];
        _sl060__b_435_1._1_1_ = s_Receipts_000117dd[2];
        _sl060__b_435_1._2_1_ = s_Receipts_000117dd[3];
        _sl060__b_435_1._3_1_ = s_Receipts_000117dd[4];
        _sl060__b_435_1._4_1_ = s_Receipts_000117dd[5];
        _sl060__b_435_1._5_1_ = s_Receipts_000117dd[6];
        _sl060__b_435_1._6_1_ = s_Receipts_000117dd[7];
        DAT_00015148 = s_Receipts_000117dd[8];
        DAT_00015148_1._0_1_ = s_Receipts_000117dd[9];
        DAT_00015148_1._1_1_ = s_Receipts_000117dd[10];
        DAT_00015148_1._2_1_ = s_Receipts_000117dd[0xb];
        DAT_00015148_1._3_1_ = s_Receipts_000117dd[0xc];
        DAT_00015148_1._4_1_ = s_Receipts_000117dd[0xd];
        DAT_00015148_1._5_1_ = s_Receipts_000117dd[0xe];
        DAT_00015148_1._6_1_ = s_Receipts_000117dd[0xf];
        DAT_00015150 = s_Receipts_000117dd[0x10];
        DAT_00015151 = s_Invoices_000117ef[0];
        DAT_00015151_1._0_1_ = s_Invoices_000117ef[1];
        DAT_00015151_1._1_1_ = s_Invoices_000117ef[2];
        DAT_00015151_1._2_1_ = s_Invoices_000117ef[3];
        DAT_00015151_1._3_1_ = s_Invoices_000117ef[4];
        DAT_00015151_1._4_1_ = s_Invoices_000117ef[5];
        DAT_00015151_1._5_1_ = s_Invoices_000117ef[6];
        DAT_00015151_1._6_1_ = s_Invoices_000117ef[7];
        DAT_00015159 = s_Invoices_000117ef[8];
        DAT_00015159_1._0_1_ = s_Invoices_000117ef[9];
        DAT_00015159_1._1_1_ = s_Invoices_000117ef[10];
        DAT_00015159_1._2_1_ = s_Invoices_000117ef[0xb];
        DAT_00015159_1._3_1_ = s_Invoices_000117ef[0xc];
        DAT_00015159_1._4_1_ = s_Invoices_000117ef[0xd];
        DAT_00015159_1._5_1_ = s_Invoices_000117ef[0xe];
        DAT_00015159_1._6_1_ = s_Invoices_000117ef[0xf];
        DAT_00015161 = s_Invoices_000117ef[0x10];
        DAT_00015162 = s_Credit_Notes_00011801[0];
        DAT_00015162_1._0_1_ = s_Credit_Notes_00011801[1];
        DAT_00015162_1._1_1_ = s_Credit_Notes_00011801[2];
        DAT_00015162_1._2_1_ = s_Credit_Notes_00011801[3];
        DAT_00015162_1._3_1_ = s_Credit_Notes_00011801[4];
        DAT_00015162_1._4_1_ = s_Credit_Notes_00011801[5];
        DAT_00015162_1._5_1_ = s_Credit_Notes_00011801[6];
        DAT_00015162_1._6_1_ = s_Credit_Notes_00011801[7];
        DAT_0001516a = s_Credit_Notes_00011801[8];
        DAT_0001516a_1._0_1_ = s_Credit_Notes_00011801[9];
        DAT_0001516a_1._1_1_ = s_Credit_Notes_00011801[10];
        DAT_0001516a_1._2_1_ = s_Credit_Notes_00011801[0xb];
        DAT_0001516a_1._3_1_ = s_Credit_Notes_00011801[0xc];
        DAT_0001516a_1._4_1_ = s_Credit_Notes_00011801[0xd];
        DAT_0001516a_1._5_1_ = s_Credit_Notes_00011801[0xe];
        DAT_0001516a_1._6_1_ = s_Credit_Notes_00011801[0xf];
        DAT_00015172 = s_Credit_Notes_00011801[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1022b;
        _memset(&_sl060__b_441,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10247;
        _memcpy(&DAT_000151b6,
                "Invoice Posting Report                                                ",0x46);
        DAT_000151fc = s_Page_0001185a[0];
        DAT_000151fc_1._0_1_ = s_Page_0001185a[1];
        DAT_000151fc_1._1_1_ = s_Page_0001185a[2];
        DAT_000151fc_1._2_1_ = s_Page_0001185a[3];
        DAT_00015200 = s_Page_0001185a[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10272;
        _cob_move(&_cob_all_zero,&_sl060__f_445);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10288;
        _memset(&_sl060__b_446,0x20,0x38);
        DAT_00015248 = s_Un_Applied_Credits_00011860[0];
        DAT_00015248_1._0_1_ = s_Un_Applied_Credits_00011860[1];
        DAT_00015248_1._1_1_ = s_Un_Applied_Credits_00011860[2];
        DAT_00015248_1._2_1_ = s_Un_Applied_Credits_00011860[3];
        DAT_00015248_1._3_1_ = s_Un_Applied_Credits_00011860[4];
        DAT_00015248_1._4_1_ = s_Un_Applied_Credits_00011860[5];
        DAT_00015248_1._5_1_ = s_Un_Applied_Credits_00011860[6];
        DAT_00015248_1._6_1_ = s_Un_Applied_Credits_00011860[7];
        DAT_00015250 = s_Un_Applied_Credits_00011860[8];
        DAT_00015250_1._0_1_ = s_Un_Applied_Credits_00011860[9];
        DAT_00015250_1._1_1_ = s_Un_Applied_Credits_00011860[10];
        DAT_00015250_1._2_1_ = s_Un_Applied_Credits_00011860[0xb];
        DAT_00015250_1._3_1_ = s_Un_Applied_Credits_00011860[0xc];
        DAT_00015250_1._4_1_ = s_Un_Applied_Credits_00011860[0xd];
        DAT_00015250_1._5_1_ = s_Un_Applied_Credits_00011860[0xe];
        DAT_00015250_1._6_1_ = s_Un_Applied_Credits_00011860[0xf];
        DAT_00015258 = s_Un_Applied_Credits_00011860[0x10];
        DAT_00015258_1 = s_Un_Applied_Credits_00011860[0x11];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x102c8;
        _memset(&_sl060__b_449,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x102e2;
        _memset(&DAT_00015296,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x102fc;
        _memset(&DAT_000152ac,0x20,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10316;
        _memset(&DAT_000152da,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1032e;
        _memcpy(&_sl060__b_454," Number     Date    <------------Customer------------>   Type   ",
                0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1034a;
        _memcpy(&DAT_00015330," Old Balance  New Balance   Dedn     Net         Vat       Gross    "
                ,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10362;
        _memcpy(&_sl060__b_457,
                "--Customer--   Invoice      Bal C/F        Applied      Cr. Note          Type    "
                ,0x52);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10375;
        _cob_move(&_cob_all_zero,&_sl060__f_460);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1038f;
        _memset(&DAT_000153e9,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103a9;
        _memset(&DAT_00015416,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103c3;
        _memset(&DAT_00015418,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103d6;
        _cob_move(&_cob_all_zero,&_sl060__f_466);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103e9;
        _cob_move(&_cob_all_zero,&_sl060__f_467);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x103fc;
        _cob_move(&_cob_all_zero,&_sl060__f_468);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1040f;
        _cob_move(&_cob_all_zero,&_sl060__f_469);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10422;
        _cob_move(&_cob_all_zero,&_sl060__f_470);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10435;
        _cob_move(&_cob_all_zero,&_sl060__f_471);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1044b;
        _memset(&_sl060__b_472,0x20,0xb);
        DAT_0001547b = s_Total_Posted_0001194c[0];
        DAT_0001547b_1._0_1_ = s_Total_Posted_0001194c[1];
        DAT_0001547b_1._1_1_ = s_Total_Posted_0001194c[2];
        DAT_0001547b_1._2_1_ = s_Total_Posted_0001194c[3];
        DAT_0001547b_1._3_1_ = s_Total_Posted_0001194c[4];
        DAT_0001547b_1._4_1_ = s_Total_Posted_0001194c[5];
        DAT_0001547b_1._5_1_ = s_Total_Posted_0001194c[6];
        DAT_0001547b_1._6_1_ = s_Total_Posted_0001194c[7];
        DAT_00015483 = s_Total_Posted_0001194c[8];
        DAT_00015483_1._0_1_ = s_Total_Posted_0001194c[9];
        DAT_00015483_1._1_1_ = s_Total_Posted_0001194c[10];
        DAT_00015483_1._2_1_ = s_Total_Posted_0001194c[0xb];
        DAT_00015487 = s_Total_Posted_0001194c[0xc];
        DAT_00015487_1 = s_Total_Posted_0001194c[0xd];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1048d;
        _memset(&DAT_00015489,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x104a0;
        _cob_move(&_cob_all_zero,&_sl060__f_476);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x104b3;
        _cob_move(&_cob_all_zero,&_sl060__f_477);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x104c6;
        _cob_move(&_cob_all_zero,&_sl060__f_478);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x104dc;
        _memset(&_sl060__b_479,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x104ef;
        _cob_move(&_cob_all_zero,&_sl060__f_481);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10509;
        _memset(&DAT_000154e6,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1051c;
        _cob_move(&_cob_all_zero,&_sl060__f_483);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10536;
        _memset(&DAT_000154f5,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10549;
        _cob_move(&_cob_all_zero,&_sl060__f_485);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10563;
        _memset(&DAT_00015504,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10576;
        _cob_move(&_cob_all_zero,&_sl060__f_487);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10590;
        _memset(&DAT_00015512,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x105aa;
        _memset(&DAT_00015516,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x105c0;
        _memset(&_sl060__b_490,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x105da;
        _memset(&DAT_00015548,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x105ed;
        _cob_move(&_cob_all_zero,&_sl060__f_493);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10603;
        _memset(&_sl060__b_830,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10617;
        _cob_file_malloc(&_sl060__h_OPEN_ITEM_FILE_2,0,0);
        *_sl060__h_OPEN_ITEM_FILE_2 = "open-item-file-2";
        _sl060__h_OPEN_ITEM_FILE_2[1] = &_sl060__h_OPEN_ITEM_FILE_2_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10650;
        _memset(&_sl060__h_OPEN_ITEM_FILE_2_status,0x30,2);
        _DAT_00013e90 = &UNK_0000277c + local_1238;
        _sl060__h_OPEN_ITEM_FILE_2[2] = &_sl060__f_516;
        _sl060__h_OPEN_ITEM_FILE_2[3] = &_sl060__f_18;
        _sl060__h_OPEN_ITEM_FILE_2[4] = 0;
        _sl060__h_OPEN_ITEM_FILE_2[10] = 0x76;
        _sl060__h_OPEN_ITEM_FILE_2[0xb] = 0x76;
        _sl060__h_OPEN_ITEM_FILE_2[6] = 0;
        *(undefined1 *)((long)_sl060__h_OPEN_ITEM_FILE_2 + 0x6c) = 0;
        *(undefined1 *)((long)_sl060__h_OPEN_ITEM_FILE_2 + 0x6d) = 1;
        *(undefined1 *)((long)_sl060__h_OPEN_ITEM_FILE_2 + 0x6e) = 0;
        *(undefined1 *)((long)_sl060__h_OPEN_ITEM_FILE_2 + 0x6f) = 0;
        *(undefined1 *)(_sl060__h_OPEN_ITEM_FILE_2 + 0xe) = 0;
        *(undefined1 *)((long)_sl060__h_OPEN_ITEM_FILE_2 + 0x7c) = 0;
        *(undefined1 *)(_sl060__h_OPEN_ITEM_FILE_2 + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10725;
        _cob_file_malloc(&_sl060__h_PRINT_FILE,0,0);
        *_sl060__h_PRINT_FILE = "print-file";
        _sl060__h_PRINT_FILE[1] = &_sl060__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1075e;
        _memset(&_sl060__h_PRINT_FILE_status,0x30,2);
        _sl060__h_PRINT_FILE[2] = &_c_44;
        _sl060__h_PRINT_FILE[3] = &_sl060__f_20;
        _sl060__h_PRINT_FILE[4] = 0;
        _sl060__h_PRINT_FILE[10] = 0;
        _sl060__h_PRINT_FILE[0xb] = 0x84;
        _sl060__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl060__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl060__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl060__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl060__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl060__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl060__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl060__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10825;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10838;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10852;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10865;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1087f;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10892;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl060__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x936;
      _cob_decimal_alloc(2,&local_1248,&local_1250);
      *(int *)(_sl060__module + 0x60) = *(int *)(_sl060__module + 0x60) + 1;
      __sl060__last_b_540 = local_1218;
      __sl060__last_b_548 = local_1220;
      __sl060__last_b_806 = local_1228;
      __sl060__last_b_494 = local_1230;
      __sl060__last_b_495 = local_1238;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99a;
      _cob_screen_line_col(&_sl060__f_155,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9b9;
      iVar6 = _cob_cmp_numdisp(&DAT_00014c0c,3,0x18,0);
      if (iVar6 < 0) {
        DAT_00014c0c = s_024_000110da[0];
        DAT_00014c0c_1 = s_024_000110da[1];
        DAT_00014c0e = s_024_000110da[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9eb;
        _cob_move(&_c_4,&_sl060__f_156);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa00;
        _cob_move(&_sl060__f_155,&_sl060__f_156);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa15;
      _cob_decimal_set_ullint(local_1248,DAT_00014c0f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa28;
      _cob_decimal_sub(local_1248,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa3d;
      _cob_decimal_get_field(local_1248,&_sl060__f_157,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa50;
      _cob_move(&_sl060__f_21,&_sl060__f_442);
      local_1270 = &local_1018;
      local_1010 = 0x4b;
      local_1018 = (code *)&LAB_00000a86;
      _DAT_00014c3c = *local_1230;
      DAT_00014c44 = *(undefined2 *)(local_1230 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x7c3c;
      iVar6 = _cob_cmp_numdisp(local_1220 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1220 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x7c6c;
      iVar6 = _cob_cmp_numdisp(local_1220 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x7c95;
        iVar6 = _cob_cmp_numdisp(local_1220 + 0x147,1,2,0);
        uVar3 = _DAT_00014c3c;
        if (iVar6 == 0) {
          uVar2 = DAT_00014c3c;
          _sl060__b_162 = DAT_00014c3c;
          uVar5 = DAT_00014c3f;
          _DAT_00014c3c = CONCAT62(DAT_00014c3c_2,uVar5);
          uVar4 = _DAT_00014c3c;
          _DAT_00014c41 = SUB83(uVar3,5);
          _DAT_00014c3c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_00014c3c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0001152e._0_8_,4),*(undefined4 *)((long)local_1230 + 6));
          uVar3 = _DAT_00014c3c;
          DAT_00014c3c_2._5_1_ = SUB81(s_ccyy_mm_dd_0001152e._0_8_,7);
          _DAT_00014c3c = (undefined5)uVar3;
          _DAT_00014c3c = CONCAT25(*(undefined2 *)((long)local_1230 + 3),_DAT_00014c3c);
          DAT_00014c44 = *(undefined2 *)local_1230;
        }
      }
      if (local_1010 == 0x4b) {
        local_1310 = local_1018;
      }
      else {
        local_38 = &_sl060__f_27;
        *(undefined4 *)(local_1240 + 0x7c) = 1;
        *(undefined4 *)(local_1240 + 0xac) = 0;
        if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1240 + 0x78) = 0;
        }
        bVar8 = true;
        if (_sl060__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1240 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x7df5;
          _sl060__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x7e09;
        _sl060__b_2 = (*_sl060__call_maps04)(&_sl060__b_27);
        if (local_1010 == 0x4f) {
          local_1310 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_28 = &_sl060__f_495;
            local_20 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 4;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7f24;
              _sl060__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7f50;
            _sl060__b_2 = (*_sl060__call_acas000)
                                    (local_1220,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x54) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_423;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x807d;
              _sl060__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x80b4;
            _sl060__b_2 = (*_sl060__call_acas004)
                                    (local_1220,0x1512a,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x55) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_415;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x81e1;
              _sl060__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8218;
            _sl060__b_2 = (*_sl060__call_acas005)
                                    (local_1220,0x15122,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x56) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_303;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8345;
              _sl060__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8378;
            _sl060__b_2 = (*_sl060__call_acas006)
                                    (local_1220,&_sl060__b_303,&_sl060__b_52,local_1238,
                                     &_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x57) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_267;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x84a5;
              _sl060__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x84d8;
            _sl060__b_2 = (*_sl060__call_acas007)
                                    (local_1220,&_sl060__b_267,&_sl060__b_52,local_1238,
                                     &_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x58) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_320;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8605;
              _sl060__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8638;
            _sl060__b_2 = (*_sl060__call_acas008)
                                    (local_1220,&_sl060__b_320,&_sl060__b_52,local_1238,
                                     &_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x59) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_416;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8765;
              _sl060__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x879c;
            _sl060__b_2 = (*_sl060__call_acas010)
                                    (local_1220,0x15123,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x5a) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_417;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x88c2;
              _sl060__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x88f9;
            _sl060__b_2 = (*_sl060__call_acas011)
                                    (local_1220,0x15124,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x5b) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_214;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8a26;
              _sl060__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8a59;
            _sl060__b_2 = (*_sl060__call_acas012)
                                    (local_1220,&_sl060__b_214,&_sl060__b_52,local_1238,
                                     &_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x5c) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_199;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8b86;
              _sl060__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8bb9;
            _sl060__b_2 = (*_sl060__call_acas013)
                                    (local_1220,&_sl060__b_199,&_sl060__b_52,local_1238,
                                     &_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x5d) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_418;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8ce6;
              _sl060__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8d1d;
            _sl060__b_2 = (*_sl060__call_acas014)
                                    (local_1220,0x15125,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x5e) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_419;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8e4a;
              _sl060__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8e81;
            _sl060__b_2 = (*_sl060__call_acas015)
                                    (local_1220,0x15126,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x5f) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_423;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8fae;
              _sl060__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8fe5;
            _sl060__b_2 = (*_sl060__call_acas016)
                                    (local_1220,0x1512a,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x60) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_420;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9112;
              _sl060__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9149;
            _sl060__b_2 = (*_sl060__call_acas017)
                                    (local_1220,0x15127,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x61) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_333;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9276;
              _sl060__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x92a9;
            _sl060__b_2 = (*_sl060__call_acas019)
                                    (local_1220,&_sl060__b_333,&_sl060__b_52,local_1238,
                                     &_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x62) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_421;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x93d6;
              _sl060__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x940d;
            _sl060__b_2 = (*_sl060__call_acas022)
                                    (local_1220,0x15128,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 99) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_420;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x953a;
              _sl060__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9571;
            _sl060__b_2 = (*_sl060__call_acas023)
                                    (local_1220,0x15127,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 100) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_424;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x969e;
              _sl060__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x96d5;
            _sl060__b_2 = (*_sl060__call_acas026)
                                    (local_1220,0x1512b,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x65) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_425;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9802;
              _sl060__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9839;
            _sl060__b_2 = (*_sl060__call_acas029)
                                    (local_1220,0x1512c,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x66) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_424;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9966;
              _sl060__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x999d;
            _sl060__b_2 = (*_sl060__call_acas030)
                                    (local_1220,0x1512b,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x67) {
              local_1310 = *local_1270;
              goto LAB_00010afd;
            }
            DAT_000147a3 = 0x31;
            _DAT_00013ed8 = local_1220;
            local_38 = &_sl060__f_548;
            local_30 = &_sl060__f_422;
            local_28 = &_sl060__f_52;
            _DAT_00013e78 = local_1238;
            local_20 = &_sl060__f_495;
            local_18 = &_sl060__f_192;
            *(undefined4 *)(local_1240 + 0x7c) = 5;
            *(undefined4 *)(local_1240 + 0xac) = 0;
            if ((*(uint *)(local_1240 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1240 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl060__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1240 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9aca;
              _sl060__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9b01;
            _sl060__b_2 = (*_sl060__call_acas032)
                                    (local_1220,0x15129,&_sl060__b_52,local_1238,&_sl060__b_192);
            if (*(int *)(local_1270 + 1) == 0x68) break;
            _DAT_00014b6e = 0x3130;
            DAT_00014b70 = 0x32;
            *(undefined4 *)(local_1270 + 3) = 0x54;
            local_1270[2] = (code *)&DAT_00009b70;
            local_1270 = local_1270 + 2;
          }
          local_1310 = *local_1270;
        }
      }
LAB_00010afd:
                    /* WARNING: Could not recover jumptable at 0x00010b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1310)();
      return uVar7;
    }
    local_120c = 0xffffffff;
  }
LAB_00010acf:
  if (*(long *)PTR____stack_chk_guard_00012008 == local_10) {
    return (ulong)local_120c;
  }
LAB_00010b06:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00010b0b;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl060_module_init
// Address:  00010b10
// ========================================

void _sl060_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl060";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:47";
  *(char **)(param_1 + 0x20) = "sl060.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacb;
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
// Address:  00010c7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010c7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00013000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00010c85
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010c85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00013008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00010c8b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010c8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00013010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00010c91
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010c91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00013018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00010c97
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010c97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00013020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00010c9d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010c9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00013028)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  00010ca3
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010ca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00013030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00010ca9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010ca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_00013038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00010caf
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010caf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00013040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00010cb5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00013048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00010cbb
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00013050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00010cc1
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00013058)();
  return;
}


// ========================================
// Function: _cob_cmp_packed
// Address:  00010cc7
// ========================================

void _cob_cmp_packed(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00013060)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00010ccd
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_packed_5_00013068)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00010cd3
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00013070)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00010cd9
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00013078)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  00010cdf
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00013080)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00010ce5
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010ce5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00013088)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00010ceb
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010ceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00013090)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00010cf1
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00013098)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00010cf7
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cf7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_000130a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00010cfd
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010cfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_000130a8)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00010d03
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000130b0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00010d09
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000130b8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00010d0f
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000130c0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00010d15
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000130c8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00010d1b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000130d0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00010d21
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000130d8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00010d27
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000130e0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00010d2d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000130e8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  00010d33
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000130f0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00010d39
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000130f8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00010d3f
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00013100)();
  return;
}


// ========================================
// Function: _cob_inspect_leading
// Address:  00010d45
// ========================================

void _cob_inspect_leading(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00013108)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00010d4b
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_leading_5_00013110)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00010d51
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00013118)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00010d57
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00013120)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00010d5d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00013128)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00010d63
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00013130)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00010d69
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00013138)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  00010d6f
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00013140)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00010d75
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00013148)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00010d7b
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00013150)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00010d81
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00013158)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00010d87
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00013160)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00010d8d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00013168)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00010d93
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00013170)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00010d99
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00013178)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00010d9f
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010d9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00013180)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00010da5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010da5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00013188)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00010dab
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010dab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00013190)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00010db1
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00013198)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00010db7
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000131a0)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  00010dbd
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010dbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_000131a8)();
  return;
}


// ========================================
// Function: _cob_sys_delete_file
// Address:  00010dc3
// ========================================

void _cob_sys_delete_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010dc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_000131b0)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00010dc9
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010dc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_delete_file_5_000131b8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00010dcf
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010dcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_000131c0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00010dd5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010dd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000131c8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00010ddb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010ddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000131d0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00010de1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010de1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000131d8)();
  return pvVar1;
}



// Summary: 64 functions decompiled, 0 failed
