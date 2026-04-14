// Ghidra decompiled output for: irs_irs040.dylib
// Decompiled at: Mon Apr 06 14:54:59 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs040.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs040
// Address:  00000710
// ========================================

void _irs040(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_38 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 3;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_28 = param_1;
  }
  if (1 < _cob_call_params) {
    local_30 = param_2;
  }
  if (2 < _cob_call_params) {
    local_38 = param_3;
  }
  _irs040_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs040_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs040_(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  code *local_1088;
  undefined8 *local_1080;
  undefined8 local_1078;
  undefined8 local_1070;
  long *local_1068;
  undefined8 local_1060;
  undefined8 local_1058;
  undefined8 *local_1050;
  int local_1048;
  uint local_1044;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_1048 = param_1;
  auVar8 = ____chkstk_darwin();
  local_1058 = auVar8._8_8_;
  lVar2 = -auVar8._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00007000;
  local_1070 = 0;
  local_1078 = 0;
  local_1060 = param_4;
  local_1050 = param_2;
  if (local_1048 < 0) {
    if (local_1048 == -10) {
      local_1044 = 0;
    }
    else {
      if (local_1048 != -0x14) {
        if (_irs040__initialized == 0) {
          local_1044 = 0;
          goto LAB_00005e23;
        }
        if ((_irs040__module != (long *)0x0) && ((int)_irs040__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00005e5a;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5d3b;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs040__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5d62;
          _cob_close(_irs040__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5d72;
        _cob_file_free(&_irs040__h_PRINT_FILE,0);
        _irs040__call_acasirsub5 = (code *)0x0;
        _irs040__call_acasirsub4 = (code *)0x0;
        _irs040__call_acasirsub3 = (code *)0x0;
        _irs040__call_acasirsub1 = (code *)0x0;
        _irs040__call_acas008 = (code *)0x0;
        _irs040__call_acas000 = (code *)0x0;
        _irs040__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5dca;
        _cob_module_free(&_irs040__module);
        _irs040__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5de0;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5df7;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5e0e;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1044 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x85c;
    iVar3 = _cob_module_global_enter(&_irs040__module,&local_1068,0,local_1048,0);
    if (iVar3 == 0) {
      _irs040__module[1] = (long)&local_38;
      local_1080 = &local_1028;
      local_1020 = 0;
      local_1028 = 0x4f80;
      if (_irs040__initialized != 0) goto LAB_000008ce;
LAB_00004fa1:
      *(undefined8 *)((long)&local_10 + lVar2) = 0x4fad;
      _irs040_module_init(_irs040__module);
      _irs040__module[7] = 0;
      _irs040__module[8] = (long)&_irs040__f_542;
      _irs040__module[9] = 0;
      _irs040__module[0x13] = 0;
      _irs040__module[0x14] = 0;
      _irs040__module[0x15] = 0;
      _irs040__module[0x16] = 0;
      _irs040__module[0x18] = 0;
      _irs040__module[0x17] = 0;
      _irs040__module[0x19] = 0;
      _irs040__module[0x1a] = 0;
      _irs040__module[0x1b] = 0;
      _irs040__module[0x1c] = 0;
      _irs040__module[0x1d] = 0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x50af;
      _cob_set_cancel(_irs040__module);
      _irs040__b_2 = 0;
      _irs040__b_19 = s_irs040__3_02_18__00006337[0];
      _irs040__b_19_1._0_1_ = s_irs040__3_02_18__00006337[1];
      _irs040__b_19_1._1_1_ = s_irs040__3_02_18__00006337[2];
      _irs040__b_19_1._2_1_ = s_irs040__3_02_18__00006337[3];
      _irs040__b_19_1._3_1_ = s_irs040__3_02_18__00006337[4];
      _irs040__b_19_1._4_1_ = s_irs040__3_02_18__00006337[5];
      _irs040__b_19_1._5_1_ = s_irs040__3_02_18__00006337[6];
      _irs040__b_19_1._6_1_ = s_irs040__3_02_18__00006337[7];
      DAT_00008908 = s_irs040__3_02_18__00006337[8];
      DAT_00008908_1._0_1_ = s_irs040__3_02_18__00006337[9];
      DAT_00008908_1._1_1_ = s_irs040__3_02_18__00006337[10];
      DAT_00008908_1._2_1_ = s_irs040__3_02_18__00006337[0xb];
      DAT_00008908_1._3_1_ = s_irs040__3_02_18__00006337[0xc];
      DAT_00008908_1._4_1_ = s_irs040__3_02_18__00006337[0xd];
      DAT_00008908_1._5_1_ = s_irs040__3_02_18__00006337[0xe];
      DAT_00008908_1._6_1_ = s_irs040__3_02_18__00006337[0xf];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x50ed;
      _memcpy(&_irs040__b_20,
              "lpr -r -o \'orientation-requested=3 page-left=48 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
              ,0x75);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5109;
      _memcpy(&DAT_00008985,"HPLJ4TCP                                        ",0x30);
      DAT_000089b5 = s_prt_1_000063ef[0];
      DAT_000089b5_1._0_1_ = s_prt_1_000063ef[1];
      DAT_000089b5_1._1_1_ = s_prt_1_000063ef[2];
      DAT_000089b5_1._2_1_ = s_prt_1_000063ef[3];
      DAT_000089b5_1._3_1_ = s_prt_1_000063ef[4];
      DAT_000089b5_1._4_1_ = s_prt_1_000063ef[5];
      DAT_000089b5_1._5_1_ = s_prt_1_000063ef[6];
      DAT_000089b5_1._6_1_ = s_prt_1_000063ef[7];
      DAT_000089bd = s_prt_1_000063ef[8];
      DAT_000089bd_1._0_1_ = s_prt_1_000063ef[9];
      DAT_000089bd_1._1_1_ = s_prt_1_000063ef[10];
      DAT_000089bd_1._2_1_ = s_prt_1_000063ef[0xb];
      DAT_000089c1 = s_prt_1_000063ef[0xc];
      DAT_000089c1_1 = s_prt_1_000063ef[0xd];
      DAT_000089c3 = s_prt_1_000063ef[0xe];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5153;
      _memset(&_irs040__b_24,0x30,3);
      DAT_000089d3 = 0;
      DAT_000089d4 = 0;
      DAT_000089d5 = 0;
      DAT_000089d6 = 0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5189;
      _memset(&DAT_000089d7,0x20,3);
      DAT_000089da = 'D';
      DAT_000089db = ' ';
      *(undefined8 *)((long)&local_10 + lVar2) = 0x51b1;
      _memset(&DAT_000089dc,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x51cb;
      _memset(&DAT_000089de,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x51e5;
      _memset(&DAT_000089e7,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x51ff;
      _memset(&DAT_000089f0,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5219;
      _memset(&DAT_000089f9,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5233;
      _memset(&DAT_00008a02,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x524d;
      _memset(&DAT_00008a0b,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5264;
      _memset(&DAT_00008a14,0,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x527b;
      _memset(&DAT_00008a18,0,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5295;
      _memset(&DAT_00008a1c,0x30,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x52af;
      _memset(&DAT_00008a21,0x20,0x18);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x52c9;
      _memset(&DAT_00008a39,0x30,4);
      DAT_00008a3d = 0x30;
      DAT_00008a3e = 0x30;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x52ea;
      _cob_move(&_c_48,&_irs040__f_53);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5304;
      _memset(&DAT_00008a40,0x20,8);
      DAT_00008a48 = CONCAT31(DAT_00008a48._1_3_,0x20);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5325;
      _memset((void *)((long)&DAT_00008a48 + 1),0x20,2);
      DAT_00008a48 = CONCAT13(0x3a,(undefined3)DAT_00008a48);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5346;
      _memset(&DAT_00008a4c,0x20,2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x535c;
      _memset(&_irs040__b_64,0x30,10);
      DAT_00008a5a = 0x20;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x537d;
      _memset(&DAT_00008a5b,0x20,0x18);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5394;
      _memset(&DAT_00008a73,0,0x50);
      DAT_00008ac3 = 0x20;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x53b1;
      _memset(&_irs040__b_80,0x30,3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x53c8;
      _memset(&DAT_00008ad3,0,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x53e2;
      _memset(&DAT_00008ad7,0x30,2);
      DAT_00008ad9 = 0x20;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5403;
      _memset(&DAT_00008ada,0x30,8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x541d;
      _memset(&DAT_00008ae2,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x543a;
      _memset(&DAT_00008cef,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5457;
      _memset(&DAT_00008efc,0x20,0x16);
      DAT_00008f12 = 0x20;
      DAT_00008f13 = 0x30;
      DAT_00008f14 = 0x30;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5489;
      _memset(&DAT_00008f15,0x30,3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x54a6;
      _memset(&DAT_00008f18,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x54c3;
      _memset(&DAT_00008f1d,0x20,0x200);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x54e0;
      _memset(&DAT_0000911d,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x54fd;
      _memset(&DAT_00009122,0x20,0x40);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x551a;
      _memset(&DAT_00009162,0x20,0xe7);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5537;
      _memset(&DAT_00009249,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5554;
      _memset(&DAT_0000924b,0x30,7);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5571;
      _memset(&DAT_00009252,0x20,0xc);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x558e;
      _memset(&DAT_0000925e,0x20,0xc);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x55ab;
      _memset(&DAT_0000926a,0x20,0xc);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x55c8;
      _memset(&DAT_00009276,0x20,0x20);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x55e5;
      _memset(&DAT_00009296,0x20,0x40);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5602;
      _memset(&DAT_000092d6,0x20,5);
      DAT_000092db = 0x30;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5626;
      _memset(&DAT_000092dc,0x30,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x563c;
      _memset(&_irs040__b_151,0x20,4);
      _irs040__b_156 = 0x31;
      DAT_00009301 = 0x30;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5664;
      _memset(&DAT_00009302,0x30,6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x567a;
      _memset(&_irs040__b_162,0x20,0x18);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5694;
      _memset(&DAT_00009328,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x56ae;
      _memset(&DAT_0000932d,0x20,8);
      DAT_00009335 = s_Trial_Balance_000063ff[0];
      DAT_00009335_1._0_1_ = s_Trial_Balance_000063ff[1];
      DAT_00009335_1._1_1_ = s_Trial_Balance_000063ff[2];
      DAT_00009335_1._2_1_ = s_Trial_Balance_000063ff[3];
      DAT_00009335_1._3_1_ = s_Trial_Balance_000063ff[4];
      DAT_00009335_1._4_1_ = s_Trial_Balance_000063ff[5];
      DAT_00009335_1._5_1_ = s_Trial_Balance_000063ff[6];
      DAT_00009335_1._6_1_ = s_Trial_Balance_000063ff[7];
      DAT_0000933d = s_Trial_Balance_000063ff[8];
      DAT_0000933d_1._0_1_ = s_Trial_Balance_000063ff[9];
      DAT_0000933d_1._1_1_ = s_Trial_Balance_000063ff[10];
      DAT_0000933d_1._2_1_ = s_Trial_Balance_000063ff[0xb];
      DAT_00009341 = s_Trial_Balance_000063ff[0xc];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x56ee;
      _memset(&DAT_00009342,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5708;
      _memset(&DAT_00009347,0x20,8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5722;
      _memset(&DAT_0000934f,0x20,6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x573c;
      _memset(&DAT_00009355,0x20,2);
      DAT_00009357 = s_Page_0000640d[0];
      DAT_00009357_1._0_1_ = s_Page_0000640d[1];
      DAT_00009357_1._1_1_ = s_Page_0000640d[2];
      DAT_00009357_1._2_1_ = s_Page_0000640d[3];
      DAT_0000935b = s_Page_0000640d[4];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5767;
      _cob_move(&_cob_all_zero,&_irs040__f_173);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5781;
      _memset(&DAT_0000935f,0x20,0x18);
      DAT_00009377 = s_Start_Date___00006413[0];
      DAT_00009377_1._0_1_ = s_Start_Date___00006413[1];
      DAT_00009377_1._1_1_ = s_Start_Date___00006413[2];
      DAT_00009377_1._2_1_ = s_Start_Date___00006413[3];
      DAT_00009377_1._3_1_ = s_Start_Date___00006413[4];
      DAT_00009377_1._4_1_ = s_Start_Date___00006413[5];
      DAT_00009377_1._5_1_ = s_Start_Date___00006413[6];
      DAT_00009377_1._6_1_ = s_Start_Date___00006413[7];
      DAT_0000937f = s_Start_Date___00006413[8];
      DAT_0000937f_1._0_1_ = s_Start_Date___00006413[9];
      DAT_0000937f_1._1_1_ = s_Start_Date___00006413[10];
      DAT_0000937f_1._2_1_ = s_Start_Date___00006413[0xb];
      DAT_0000937f_1._3_1_ = s_Start_Date___00006413[0xc];
      DAT_0000937f_1._4_1_ = s_Start_Date___00006413[0xd];
      DAT_0000937f_1._5_1_ = s_Start_Date___00006413[0xe];
      DAT_0000937f_1._6_1_ = s_Start_Date___00006413[0xf];
      DAT_00009387 = s_Start_Date___00006413[0x10];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x57c3;
      _memset(&DAT_00009388,0x20,8);
      DAT_00009390 = s_End_Date___00006425[0];
      DAT_00009390_1._0_1_ = s_End_Date___00006425[1];
      DAT_00009390_1._1_1_ = s_End_Date___00006425[2];
      DAT_00009390_1._2_1_ = s_End_Date___00006425[3];
      DAT_00009390_1._3_1_ = s_End_Date___00006425[4];
      DAT_00009390_1._4_1_ = s_End_Date___00006425[5];
      DAT_00009390_1._5_1_ = s_End_Date___00006425[6];
      DAT_00009390_1._6_1_ = s_End_Date___00006425[7];
      DAT_00009398 = s_End_Date___00006425[8];
      DAT_00009398_1._0_1_ = s_End_Date___00006425[9];
      DAT_00009398_1._1_1_ = s_End_Date___00006425[10];
      DAT_00009398_1._2_1_ = s_End_Date___00006425[0xb];
      DAT_00009398_1._3_1_ = s_End_Date___00006425[0xc];
      DAT_00009398_1._4_1_ = s_End_Date___00006425[0xd];
      DAT_00009398_1._5_1_ = s_End_Date___00006425[0xe];
      DAT_00009398_1._6_1_ = s_End_Date___00006425[0xf];
      DAT_000093a0 = s_End_Date___00006425[0x10];
      DAT_000093a0_1._0_1_ = s_End_Date___00006425[0x11];
      DAT_000093a0_1._1_1_ = s_End_Date___00006425[0x12];
      DAT_000093a0_1._2_1_ = s_End_Date___00006425[0x13];
      DAT_000093a4 = s_End_Date___00006425[0x14];
      DAT_000093a4_1 = s_End_Date___00006425[0x15];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5816;
      _memset(&DAT_000093a6,0x20,8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5835;
      _memcpy(&DAT_000093ae," Account     ----------Name----------",0x25);
      DAT_000093d3 = s_Type_00006462[0];
      DAT_000093d3_1._0_1_ = s_Type_00006462[1];
      DAT_000093d3_1._1_1_ = s_Type_00006462[2];
      DAT_000093d3_1._2_1_ = s_Type_00006462[3];
      DAT_000093d3_1._3_1_ = s_Type_00006462[4];
      DAT_000093d3_1._4_1_ = s_Type_00006462[5];
      DAT_000093d3_1._5_1_ = s_Type_00006462[6];
      DAT_000093d3_1._6_1_ = s_Type_00006462[7];
      DAT_000093db = s_Type_00006462[8];
      DAT_000093db_1._0_1_ = s_Type_00006462[9];
      DAT_000093db_1._1_1_ = s_Type_00006462[10];
      DAT_000093db_1._2_1_ = s_Type_00006462[0xb];
      DAT_000093db_1._3_1_ = s_Type_00006462[0xc];
      DAT_000093db_1._4_1_ = s_Type_00006462[0xd];
      DAT_000093db_1._5_1_ = s_Type_00006462[0xe];
      DAT_000093db_1._6_1_ = s_Type_00006462[0xf];
      DAT_000093e3 = s_Type_00006462[0x10];
      DAT_000093e3_1 = s_Type_00006462[0x11];
      DAT_000093e5 = s_Type_00006462[0x12];
      DAT_000093e6 = s___Debit_____Credit__00006476[0];
      DAT_000093e6_1._0_1_ = s___Debit_____Credit__00006476[1];
      DAT_000093e6_1._1_1_ = s___Debit_____Credit__00006476[2];
      DAT_000093e6_1._2_1_ = s___Debit_____Credit__00006476[3];
      DAT_000093e6_1._3_1_ = s___Debit_____Credit__00006476[4];
      DAT_000093e6_1._4_1_ = s___Debit_____Credit__00006476[5];
      DAT_000093e6_1._5_1_ = s___Debit_____Credit__00006476[6];
      DAT_000093e6_1._6_1_ = s___Debit_____Credit__00006476[7];
      DAT_000093ee = s___Debit_____Credit__00006476[8];
      DAT_000093ee_1._0_1_ = s___Debit_____Credit__00006476[9];
      DAT_000093ee_1._1_1_ = s___Debit_____Credit__00006476[10];
      DAT_000093ee_1._2_1_ = s___Debit_____Credit__00006476[0xb];
      DAT_000093ee_1._3_1_ = s___Debit_____Credit__00006476[0xc];
      DAT_000093ee_1._4_1_ = s___Debit_____Credit__00006476[0xd];
      DAT_000093ee_1._5_1_ = s___Debit_____Credit__00006476[0xe];
      DAT_000093ee_1._6_1_ = s___Debit_____Credit__00006476[0xf];
      DAT_000093f6 = s___Debit_____Credit__00006476[0x10];
      DAT_000093f6_1._0_1_ = s___Debit_____Credit__00006476[0x11];
      DAT_000093f6_1._1_1_ = s___Debit_____Credit__00006476[0x12];
      DAT_000093f6_1._2_1_ = s___Debit_____Credit__00006476[0x13];
      DAT_000093f6_1._3_1_ = s___Debit_____Credit__00006476[0x14];
      DAT_000093f6_1._4_1_ = s___Debit_____Credit__00006476[0x15];
      DAT_000093f6_1._5_1_ = s___Debit_____Credit__00006476[0x16];
      DAT_000093f6_1._6_1_ = s___Debit_____Credit__00006476[0x17];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x58a8;
      _cob_move(&_cob_all_zero,&_irs040__f_185);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x58c5;
      _memset(&DAT_00009404,0x20,6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x58e2;
      _memset(&DAT_0000940a,0x20,0x18);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x58ff;
      _memset(&DAT_00009422,0x20,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x591c;
      _memset(&DAT_00009426,0x20,0x10);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x592f;
      _cob_move(&_cob_all_zero,&_irs040__f_190);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5942;
      _cob_move(&_cob_all_zero,&_irs040__f_191);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x595f;
      _memset(&DAT_0000944e,0x20,0x39);
      DAT_00009487 = s_________________________0000648f[0];
      DAT_00009487_1._0_1_ = s_________________________0000648f[1];
      DAT_00009487_1._1_1_ = s_________________________0000648f[2];
      DAT_00009487_1._2_1_ = s_________________________0000648f[3];
      DAT_00009487_1._3_1_ = s_________________________0000648f[4];
      DAT_00009487_1._4_1_ = s_________________________0000648f[5];
      DAT_00009487_1._5_1_ = s_________________________0000648f[6];
      DAT_00009487_1._6_1_ = s_________________________0000648f[7];
      DAT_0000948f = s_________________________0000648f[8];
      DAT_0000948f_1._0_1_ = s_________________________0000648f[9];
      DAT_0000948f_1._1_1_ = s_________________________0000648f[10];
      DAT_0000948f_1._2_1_ = s_________________________0000648f[0xb];
      DAT_0000948f_1._3_1_ = s_________________________0000648f[0xc];
      DAT_0000948f_1._4_1_ = s_________________________0000648f[0xd];
      DAT_0000948f_1._5_1_ = s_________________________0000648f[0xe];
      DAT_0000948f_1._6_1_ = s_________________________0000648f[0xf];
      DAT_00009497 = s_________________________0000648f[0x10];
      DAT_00009497_1._0_1_ = s_________________________0000648f[0x11];
      DAT_00009497_1._1_1_ = s_________________________0000648f[0x12];
      DAT_00009497_1._2_1_ = s_________________________0000648f[0x13];
      DAT_0000949b = s_________________________0000648f[0x14];
      DAT_0000949b_1 = s_________________________0000648f[0x15];
      DAT_0000949d = s_________________________0000648f[0x16];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x59b4;
      _cob_move(&_cob_all_zero,&_irs040__f_197);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x59d1;
      _memset(&DAT_000094a2,0x20,0x25);
      DAT_000094c7 = s_T_o_t_a_l_000064a7[0];
      DAT_000094c7_1._0_1_ = s_T_o_t_a_l_000064a7[1];
      DAT_000094c7_1._1_1_ = s_T_o_t_a_l_000064a7[2];
      DAT_000094c7_1._2_1_ = s_T_o_t_a_l_000064a7[3];
      DAT_000094c7_1._3_1_ = s_T_o_t_a_l_000064a7[4];
      DAT_000094c7_1._4_1_ = s_T_o_t_a_l_000064a7[5];
      DAT_000094c7_1._5_1_ = s_T_o_t_a_l_000064a7[6];
      DAT_000094c7_1._6_1_ = s_T_o_t_a_l_000064a7[7];
      DAT_000094cf = s_T_o_t_a_l_000064a7[8];
      DAT_000094cf_1._0_1_ = s_T_o_t_a_l_000064a7[9];
      DAT_000094cf_1._1_1_ = s_T_o_t_a_l_000064a7[10];
      DAT_000094cf_1._2_1_ = s_T_o_t_a_l_000064a7[0xb];
      DAT_000094d3 = s_T_o_t_a_l_000064a7[0xc];
      DAT_000094d3_1 = s_T_o_t_a_l_000064a7[0xd];
      DAT_000094d5 = s_T_o_t_a_l_000064a7[0xe];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5a18;
      _cob_move(&_cob_all_zero,&_irs040__f_200);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5a2b;
      _cob_move(&_cob_all_zero,&_irs040__f_201);
      _irs040__b_202 = s_SY008_Note_message___Hit_return_000064b7[0];
      _irs040__b_202_1._0_1_ = s_SY008_Note_message___Hit_return_000064b7[1];
      _irs040__b_202_1._1_1_ = s_SY008_Note_message___Hit_return_000064b7[2];
      _irs040__b_202_1._2_1_ = s_SY008_Note_message___Hit_return_000064b7[3];
      _irs040__b_202_1._3_1_ = s_SY008_Note_message___Hit_return_000064b7[4];
      _irs040__b_202_1._4_1_ = s_SY008_Note_message___Hit_return_000064b7[5];
      _irs040__b_202_1._5_1_ = s_SY008_Note_message___Hit_return_000064b7[6];
      _irs040__b_202_1._6_1_ = s_SY008_Note_message___Hit_return_000064b7[7];
      DAT_000094f8 = s_SY008_Note_message___Hit_return_000064b7[8];
      DAT_000094f8_1._0_1_ = s_SY008_Note_message___Hit_return_000064b7[9];
      DAT_000094f8_1._1_1_ = s_SY008_Note_message___Hit_return_000064b7[10];
      DAT_000094f8_1._2_1_ = s_SY008_Note_message___Hit_return_000064b7[0xb];
      DAT_000094f8_1._3_1_ = s_SY008_Note_message___Hit_return_000064b7[0xc];
      DAT_000094f8_1._4_1_ = s_SY008_Note_message___Hit_return_000064b7[0xd];
      DAT_000094f8_1._5_1_ = s_SY008_Note_message___Hit_return_000064b7[0xe];
      DAT_000094f8_1._6_1_ = s_SY008_Note_message___Hit_return_000064b7[0xf];
      DAT_00009500 = s_SY008_Note_message___Hit_return_000064b7[0x10];
      DAT_00009500_1._0_1_ = s_SY008_Note_message___Hit_return_000064b7[0x11];
      DAT_00009500_1._1_1_ = s_SY008_Note_message___Hit_return_000064b7[0x12];
      DAT_00009500_1._2_1_ = s_SY008_Note_message___Hit_return_000064b7[0x13];
      DAT_00009500_1._3_1_ = s_SY008_Note_message___Hit_return_000064b7[0x14];
      DAT_00009500_1._4_1_ = s_SY008_Note_message___Hit_return_000064b7[0x15];
      DAT_00009500_1._5_1_ = s_SY008_Note_message___Hit_return_000064b7[0x16];
      DAT_00009500_1._6_1_ = s_SY008_Note_message___Hit_return_000064b7[0x17];
      DAT_00009508 = s_SY008_Note_message___Hit_return_000064b7[0x18];
      DAT_00009508_1._0_1_ = s_SY008_Note_message___Hit_return_000064b7[0x19];
      DAT_00009508_1._1_1_ = s_SY008_Note_message___Hit_return_000064b7[0x1a];
      DAT_00009508_1._2_1_ = s_SY008_Note_message___Hit_return_000064b7[0x1b];
      DAT_00009508_1._3_1_ = s_SY008_Note_message___Hit_return_000064b7[0x1c];
      DAT_00009508_1._4_1_ = s_SY008_Note_message___Hit_return_000064b7[0x1d];
      DAT_00009508_1._5_1_ = s_SY008_Note_message___Hit_return_000064b7[0x1e];
      DAT_00009508_1._6_1_ = s_SY008_Note_message___Hit_return_000064b7[0x1f];
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5a7f;
      _memcpy(&DAT_00009510,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5a9b;
      _memcpy(&DAT_0000953f,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5aba;
      _memcpy(&DAT_00009572,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5ad9;
      _memcpy(&DAT_000095a2,"IR914 Error on irspostingMT processing, Fs-reply = ",0x33);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5af8;
      _memcpy(&DAT_000095d5,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5b17;
      _memcpy(&DAT_00009606,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5b36;
      _memcpy(&DAT_00009638,"IR040 End of listing. Hit return for Menu.",0x2a);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5b4c;
      _memset(&_irs040__b_542,0x30,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5b60;
      _cob_file_malloc(&_irs040__h_PRINT_FILE,0,0);
      *_irs040__h_PRINT_FILE = "print-file";
      _irs040__h_PRINT_FILE[1] = &_irs040__h_PRINT_FILE_status;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5b99;
      _memset(&_irs040__h_PRINT_FILE_status,0x30,2);
      _irs040__h_PRINT_FILE[2] = &_c_49;
      _irs040__h_PRINT_FILE[3] = &_irs040__f_18;
      _irs040__h_PRINT_FILE[4] = 0;
      _irs040__h_PRINT_FILE[10] = 0;
      _irs040__h_PRINT_FILE[0xb] = 0x50;
      _irs040__h_PRINT_FILE[6] = 0;
      *(undefined1 *)((long)_irs040__h_PRINT_FILE + 0x6c) = 1;
      *(undefined1 *)((long)_irs040__h_PRINT_FILE + 0x6d) = 1;
      *(undefined1 *)((long)_irs040__h_PRINT_FILE + 0x6e) = 0;
      *(undefined1 *)((long)_irs040__h_PRINT_FILE + 0x6f) = 0;
      *(undefined1 *)(_irs040__h_PRINT_FILE + 0xe) = 0;
      *(undefined1 *)((long)_irs040__h_PRINT_FILE + 0x7c) = 0;
      *(undefined1 *)(_irs040__h_PRINT_FILE + 0xf) = 0;
      _dc_3 = &_kc_3;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5c60;
      _cob_decimal_init(&_kc_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5c73;
      _cob_decimal_set_field(_dc_3,&_c_3);
      _dc_2 = &_kc_2;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5c8d;
      _cob_decimal_init(&_kc_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5ca0;
      _cob_decimal_set_field(_dc_2,&_c_2);
      _dc_1 = &_kc_1;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5cba;
      _cob_decimal_init(&_kc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x5ccd;
      _cob_decimal_set_field(_dc_1,&_c_1);
      _irs040__initialized = 1;
LAB_000008ce:
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8e8;
      _cob_decimal_alloc(2,&local_1070,&local_1078);
      *(int *)(_irs040__module + 0xc) = (int)_irs040__module[0xc] + 1;
      __irs040__last_b_211 = local_1050;
      __irs040__last_b_239 = local_1058;
      __irs040__last_b_497 = local_1060;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x930;
      _cob_screen_line_col(&_irs040__f_25,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x948;
      iVar3 = _cob_cmp_numdisp(&_irs040__b_24,3,0x18,0);
      if (iVar3 < 0) {
        _irs040__b_24 = s_024_0000628f[0];
        _irs040__b_24_1 = s_024_0000628f[1];
        DAT_000089d2 = s_024_0000628f[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97a;
        _cob_move(&_c_4,&_irs040__f_26);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98f;
        _cob_move(&_irs040__f_25,&_irs040__f_26);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a4;
      _cob_decimal_set_ullint(local_1070,DAT_000089d3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9b7;
      _cob_decimal_sub(local_1070,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9cc;
      _cob_decimal_get_field(local_1070,&_irs040__f_29,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e1;
      _cob_decimal_set_ullint(local_1070,DAT_000089d3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9f4;
      _cob_decimal_sub(local_1070,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa09;
      _cob_decimal_get_field(local_1070,&_irs040__f_28,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa1e;
      _cob_decimal_set_ullint(local_1070,DAT_000089d3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa31;
      _cob_decimal_sub(local_1070,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa46;
      _cob_decimal_get_field(local_1070,&_irs040__f_27,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa59;
      _cob_set_environment(&_c_5,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa6c;
      _cob_set_environment(&_c_7,&_c_6);
      _DAT_00008778 = local_1050 + 0x1b;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa93;
      _cob_move(&_irs040__f_235,&_irs040__f_22);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa9f;
      _cob_accept_time(&_irs040__f_54);
      if (CONCAT44(uRam0000000000008a44,CONCAT22(DAT_00008a42,DAT_00008a40)) != 0x3030303030303030)
      {
        DAT_00008a48._0_3_ = CONCAT21(DAT_00008a40,(undefined1)DAT_00008a48);
        DAT_00008a4c = DAT_00008a42;
        _DAT_0000934f = DAT_00008a48;
        _DAT_00009353 = DAT_00008a42;
      }
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb10;
        _memset(&DAT_000089de,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb2a;
        _memset(&DAT_000089e7,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb44;
        _memset(&DAT_00008a39,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb6c;
        _cob_display_field(&_irs040__f_19,0x400,"pf",&_c_8,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb9a;
        _cob_display_field(&_c_9,0,"pfb",&_c_10,&_c_1,&_c_11);
        _DAT_00008760 = local_1050;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbcf;
        _cob_display_field(&_irs040__f_212,0,"pf",&_c_12,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbf6;
        _cob_display_field(&_c_13,0,"pf",&_c_14,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc1d;
        _cob_display_field(&_c_15,0,"pf",&_c_16,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc44;
        _cob_display_field(&_c_17,0,"pf",&_c_18,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc6b;
        _cob_display_field(&_c_19,0,"pf",&_c_20,&_c_2);
        DAT_000089d8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc93;
        _cob_accept_field(&_irs040__f_31,0x10,"p",&_c_21);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xca3;
        uVar4 = _cob_intr_upper_case(0,0,&_irs040__f_31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb2;
        _cob_move(uVar4,&_irs040__f_33);
        if (DAT_000089da == ' ') goto LAB_00002b47;
      } while ((DAT_000089da != 'S') && (DAT_000089da != 'D'));
      if (DAT_000089da == 'S') {
        DAT_0000932d = s_Summary_000062a5[0];
        DAT_0000932d_1._0_1_ = s_Summary_000062a5[1];
        DAT_0000932d_1._1_1_ = s_Summary_000062a5[2];
        DAT_0000932d_1._2_1_ = s_Summary_000062a5[3];
        DAT_0000932d_1._3_1_ = s_Summary_000062a5[4];
        DAT_0000932d_1._4_1_ = s_Summary_000062a5[5];
        DAT_0000932d_1._5_1_ = s_Summary_000062a5[6];
        DAT_0000932d_1._6_1_ = s_Summary_000062a5[7];
      }
      else {
        DAT_0000932d = s_Detail_000062ae[0];
        DAT_0000932d_1._0_1_ = s_Detail_000062ae[1];
        DAT_0000932d_1._1_1_ = s_Detail_000062ae[2];
        DAT_0000932d_1._2_1_ = s_Detail_000062ae[3];
        DAT_0000932d_1._3_1_ = s_Detail_000062ae[4];
        DAT_0000932d_1._4_1_ = s_Detail_000062ae[5];
        DAT_0000932d_1._5_1_ = s_Detail_000062ae[6];
        DAT_0000932d_1._6_1_ = s_Detail_000062ae[7];
      }
      do {
        DAT_000089d8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd40;
        _cob_accept_field(&_irs040__f_31,0x10,"p",&_c_22);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd50;
        uVar4 = _cob_intr_upper_case(0,0,&_irs040__f_31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd5f;
        _cob_move(uVar4,&_irs040__f_36);
        if (DAT_000089db == ' ') goto LAB_00002b47;
      } while ((DAT_000089db != 'Y') && (DAT_000089db != 'N'));
      do {
        DAT_000089d8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbd;
        _cob_accept_field(&_irs040__f_31,0x10,"p",&_c_23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcd;
        uVar4 = _cob_intr_upper_case(0,0,&_irs040__f_31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xddc;
        _cob_move(uVar4);
        if (DAT_000089d7 == 'D') break;
      } while (DAT_000089d7 != 'P');
      __irs040__b_162 = local_1050[1];
      uRam0000000000009318 = local_1050[2];
      _DAT_00009320 = local_1050[3];
      _DAT_0000935f = local_1050[4];
      uRam0000000000009367 = local_1050[5];
      _DAT_0000936f = local_1050[6];
      _DAT_00009388 = local_1050[0x13];
      _DAT_000093a6 = local_1050[0x14];
      _DAT_00009347 = *local_1050;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xe92;
      _memset(&DAT_00008a14,0,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xea9;
      _memset(&DAT_00008a18,0,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xec3;
      _memset(&DAT_00008a1c,0x30,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xedd;
      _memset(&DAT_00008a39,0x30,4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xef7;
      _memset(&DAT_00008a21,0x20,0x18);
      if ((DAT_000089d7 != 'D') && (DAT_000089d7 == 'P')) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1cbd;
        _cob_display_field(&_cob_all_space,0x400,"p",&_c_8);
        *(undefined4 *)(local_1080 + 3) = 0x18;
        local_1080[2] = &DAT_00001cf0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1d21;
        _memset(&DAT_000089e7,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1d3b;
        _memset(&DAT_000089de,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1d52;
        _cob_open(_irs040__h_PRINT_FILE,2,0,0);
        if ((int)local_1068[0xf] == 0) {
          DAT_00008a3e = 0x30;
          _DAT_000089dc = 0x3030;
          DAT_00008a3d = 0x30;
          *(undefined4 *)(local_1080 + 5) = 0x1a;
          local_1080[4] = &DAT_00001e06;
          local_1080 = local_1080 + 4;
          goto LAB_00002b5b;
        }
        *(undefined4 *)(local_1080 + 5) = 1;
        local_1080[4] = &DAT_00001da7;
        local_1080 = local_1080 + 4;
        goto LAB_00004f05;
      }
      *(undefined4 *)(local_1080 + 3) = 0x36;
      local_1080[2] = 0xf54;
      _DAT_000092de = 0x3130;
      DAT_000092e0 = 0x31;
      *(undefined4 *)(local_1080 + 5) = 0x23;
      local_1080[4] = &DAT_00003efa;
      local_1080 = local_1080 + 4;
      goto LAB_00003210;
    }
    local_1044 = 0xffffffff;
  }
LAB_00005e23:
  if (*(long *)PTR____stack_chk_guard_00007000 == local_10) {
    return (ulong)local_1044;
  }
LAB_00005e5a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00005e5f;
  ___stack_chk_fail();
LAB_00002b47:
  if (*_irs040__module != 0) {
    if ((int)_irs040__module[0xc] != 0) {
      *(int *)(_irs040__module + 0xc) = (int)_irs040__module[0xc] + -1;
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x4ef4;
    _cob_module_leave(_irs040__module);
    local_1044 = _irs040__b_2;
    goto LAB_00005e23;
  }
LAB_00002b5b:
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2b6e;
  _cob_add_int(&_irs040__f_39,1,0);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2b81;
  _cob_move(&_irs040__f_39,&_irs040__f_173);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2b9d;
  iVar3 = _cob_cmp_numdisp(&DAT_000089dc,2,1,0);
  if (iVar3 == 0) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2bb9;
    _cob_move(&_irs040__f_163,&_irs040__f_17);
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2bd8;
    _cob_write(_irs040__h_PRINT_FILE,&_irs040__f_17,0x110001,0,0);
    if ((int)local_1068[0xf] != 0) {
      *(undefined4 *)(local_1080 + 3) = 1;
      local_1080[2] = &LAB_00002c2d;
      local_1080 = local_1080 + 2;
      goto LAB_00004f05;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2c57;
    _cob_move(&_irs040__f_163,&_irs040__f_17);
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2c76;
    _cob_write(_irs040__h_PRINT_FILE,&_irs040__f_17,0x120000,0,0);
    if ((int)local_1068[0xf] != 0) {
      *(undefined4 *)(local_1080 + 3) = 1;
      local_1080[2] = &DAT_00002ccb;
      local_1080 = local_1080 + 2;
      goto LAB_00004f05;
    }
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2cf2;
  _cob_move(&_irs040__f_174,&_irs040__f_17);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x2d11;
  _cob_write(_irs040__h_PRINT_FILE,&_irs040__f_17,0x110002,0,0);
  if ((int)local_1068[0xf] == 0) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2d97;
    _memcpy(&_irs040__b_18,&DAT_000093ae,0x50);
    *(undefined8 *)((long)&local_10 + lVar2) = 0x2db6;
    _cob_write(_irs040__h_PRINT_FILE,&_irs040__f_17,0x110002,0,0);
    if ((int)local_1068[0xf] == 0) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x2e33;
      _memset(&_irs040__b_18,0x20,0x50);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x2e52;
      _cob_write(_irs040__h_PRINT_FILE,&_irs040__f_17,0x110001,0,0);
      if ((int)local_1068[0xf] == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2ecc;
        _cob_move(&_c_37,&_irs040__f_53);
        if (*(int *)(local_1080 + 1) != 0x1a) {
          *(undefined4 *)(local_1080 + 3) = 0x39;
          local_1080[2] = &DAT_00002f27;
          DAT_000092e0 = 0x30;
          _DAT_000092de = 0x3330;
          *(undefined4 *)(local_1080 + 5) = 0x23;
          local_1080[4] = &LAB_000040da;
          local_1080 = local_1080 + 4;
          goto LAB_00003210;
        }
        local_1088 = (code *)*local_1080;
        goto LAB_00005e51;
      }
      *(undefined4 *)(local_1080 + 3) = 1;
      local_1080[2] = &DAT_00002ea7;
      local_1080 = local_1080 + 2;
    }
    else {
      *(undefined4 *)(local_1080 + 3) = 1;
      local_1080[2] = &DAT_00002e0b;
      local_1080 = local_1080 + 2;
    }
  }
  else {
    *(undefined4 *)(local_1080 + 3) = 1;
    local_1080[2] = &DAT_00002d66;
    local_1080 = local_1080 + 2;
  }
LAB_00004f05:
  if ((*(byte *)(*local_1068 + 0x78) & 1) == 0) {
    if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00005e5a;
    *(undefined8 *)((long)&local_10 + lVar2) = 0x4f3c;
    _cob_fatal_error(0xb);
  }
  if (*(int *)(local_1080 + 1) == 1) {
    local_1088 = (code *)*local_1080;
    goto LAB_00005e51;
  }
  if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00005e5a;
  *(undefined8 *)((long)&local_10 + lVar2) = 0x4f80;
  _cob_fatal_error(3);
  if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00005e5a;
  *(undefined8 *)((long)&local_10 + lVar2) = 0x4fa1;
  _cob_fatal_error(3);
  goto LAB_00004fa1;
  while( true ) {
    DAT_00008f13 = 0x31;
    _DAT_00008790 = local_1058;
    local_38 = &_irs040__f_239;
    local_30 = &_irs040__f_152;
    local_28 = &_irs040__f_80;
    _DAT_000087a8 = local_1060;
    local_20 = &_irs040__f_497;
    local_18 = &_irs040__f_156;
    *(undefined4 *)((long)local_1068 + 0x7c) = 5;
    *(undefined4 *)((long)local_1068 + 0xac) = 0;
    if ((*(uint *)(local_1068 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1068 + 0xf) = 0;
    }
    bVar7 = true;
    if (_irs040__call_acasirsub3 != (code *)0x0) {
      bVar7 = (int)local_1068[0x12] == 1;
    }
    if (bVar7) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3472;
      _irs040__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x34a5;
    _irs040__b_2 = (*_irs040__call_acasirsub3)
                             (local_1058,&_irs040__b_151,&_irs040__b_80,local_1060,&_irs040__b_156);
    if (*(int *)(local_1080 + 1) == 0x24) {
      local_1088 = (code *)*local_1080;
      goto LAB_00005e51;
    }
    DAT_00008f13 = 0x31;
    _DAT_00008790 = local_1058;
    local_38 = &_irs040__f_239;
    local_30 = &_irs040__f_153;
    local_28 = &_irs040__f_80;
    _DAT_000087a8 = local_1060;
    local_20 = &_irs040__f_497;
    local_18 = &_irs040__f_156;
    *(undefined4 *)((long)local_1068 + 0x7c) = 5;
    *(undefined4 *)((long)local_1068 + 0xac) = 0;
    if ((*(uint *)(local_1068 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1068 + 0xf) = 0;
    }
    bVar7 = true;
    if (_irs040__call_acasirsub4 != (code *)0x0) {
      bVar7 = (int)local_1068[0x12] == 1;
    }
    if (bVar7) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x35d2;
      _irs040__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3609;
    _irs040__b_2 = (*_irs040__call_acasirsub4)
                             (local_1058,0x92f1,&_irs040__b_80,local_1060,&_irs040__b_156);
    if (*(int *)(local_1080 + 1) == 0x25) {
      local_1088 = (code *)*local_1080;
      goto LAB_00005e51;
    }
    DAT_00008f13 = 0x31;
    _DAT_00008790 = local_1058;
    local_38 = &_irs040__f_239;
    local_30 = &_irs040__f_155;
    local_28 = &_irs040__f_80;
    _DAT_000087a8 = local_1060;
    local_20 = &_irs040__f_497;
    local_18 = &_irs040__f_156;
    *(undefined4 *)((long)local_1068 + 0x7c) = 5;
    *(undefined4 *)((long)local_1068 + 0xac) = 0;
    if ((*(uint *)(local_1068 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1068 + 0xf) = 0;
    }
    bVar7 = true;
    if (_irs040__call_acasirsub5 != (code *)0x0) {
      bVar7 = (int)local_1068[0x12] == 1;
    }
    if (bVar7) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3736;
      _irs040__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x376d;
    _irs040__b_2 = (*_irs040__call_acasirsub5)
                             (local_1058,0x92f3,&_irs040__b_80,local_1060,&_irs040__b_156);
    if (*(int *)(local_1080 + 1) == 0x26) {
      local_1088 = (code *)*local_1080;
      goto LAB_00005e51;
    }
    _DAT_000092de = 0x3130;
    DAT_000092e0 = 0x32;
    puVar5 = local_1080 + 2;
    *(undefined4 *)(local_1080 + 3) = 0x21;
    *puVar5 = &LAB_000037dc;
    DAT_00008f13 = 0x31;
    _DAT_00008790 = local_1058;
    local_38 = &_irs040__f_239;
    local_30 = &_irs040__f_80;
    _DAT_000087a8 = local_1060;
    local_28 = &_irs040__f_497;
    local_20 = &_irs040__f_156;
    *(undefined4 *)((long)local_1068 + 0x7c) = 4;
    *(undefined4 *)((long)local_1068 + 0xac) = 0;
    if ((*(uint *)(local_1068 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1068 + 0xf) = 0;
    }
    bVar7 = true;
    if (_irs040__call_acas000 != (code *)0x0) {
      bVar7 = (int)local_1068[0x12] == 1;
    }
    if (bVar7) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3055;
      _irs040__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3081;
    _irs040__b_2 = (*_irs040__call_acas000)(local_1058,&_irs040__b_80,local_1060,&_irs040__b_156);
    if (*(int *)(local_1080 + 3) == 0x21) {
      local_1088 = (code *)*puVar5;
      goto LAB_00005e51;
    }
    DAT_00008f13 = 0x31;
    _DAT_00008790 = local_1058;
    local_38 = &_irs040__f_239;
    local_30 = &_irs040__f_154;
    local_28 = &_irs040__f_80;
    _DAT_000087a8 = local_1060;
    local_20 = &_irs040__f_497;
    local_18 = &_irs040__f_156;
    *(undefined4 *)((long)local_1068 + 0x7c) = 5;
    *(undefined4 *)((long)local_1068 + 0xac) = 0;
    if ((*(uint *)(local_1068 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1068 + 0xf) = 0;
    }
    bVar7 = true;
    if (_irs040__call_acas008 != (code *)0x0) {
      bVar7 = (int)local_1068[0x12] == 1;
    }
    if (bVar7) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x31ae;
      _irs040__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x31e5;
    _irs040__b_2 = (*_irs040__call_acas008)
                             (local_1058,0x92f2,&_irs040__b_80,local_1060,&_irs040__b_156);
    piVar1 = (int *)(local_1080 + 3);
    local_1080 = puVar5;
    if (*piVar1 == 0x22) break;
LAB_00003210:
    DAT_00008f13 = 0x31;
    _DAT_00008790 = local_1058;
    local_38 = &_irs040__f_239;
    local_30 = &_irs040__f_64;
    local_28 = &_irs040__f_80;
    _DAT_000087a8 = local_1060;
    local_20 = &_irs040__f_497;
    local_18 = &_irs040__f_156;
    *(undefined4 *)((long)local_1068 + 0x7c) = 5;
    *(undefined4 *)((long)local_1068 + 0xac) = 0;
    if ((*(uint *)(local_1068 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1068 + 0xf) = 0;
    }
    bVar7 = true;
    if (_irs040__call_acasirsub1 != (code *)0x0) {
      bVar7 = (int)local_1068[0x12] == 1;
    }
    if (bVar7) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3312;
      _irs040__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3345;
    _irs040__b_2 = (*_irs040__call_acasirsub1)
                             (local_1058,&_irs040__b_64,&_irs040__b_80,local_1060,&_irs040__b_156);
    if (*(int *)(local_1080 + 1) == 0x23) {
      local_1088 = (code *)*local_1080;
      goto LAB_00005e51;
    }
  }
  local_1088 = (code *)*puVar5;
LAB_00005e51:
                    /* WARNING: Could not recover jumptable at 0x00005e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*local_1088)();
  return uVar6;
}


// ========================================
// Function: _irs040_module_init
// Address:  00005e60
// ========================================

void _irs040_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs040";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:13";
  *(char **)(param_1 + 0x20) = "irs040.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0d;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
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
// Address:  00005fcf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00008000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00005fd5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00008008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005fdb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00008010)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  00005fe1
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00008018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00005fe7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00008020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00005fed
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00008028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005ff3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00008030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005ff9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005ff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00008038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00005fff
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00008040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00006005
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00008048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000600b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000600b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00008050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00006011
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006011. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00008058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00006017
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00008060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000601d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000601d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00008068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00006023
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00008070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00006029
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006029. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00008078)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000602f
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000602f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00008080)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00006035
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00008088)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000603b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000603b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00008090)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00006041
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00008098)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00006047
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000080a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000604d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000604d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000080a8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00006053
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000080b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00006059
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000080b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000605f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000605f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000080c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00006065
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000080c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000606b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000606b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000080d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00006071
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006071. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000080d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00006077
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000080e0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000607d
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000607d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000080e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00006083
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006083. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000080f0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00006089
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006089. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000080f8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000608f
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000608f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00008100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00006095
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006095. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00008108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000609b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000609b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00008110)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000060a1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000060a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00008118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000060a7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000060a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00008120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
