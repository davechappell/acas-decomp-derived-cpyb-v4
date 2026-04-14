// Ghidra decompiled output for: common_xl150.dylib
// Decompiled at: Mon Apr 06 14:09:24 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("xl150.cbl","3.2",0);
  return;
}


// ========================================
// Function: _xl150
// Address:  00000710
// ========================================

void _xl150(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _xl150_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _xl150_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _xl150_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long param_6)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 *local_1290;
  undefined8 local_1270;
  undefined *local_1268;
  undefined *local_1260;
  undefined8 local_1258;
  undefined8 local_1250;
  undefined8 local_1248;
  undefined8 local_1238;
  undefined8 local_1230;
  undefined1 local_1228 [8];
  long local_1220;
  undefined8 local_1218;
  undefined8 local_1210;
  undefined8 local_1208;
  undefined8 local_1200;
  int local_11f8;
  uint local_11f4;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x7fe;
  local_11f8 = param_1;
  auVar6 = ____chkstk_darwin();
  local_1208 = auVar6._8_8_;
  lVar2 = -auVar6._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0001a008;
  local_1230 = 0;
  local_1238 = 0;
  local_1248 = 0;
  local_1250 = 0;
  local_1258 = 0;
  local_1220 = param_6;
  local_1218 = param_5;
  local_1210 = param_4;
  local_1200 = param_2;
  if (local_11f8 < 0) {
    if (local_11f8 == -10) {
      local_11f4 = 0;
    }
    else {
      if (local_11f8 != -0x14) {
        if (_xl150__initialized == 0) {
          local_11f4 = 0;
          goto LAB_0001866c;
        }
        if ((_xl150__module != 0) && (*(int *)(_xl150__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0001a008 != local_10) goto LAB_000186a3;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1842f;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_xl150__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x18456;
          _cob_close(_xl150__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18466;
        _cob_file_free(&_xl150__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_xl150__h_TEMP_SALES_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1848d;
          _cob_close(_xl150__h_TEMP_SALES_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1849d;
        _cob_file_free(&_xl150__h_TEMP_SALES_FILE,0);
        if (*(char *)((long)_xl150__h_TEMP_PURCHASE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x184c4;
          _cob_close(_xl150__h_TEMP_PURCHASE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x184d4;
        _cob_file_free(&_xl150__h_TEMP_PURCHASE_FILE,0);
        if (*(char *)((long)_xl150__h_TEMP_INVOICE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x184fb;
          _cob_close(_xl150__h_TEMP_INVOICE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1850b;
        _cob_file_free(&_xl150__h_TEMP_INVOICE_FILE,0);
        _xl150__call_acas032 = 0;
        _xl150__call_acas030 = 0;
        _xl150__call_acas029 = 0;
        _xl150__call_acas026 = 0;
        _xl150__call_acas023 = 0;
        _xl150__call_acas022 = 0;
        _xl150__call_acas019 = 0;
        _xl150__call_acas017 = 0;
        _xl150__call_acas016 = 0;
        _xl150__call_acas015 = 0;
        _xl150__call_acas014 = 0;
        _xl150__call_acas013 = 0;
        _xl150__call_acas012 = 0;
        _xl150__call_acas011 = 0;
        _xl150__call_acas010 = 0;
        _xl150__call_acas008 = 0;
        _xl150__call_acas007 = 0;
        _xl150__call_acas006 = 0;
        _xl150__call_acas005 = 0;
        _xl150__call_acas004 = 0;
        _xl150__call_acas000 = 0;
        __xl150__call_maps04 = 0;
        _xl150__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18613;
        _cob_module_free(&_xl150__module);
        _xl150__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x18629;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x18640;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x18657;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11f4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x8cb;
    iVar3 = _cob_module_global_enter(&_xl150__module,local_1228,0,local_11f8,0);
    if (iVar3 == 0) {
      *(undefined1 **)(_xl150__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00016621;
      if (_xl150__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1664e;
        _xl150_module_init(_xl150__module);
        *(undefined8 *)(_xl150__module + 0x38) = 0;
        *(undefined **)(_xl150__module + 0x40) = &_xl150__f_1165;
        *(undefined8 *)(_xl150__module + 0x48) = 0;
        *(undefined8 *)(_xl150__module + 0x98) = 0;
        *(undefined8 *)(_xl150__module + 0xa0) = 0;
        *(undefined8 *)(_xl150__module + 0xa8) = 0;
        *(undefined8 *)(_xl150__module + 0xb0) = 0;
        *(undefined8 *)(_xl150__module + 0xc0) = 0;
        *(undefined8 *)(_xl150__module + 0xb8) = 0;
        *(undefined8 *)(_xl150__module + 200) = 0;
        *(undefined8 *)(_xl150__module + 0xd0) = 0;
        *(undefined8 *)(_xl150__module + 0xd8) = 0;
        *(undefined8 *)(_xl150__module + 0xe0) = 0;
        *(undefined8 *)(_xl150__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16750;
        _cob_set_cancel(_xl150__module);
        _xl150__b_2 = 0;
        _xl150__b_116 = s_xl150__3_02_08__00019282[0];
        _xl150__b_116_1._0_1_ = s_xl150__3_02_08__00019282[1];
        _xl150__b_116_1._1_1_ = s_xl150__3_02_08__00019282[2];
        _xl150__b_116_1._2_1_ = s_xl150__3_02_08__00019282[3];
        _xl150__b_116_1._3_1_ = s_xl150__3_02_08__00019282[4];
        _xl150__b_116_1._4_1_ = s_xl150__3_02_08__00019282[5];
        _xl150__b_116_1._5_1_ = s_xl150__3_02_08__00019282[6];
        _xl150__b_116_1._6_1_ = s_xl150__3_02_08__00019282[7];
        DAT_0001c0f8 = s_xl150__3_02_08__00019282[8];
        DAT_0001c0f8_1._0_1_ = s_xl150__3_02_08__00019282[9];
        DAT_0001c0f8_1._1_1_ = s_xl150__3_02_08__00019282[10];
        DAT_0001c0f8_1._2_1_ = s_xl150__3_02_08__00019282[0xb];
        DAT_0001c0f8_1._3_1_ = s_xl150__3_02_08__00019282[0xc];
        DAT_0001c0f8_1._4_1_ = s_xl150__3_02_08__00019282[0xd];
        DAT_0001c0f8_1._5_1_ = s_xl150__3_02_08__00019282[0xe];
        DAT_0001c0f8_1._6_1_ = s_xl150__3_02_08__00019282[0xf];
        _xl150__b_117 = '/';
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16793;
        _memset(&_xl150__b_118,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167a9;
        _memset(&_xl150__b_119,0x20,500);
        _xl150__b_120 = 0x30;
        _xl150__b_121 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167cd;
        _memset(&_xl150__b_122,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167e3;
        _memset(&_xl150__b_123,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167f9;
        _memset(&_xl150__b_125,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1680f;
        _memset(&_xl150__b_126,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16825;
        _memset(&_xl150__b_127,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1683c;
        _memset(&DAT_0001cb8a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16852;
        _memset(&_xl150__b_152,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16869;
        _memset(&DAT_0001cb93,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16883;
        _memset(&DAT_0001cb97,0x30,2);
        DAT_0001cb99 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168a4;
        _memset(&DAT_0001cb9a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168be;
        _memset(&DAT_0001cba2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168db;
        _memset(&DAT_0001cdaf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168f8;
        _memset(&DAT_0001cfbc,0x20,0x16);
        DAT_0001cfd2 = 0x20;
        DAT_0001cfd3 = 0x30;
        DAT_0001cfd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1692a;
        _memset(&DAT_0001cfd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16947;
        _memset(&DAT_0001cfd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16964;
        _memset(&DAT_0001cfdd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16981;
        _memset(&DAT_0001d1dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1699e;
        _memset(&DAT_0001d1e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x169bb;
        _memset(&DAT_0001d222,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x169d8;
        _memset(&DAT_0001d309,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x169f5;
        _memset(&DAT_0001d30b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a12;
        _memset(&DAT_0001d312,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a2f;
        _memset(&DAT_0001d31e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a4c;
        _memset(&DAT_0001d32a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a69;
        _memset(&DAT_0001d336,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a86;
        _memset(&DAT_0001d356,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16aa3;
        _memset(&DAT_0001d396,0x20,5);
        DAT_0001d39b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16ac7;
        _memset(&DAT_0001d39c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16add;
        _memset(&_xl150__b_223,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16af7;
        _memset(&DAT_0001d3b3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b11;
        _memset(&DAT_0001d3b9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b28;
        _memset(&DAT_0001d3d4,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b34;
        _cob_set_packed_zero(&_xl150__f_235);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b40;
        _cob_set_packed_zero(&_xl150__f_236);
        local_1270 = 6;
        local_1268 = &DAT_0001d3ec;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b77;
        _cob_set_packed_zero(&local_1270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b8d;
        _memset(&_xl150__b_238,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16baa;
        _memset(&DAT_0001d4c1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16bc7;
        _memset(&DAT_0001d4c9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16be4;
        _memset(&DAT_0001d4cc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16bfe;
        _memset(&DAT_0001d4ce,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16c0a;
        _cob_set_packed_zero(&_xl150__f_277);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16c16;
        _cob_set_packed_zero(&_xl150__f_278);
        local_1270 = 6;
        local_1268 = &DAT_0001d504;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16c4f;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 6;
        local_1268 = &DAT_0001d50a;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16c88;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 6;
        local_1268 = &DAT_0001d510;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16cc1;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 6;
        local_1268 = &DAT_0001d516;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16cfa;
        _cob_set_packed_zero(&local_1270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d06;
        _cob_set_packed_zero(&_xl150__f_286);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d23;
        _memset(&DAT_0001d522,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d40;
        _memset(&DAT_0001d526,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d56;
        _memset(&_xl150__b_291,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d6c;
        _memset(&_xl150__b_370,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d86;
        _memset(&DAT_0001d5ba,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d9d;
        _memset(&DAT_0001d5c1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16db7;
        _memset(&DAT_0001d5c5,0x20,10);
        DAT_0001d5cf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16dd8;
        _memset(&DAT_0001d5d0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16dee;
        _memset(&_xl150__b_449,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e08;
        _memset(&DAT_0001d648,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e22;
        _memset(&DAT_0001d64a,0x20,6);
        DAT_0001d650 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e40;
        _memset(&DAT_0001d651,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e5a;
        _memset(&DAT_0001d655,0x20,10);
        DAT_0001d65f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e7b;
        _memset(&DAT_0001d660,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e95;
        _memset(&DAT_0001d66a,0x20,0x20);
        local_1270 = 5;
        local_1268 = &DAT_0001d68a;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16ecc;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d68f;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16f03;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d694;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16f3a;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d699;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16f71;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d69e;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16fa8;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d6a3;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16fdf;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d6a8;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17016;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d6ad;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1704d;
        _cob_set_packed_zero(&local_1270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17067;
        _memset(&DAT_0001d6b2,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1707e;
        _memset(&DAT_0001d6b8,0,0xf);
        DAT_0001d6c7 = 0x20;
        DAT_0001d6c8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x170a2;
        _memset(&_xl150__b_502,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x170bc;
        _memset(&DAT_0001d6da,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x170d3;
        _memset(&DAT_0001d6e9,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x170ed;
        _memset(&DAT_0001d6eb,0x20,0x21);
        local_1270 = 5;
        local_1268 = &DAT_0001d70c;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17124;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001d711;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1715b;
        _cob_set_packed_zero(&local_1270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17172;
        _memset(&DAT_0001d716,0,2);
        local_1270 = 5;
        local_1268 = &DAT_0001d718;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x171a9;
        _cob_set_packed_zero(&local_1270);
        DAT_0001d71d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x171ca;
        _memset(&DAT_0001d71e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x171fb;
        ___memcpy_chk(&DAT_0001d720,&_xl150__b_502,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17221;
        ___memcpy_chk(&DAT_0001d770,&_xl150__b_502,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17247;
        ___memcpy_chk(&DAT_0001d810,&_xl150__b_502,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1726d;
        ___memcpy_chk(&DAT_0001d950,&_xl150__b_502,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17293;
        ___memcpy_chk(&DAT_0001dbd0,&_xl150__b_502,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x172b9;
        ___memcpy_chk(&DAT_0001e0d0,&_xl150__b_502,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x172cf;
        _memset(&_xl150__b_520,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x172e9;
        _memset(&DAT_0001e357,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17303;
        _memset(&DAT_0001e359,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1731d;
        _memset(&DAT_0001e413,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17329;
        _cob_set_packed_zero(&_xl150__f_547);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17335;
        _cob_set_packed_zero(&_xl150__f_548);
        local_1270 = 6;
        local_1268 = &DAT_0001e44e;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1736e;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 6;
        local_1268 = &DAT_0001e454;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x173a7;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 6;
        local_1268 = &DAT_0001e45a;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x173e0;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 6;
        local_1268 = &DAT_0001e460;
        local_1260 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17419;
        _cob_set_packed_zero(&local_1270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17425;
        _cob_set_packed_zero(&_xl150__f_556);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17442;
        _memset(&DAT_0001e46c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1745f;
        _memset(&DAT_0001e470,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17475;
        _memset(&_xl150__b_559,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1748b;
        _memset(&_xl150__b_604,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x174a5;
        _memset(&DAT_0001e50a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x174bc;
        _memset(&DAT_0001e511,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x174d6;
        _memset(&DAT_0001e515,0x20,10);
        DAT_0001e51f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x174f7;
        _memset(&DAT_0001e520,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1750d;
        _memset(&_xl150__b_664,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17527;
        _memset(&DAT_0001e578,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17541;
        _memset(&DAT_0001e57a,0x20,6);
        DAT_0001e580 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1755f;
        _memset(&DAT_0001e581,0,4);
        DAT_0001e585 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17580;
        _memset(&DAT_0001e586,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1759a;
        _memset(&DAT_0001e588,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x175b1;
        _memset(&DAT_0001e58b,0,4);
        DAT_0001e58f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x175d2;
        _memset(&DAT_0001e590,0x20,10);
        local_1270 = 5;
        local_1268 = &DAT_0001e59a;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17609;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e59f;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17640;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e5a4;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17677;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e5a9;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x176ae;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e5ae;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x176e5;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e5b3;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1771c;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e5b8;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17753;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e5bd;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1778a;
        _cob_set_packed_zero(&local_1270);
        DAT_0001e5c2 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x177a8;
        _memset(&DAT_0001e5c3,0,0xf);
        DAT_0001e5d2 = 0x20;
        DAT_0001e5d3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x177cc;
        _memset(&_xl150__b_710,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x177e6;
        _memset(&DAT_0001e5ea,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x177fd;
        _memset(&DAT_0001e5fb,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17817;
        _memset(&DAT_0001e5fd,0x20,0x1b);
        local_1270 = 5;
        local_1268 = &DAT_0001e618;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1784e;
        _cob_set_packed_zero(&local_1270);
        local_1270 = 5;
        local_1268 = &DAT_0001e61d;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17885;
        _cob_set_packed_zero(&local_1270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1789c;
        _memset(&DAT_0001e622,0,2);
        local_1270 = 5;
        local_1268 = &DAT_0001e624;
        local_1260 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x178d3;
        _cob_set_packed_zero(&local_1270);
        DAT_0001e629 = 0x30;
        DAT_0001e62a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17912;
        ___memcpy_chk(&DAT_0001e62b,&_xl150__b_710,0x4b,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17938;
        ___memcpy_chk(&DAT_0001e676,&_xl150__b_710,0x96,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1795e;
        ___memcpy_chk(&DAT_0001e70c,&_xl150__b_710,300,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17984;
        ___memcpy_chk(&DAT_0001e838,&_xl150__b_710,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x179aa;
        ___memcpy_chk(&DAT_0001ea90,&_xl150__b_710,0x4b0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x179d0;
        ___memcpy_chk(&DAT_0001ef40,&_xl150__b_710,600);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x179e6;
        _memset(&_xl150__b_729,0x20,0xc);
        _xl150__b_742 = 0x31;
        DAT_0001f1b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17a0e;
        _memset(&DAT_0001f1b2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17a24;
        _memset(&_xl150__b_748,0x30,0x10);
        _xl150__b_757 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17a45;
        _memset(&DAT_0001f1d1,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17a5f;
        _memset(&DAT_0001f1d5,0x20,0x1c);
        DAT_0001f1f1 = 0x30;
        DAT_0001f1f2 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17a87;
        _memset(&DAT_0001f1f3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17aa1;
        _memset(&DAT_0001f1fb,0x30,2);
        _DAT_0001f1fd = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17ac2;
        _memset(&DAT_0001f201,0,4);
        DAT_0001f205 = 0x30;
        DAT_0001f206 = 0x30;
        DAT_0001f207 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17af1;
        _memset(&DAT_0001f208,0x30,2);
        DAT_0001f20a = 0x4e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17b12;
        _memset(&DAT_0001f20b,0x30,3);
        DAT_0001f20e = 0;
        DAT_0001f20f = 0;
        DAT_0001f210 = 0;
        DAT_0001f211 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17b48;
        _memset(&DAT_0001f212,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17b62;
        _memset(&DAT_0001f22a,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17b7c;
        _memset(&DAT_0001f238,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17b96;
        _memset(&DAT_0001f23f,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17bb0;
        _memset(&DAT_0001f242,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17bc6;
        _memset(&_xl150__b_784,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17bdc;
        _memset(&_xl150__b_785,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17bf4;
        _memcpy(&_xl150__b_807,"SY006 Program Arguments limited to two and you have specified ",0x3e
               );
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17c10;
        _memcpy(&DAT_0001f2be,"SY007 Program arguments incorrect: ",0x23);
        DAT_0001f2e1 = s_SY008_Note_message___Hit_return_000192f6[0];
        DAT_0001f2e1_1._0_1_ = s_SY008_Note_message___Hit_return_000192f6[1];
        DAT_0001f2e1_1._1_1_ = s_SY008_Note_message___Hit_return_000192f6[2];
        DAT_0001f2e1_1._2_1_ = s_SY008_Note_message___Hit_return_000192f6[3];
        DAT_0001f2e1_1._3_1_ = s_SY008_Note_message___Hit_return_000192f6[4];
        DAT_0001f2e1_1._4_1_ = s_SY008_Note_message___Hit_return_000192f6[5];
        DAT_0001f2e1_1._5_1_ = s_SY008_Note_message___Hit_return_000192f6[6];
        DAT_0001f2e1_1._6_1_ = s_SY008_Note_message___Hit_return_000192f6[7];
        DAT_0001f2e9 = s_SY008_Note_message___Hit_return_000192f6[8];
        DAT_0001f2e9_1._0_1_ = s_SY008_Note_message___Hit_return_000192f6[9];
        DAT_0001f2e9_1._1_1_ = s_SY008_Note_message___Hit_return_000192f6[10];
        DAT_0001f2e9_1._2_1_ = s_SY008_Note_message___Hit_return_000192f6[0xb];
        DAT_0001f2e9_1._3_1_ = s_SY008_Note_message___Hit_return_000192f6[0xc];
        DAT_0001f2e9_1._4_1_ = s_SY008_Note_message___Hit_return_000192f6[0xd];
        DAT_0001f2e9_1._5_1_ = s_SY008_Note_message___Hit_return_000192f6[0xe];
        DAT_0001f2e9_1._6_1_ = s_SY008_Note_message___Hit_return_000192f6[0xf];
        DAT_0001f2f1 = s_SY008_Note_message___Hit_return_000192f6[0x10];
        DAT_0001f2f1_1._0_1_ = s_SY008_Note_message___Hit_return_000192f6[0x11];
        DAT_0001f2f1_1._1_1_ = s_SY008_Note_message___Hit_return_000192f6[0x12];
        DAT_0001f2f1_1._2_1_ = s_SY008_Note_message___Hit_return_000192f6[0x13];
        DAT_0001f2f1_1._3_1_ = s_SY008_Note_message___Hit_return_000192f6[0x14];
        DAT_0001f2f1_1._4_1_ = s_SY008_Note_message___Hit_return_000192f6[0x15];
        DAT_0001f2f1_1._5_1_ = s_SY008_Note_message___Hit_return_000192f6[0x16];
        DAT_0001f2f1_1._6_1_ = s_SY008_Note_message___Hit_return_000192f6[0x17];
        DAT_0001f2f9 = s_SY008_Note_message___Hit_return_000192f6[0x18];
        DAT_0001f2f9_1._0_1_ = s_SY008_Note_message___Hit_return_000192f6[0x19];
        DAT_0001f2f9_1._1_1_ = s_SY008_Note_message___Hit_return_000192f6[0x1a];
        DAT_0001f2f9_1._2_1_ = s_SY008_Note_message___Hit_return_000192f6[0x1b];
        DAT_0001f2fd = s_SY008_Note_message___Hit_return_000192f6[0x1c];
        DAT_0001f2fd_1 = s_SY008_Note_message___Hit_return_000192f6[0x1d];
        DAT_0001f2ff = s_SY008_Note_message___Hit_return_000192f6[0x1e];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17c7f;
        _memcpy(&DAT_0001f300,"SY009 Environment variables not yet set up : ABORTING",0x35);
        DAT_0001f335 = s_XL001_Aborting__Press_return_0001934c[0];
        DAT_0001f335_1._0_1_ = s_XL001_Aborting__Press_return_0001934c[1];
        DAT_0001f335_1._1_1_ = s_XL001_Aborting__Press_return_0001934c[2];
        DAT_0001f335_1._2_1_ = s_XL001_Aborting__Press_return_0001934c[3];
        DAT_0001f335_1._3_1_ = s_XL001_Aborting__Press_return_0001934c[4];
        DAT_0001f335_1._4_1_ = s_XL001_Aborting__Press_return_0001934c[5];
        DAT_0001f335_1._5_1_ = s_XL001_Aborting__Press_return_0001934c[6];
        DAT_0001f335_1._6_1_ = s_XL001_Aborting__Press_return_0001934c[7];
        DAT_0001f33d = s_XL001_Aborting__Press_return_0001934c[8];
        DAT_0001f33d_1._0_1_ = s_XL001_Aborting__Press_return_0001934c[9];
        DAT_0001f33d_1._1_1_ = s_XL001_Aborting__Press_return_0001934c[10];
        DAT_0001f33d_1._2_1_ = s_XL001_Aborting__Press_return_0001934c[0xb];
        DAT_0001f33d_1._3_1_ = s_XL001_Aborting__Press_return_0001934c[0xc];
        DAT_0001f33d_1._4_1_ = s_XL001_Aborting__Press_return_0001934c[0xd];
        DAT_0001f33d_1._5_1_ = s_XL001_Aborting__Press_return_0001934c[0xe];
        DAT_0001f33d_1._6_1_ = s_XL001_Aborting__Press_return_0001934c[0xf];
        DAT_0001f345 = s_XL001_Aborting__Press_return_0001934c[0x10];
        DAT_0001f345_1._0_1_ = s_XL001_Aborting__Press_return_0001934c[0x11];
        DAT_0001f345_1._1_1_ = s_XL001_Aborting__Press_return_0001934c[0x12];
        DAT_0001f345_1._2_1_ = s_XL001_Aborting__Press_return_0001934c[0x13];
        DAT_0001f345_1._3_1_ = s_XL001_Aborting__Press_return_0001934c[0x14];
        DAT_0001f345_1._4_1_ = s_XL001_Aborting__Press_return_0001934c[0x15];
        DAT_0001f345_1._5_1_ = s_XL001_Aborting__Press_return_0001934c[0x16];
        DAT_0001f345_1._6_1_ = s_XL001_Aborting__Press_return_0001934c[0x17];
        DAT_0001f34d = s_XL001_Aborting__Press_return_0001934c[0x18];
        DAT_0001f34d_1._0_1_ = s_XL001_Aborting__Press_return_0001934c[0x19];
        DAT_0001f34d_1._1_1_ = s_XL001_Aborting__Press_return_0001934c[0x1a];
        DAT_0001f34d_1._2_1_ = s_XL001_Aborting__Press_return_0001934c[0x1b];
        DAT_0001f351 = s_XL001_Aborting__Press_return_0001934c[0x1c];
        DAT_0001f351_1 = s_XL001_Aborting__Press_return_0001934c[0x1d];
        DAT_0001f353 = s_XL001_Aborting__Press_return_0001934c[0x1e];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17cee;
        _memcpy(&DAT_0001f354,"XL101 Proofed but NOT posted invoices",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17d0d;
        _memcpy(&DAT_0001f379,"XL102 Proofed but NOT posted payments",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17d2c;
        _memcpy(&DAT_0001f39e,"XL103 Sales/Purchase Analysis NOT run",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17d4b;
        _memcpy(&DAT_0001f3c3,"XL104 I\'m confused: You appear to have rejected the run, aborted",
                0x40);
        DAT_0001f403 = s_XL105_ERROR_____Processing_file_0001941f[0];
        DAT_0001f403_1._0_1_ = s_XL105_ERROR_____Processing_file_0001941f[1];
        DAT_0001f403_1._1_1_ = s_XL105_ERROR_____Processing_file_0001941f[2];
        DAT_0001f403_1._2_1_ = s_XL105_ERROR_____Processing_file_0001941f[3];
        DAT_0001f403_1._3_1_ = s_XL105_ERROR_____Processing_file_0001941f[4];
        DAT_0001f403_1._4_1_ = s_XL105_ERROR_____Processing_file_0001941f[5];
        DAT_0001f403_1._5_1_ = s_XL105_ERROR_____Processing_file_0001941f[6];
        DAT_0001f403_1._6_1_ = s_XL105_ERROR_____Processing_file_0001941f[7];
        DAT_0001f40b = s_XL105_ERROR_____Processing_file_0001941f[8];
        DAT_0001f40b_1._0_1_ = s_XL105_ERROR_____Processing_file_0001941f[9];
        DAT_0001f40b_1._1_1_ = s_XL105_ERROR_____Processing_file_0001941f[10];
        DAT_0001f40b_1._2_1_ = s_XL105_ERROR_____Processing_file_0001941f[0xb];
        DAT_0001f40b_1._3_1_ = s_XL105_ERROR_____Processing_file_0001941f[0xc];
        DAT_0001f40b_1._4_1_ = s_XL105_ERROR_____Processing_file_0001941f[0xd];
        DAT_0001f40b_1._5_1_ = s_XL105_ERROR_____Processing_file_0001941f[0xe];
        DAT_0001f40b_1._6_1_ = s_XL105_ERROR_____Processing_file_0001941f[0xf];
        DAT_0001f413 = s_XL105_ERROR_____Processing_file_0001941f[0x10];
        DAT_0001f413_1._0_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x11];
        DAT_0001f413_1._1_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x12];
        DAT_0001f413_1._2_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x13];
        DAT_0001f413_1._3_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x14];
        DAT_0001f413_1._4_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x15];
        DAT_0001f413_1._5_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x16];
        DAT_0001f413_1._6_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x17];
        DAT_0001f41b = s_XL105_ERROR_____Processing_file_0001941f[0x18];
        DAT_0001f41b_1._0_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x19];
        DAT_0001f41b_1._1_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x1a];
        DAT_0001f41b_1._2_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x1b];
        DAT_0001f41b_1._3_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x1c];
        DAT_0001f41b_1._4_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x1d];
        DAT_0001f41b_1._5_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x1e];
        DAT_0001f41b_1._6_1_ = s_XL105_ERROR_____Processing_file_0001941f[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17da2;
        _memcpy(&DAT_0001f423,"XL106 Purchase Transactions Not Posted",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17dc1;
        _memcpy(&DAT_0001f449,"XL107 Sales Transactions Not Posted",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17de0;
        _memcpy(&DAT_0001f46c,"XL108 Running Sales/Purchase Analysis reports",0x2d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17dff;
        _memcpy(&DAT_0001f499,"XL116 End of year; VALUE Data reset",0x23);
        DAT_0001f4bc = s_XL117_Value_Data_on_Update_000194dd[0];
        DAT_0001f4bc_1._0_1_ = s_XL117_Value_Data_on_Update_000194dd[1];
        DAT_0001f4bc_1._1_1_ = s_XL117_Value_Data_on_Update_000194dd[2];
        DAT_0001f4bc_1._2_1_ = s_XL117_Value_Data_on_Update_000194dd[3];
        DAT_0001f4bc_1._3_1_ = s_XL117_Value_Data_on_Update_000194dd[4];
        DAT_0001f4bc_1._4_1_ = s_XL117_Value_Data_on_Update_000194dd[5];
        DAT_0001f4bc_1._5_1_ = s_XL117_Value_Data_on_Update_000194dd[6];
        DAT_0001f4bc_1._6_1_ = s_XL117_Value_Data_on_Update_000194dd[7];
        DAT_0001f4c4 = s_XL117_Value_Data_on_Update_000194dd[8];
        DAT_0001f4c4_1._0_1_ = s_XL117_Value_Data_on_Update_000194dd[9];
        DAT_0001f4c4_1._1_1_ = s_XL117_Value_Data_on_Update_000194dd[10];
        DAT_0001f4c4_1._2_1_ = s_XL117_Value_Data_on_Update_000194dd[0xb];
        DAT_0001f4c4_1._3_1_ = s_XL117_Value_Data_on_Update_000194dd[0xc];
        DAT_0001f4c4_1._4_1_ = s_XL117_Value_Data_on_Update_000194dd[0xd];
        DAT_0001f4c4_1._5_1_ = s_XL117_Value_Data_on_Update_000194dd[0xe];
        DAT_0001f4c4_1._6_1_ = s_XL117_Value_Data_on_Update_000194dd[0xf];
        DAT_0001f4cc = s_XL117_Value_Data_on_Update_000194dd[0x10];
        DAT_0001f4cc_1._0_1_ = s_XL117_Value_Data_on_Update_000194dd[0x11];
        DAT_0001f4cc_1._1_1_ = s_XL117_Value_Data_on_Update_000194dd[0x12];
        DAT_0001f4cc_1._2_1_ = s_XL117_Value_Data_on_Update_000194dd[0x13];
        DAT_0001f4cc_1._3_1_ = s_XL117_Value_Data_on_Update_000194dd[0x14];
        DAT_0001f4cc_1._4_1_ = s_XL117_Value_Data_on_Update_000194dd[0x15];
        DAT_0001f4cc_1._5_1_ = s_XL117_Value_Data_on_Update_000194dd[0x16];
        DAT_0001f4cc_1._6_1_ = s_XL117_Value_Data_on_Update_000194dd[0x17];
        DAT_0001f4d4 = s_XL117_Value_Data_on_Update_000194dd[0x18];
        DAT_0001f4d4_1 = s_XL117_Value_Data_on_Update_000194dd[0x19];
        DAT_0001f4d6 = s_XL117_Value_Data_on_Update_000194dd[0x1a];
        DAT_0001f4d7 = s_XL118_Error_on_000194f9[0];
        DAT_0001f4d7_1._0_1_ = s_XL118_Error_on_000194f9[1];
        DAT_0001f4d7_1._1_1_ = s_XL118_Error_on_000194f9[2];
        DAT_0001f4d7_1._2_1_ = s_XL118_Error_on_000194f9[3];
        DAT_0001f4d7_1._3_1_ = s_XL118_Error_on_000194f9[4];
        DAT_0001f4d7_1._4_1_ = s_XL118_Error_on_000194f9[5];
        DAT_0001f4d7_1._5_1_ = s_XL118_Error_on_000194f9[6];
        DAT_0001f4d7_1._6_1_ = s_XL118_Error_on_000194f9[7];
        DAT_0001f4df = s_XL118_Error_on_000194f9[8];
        DAT_0001f4df_1._0_1_ = s_XL118_Error_on_000194f9[9];
        DAT_0001f4df_1._1_1_ = s_XL118_Error_on_000194f9[10];
        DAT_0001f4df_1._2_1_ = s_XL118_Error_on_000194f9[0xb];
        DAT_0001f4e3 = s_XL118_Error_on_000194f9[0xc];
        DAT_0001f4e3_1 = s_XL118_Error_on_000194f9[0xd];
        DAT_0001f4e5 = s_XL118_Error_on_000194f9[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17e94;
        _memset(&DAT_0001f4e6,0x20,8);
        DAT_0001f4ee = s_with_File_00019509[0];
        DAT_0001f4ee_1._0_1_ = s_with_File_00019509[1];
        DAT_0001f4ee_1._1_1_ = s_with_File_00019509[2];
        DAT_0001f4ee_1._2_1_ = s_with_File_00019509[3];
        DAT_0001f4ee_1._3_1_ = s_with_File_00019509[4];
        DAT_0001f4ee_1._4_1_ = s_with_File_00019509[5];
        DAT_0001f4ee_1._5_1_ = s_with_File_00019509[6];
        DAT_0001f4ee_1._6_1_ = s_with_File_00019509[7];
        DAT_0001f4f6 = s_with_File_00019509[8];
        DAT_0001f4f6_1 = s_with_File_00019509[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17ecd;
        _memset(&DAT_0001f4f8,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17eec;
        _memcpy(&DAT_0001f506,"XL119 Error/s when running Analysis Report.",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17f02;
        _memset(&_xl150__b_1165,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17f16;
        _cob_file_malloc(&_xl150__h_OPEN_ITEM_FILE_S,0,0);
        *_xl150__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _xl150__h_OPEN_ITEM_FILE_S[1] = &_xl150__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17f4f;
        _memset(&_xl150__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0001bb90 = &UNK_00002ba4 + local_1220;
        _xl150__h_OPEN_ITEM_FILE_S[2] = &_xl150__f_1142;
        _xl150__h_OPEN_ITEM_FILE_S[3] = &_xl150__f_18;
        _xl150__h_OPEN_ITEM_FILE_S[4] = 0;
        _xl150__h_OPEN_ITEM_FILE_S[10] = 0x76;
        _xl150__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
        _xl150__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_xl150__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_xl150__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_xl150__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_xl150__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_xl150__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_xl150__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_xl150__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18024;
        _cob_file_malloc(&_xl150__h_TEMP_SALES_FILE,0,0);
        *_xl150__h_TEMP_SALES_FILE = "Temp-Sales-File";
        _xl150__h_TEMP_SALES_FILE[1] = &_xl150__h_TEMP_SALES_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1805d;
        _memset(&_xl150__h_TEMP_SALES_FILE_status,0x30,2);
        _DAT_0001bba8 = &UNK_00002db8 + local_1220;
        _xl150__h_TEMP_SALES_FILE[2] = &_xl150__f_1143;
        _xl150__h_TEMP_SALES_FILE[3] = &_xl150__f_71;
        _xl150__h_TEMP_SALES_FILE[4] = 0;
        _xl150__h_TEMP_SALES_FILE[10] = 300;
        _xl150__h_TEMP_SALES_FILE[0xb] = 300;
        _xl150__h_TEMP_SALES_FILE[6] = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_SALES_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_SALES_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_xl150__h_TEMP_SALES_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_SALES_FILE + 0x6f) = 0;
        *(undefined1 *)(_xl150__h_TEMP_SALES_FILE + 0xe) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_SALES_FILE + 0x7c) = 0;
        *(undefined1 *)(_xl150__h_TEMP_SALES_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18132;
        _cob_file_malloc(&_xl150__h_TEMP_PURCHASE_FILE,0,0);
        *_xl150__h_TEMP_PURCHASE_FILE = "Temp-Purchase-File";
        _xl150__h_TEMP_PURCHASE_FILE[1] = &_xl150__h_TEMP_PURCHASE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1816b;
        _memset(&_xl150__h_TEMP_PURCHASE_FILE_status,0x30,2);
        _DAT_0001bba8 = &UNK_00002db8 + local_1220;
        _xl150__h_TEMP_PURCHASE_FILE[2] = &_xl150__f_1143;
        _xl150__h_TEMP_PURCHASE_FILE[3] = &_xl150__f_115;
        _xl150__h_TEMP_PURCHASE_FILE[4] = 0;
        _xl150__h_TEMP_PURCHASE_FILE[10] = 300;
        _xl150__h_TEMP_PURCHASE_FILE[0xb] = 300;
        _xl150__h_TEMP_PURCHASE_FILE[6] = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_PURCHASE_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_PURCHASE_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_xl150__h_TEMP_PURCHASE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_PURCHASE_FILE + 0x6f) = 0;
        *(undefined1 *)(_xl150__h_TEMP_PURCHASE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_PURCHASE_FILE + 0x7c) = 0;
        *(undefined1 *)(_xl150__h_TEMP_PURCHASE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18240;
        _cob_file_malloc(&_xl150__h_TEMP_INVOICE_FILE,0,0);
        *_xl150__h_TEMP_INVOICE_FILE = "Temp-Invoice-File";
        _xl150__h_TEMP_INVOICE_FILE[1] = &_xl150__h_TEMP_INVOICE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18279;
        _memset(&_xl150__h_TEMP_INVOICE_FILE_status,0x30,2);
        _DAT_0001bba8 = &UNK_00002db8 + local_1220;
        _xl150__h_TEMP_INVOICE_FILE[2] = &_xl150__f_1143;
        _xl150__h_TEMP_INVOICE_FILE[3] = &_xl150__f_75;
        _xl150__h_TEMP_INVOICE_FILE[4] = 0;
        _xl150__h_TEMP_INVOICE_FILE[10] = 0x8a;
        _xl150__h_TEMP_INVOICE_FILE[0xb] = 0x8a;
        _xl150__h_TEMP_INVOICE_FILE[6] = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_INVOICE_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_INVOICE_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_xl150__h_TEMP_INVOICE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_INVOICE_FILE + 0x6f) = 0;
        *(undefined1 *)(_xl150__h_TEMP_INVOICE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_xl150__h_TEMP_INVOICE_FILE + 0x7c) = 0;
        *(undefined1 *)(_xl150__h_TEMP_INVOICE_FILE + 0xf) = 1;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18354;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18367;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18381;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18394;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x183ae;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x183c1;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _xl150__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x957;
      _cob_decimal_alloc(2,&local_1230,&local_1238);
      *(int *)(_xl150__module + 0x60) = *(int *)(_xl150__module + 0x60) + 1;
      __xl150__last_b_829 = local_1200;
      __xl150__last_b_837 = local_1208;
      __xl150__last_b_1095 = local_1210;
      __xl150__last_b_1164 = local_1218;
      __xl150__last_b_1119 = local_1220;
      local_1010 = 0x8e;
      local_1018 = 0x9e3;
      local_1290 = &local_1018;
      do {
        puVar4 = local_1290 + 2;
        *(undefined4 *)(local_1290 + 3) = 0x8a;
        *puVar4 = &LAB_0000e739;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5e3;
        _cob_get_environment(&_c_80,&_xl150__f_119);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5f6;
        _cob_get_environment(&_c_81,&_xl150__f_118);
        if ((_xl150__b_119 == ' ') || (_xl150__b_118 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe639;
          _cob_display_field(&_xl150__f_811,&DAT_00001400,"p",&_c_82);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe661;
          _cob_display_field(&_xl150__f_810,0x1000,"pf",&_c_83,&_c_84);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe681;
          _cob_accept_field(&_xl150__f_758,0,"p",&_c_85);
          if (*(long *)PTR____stack_chk_guard_0001a008 != local_10) goto LAB_000186a3;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe6af;
          _cob_stop_run(_xl150__b_2);
        }
        if ((_xl150__b_119 == '\\') || (_xl150__b_119 == '/')) {
          _xl150__b_117 = _xl150__b_119;
        }
        piVar1 = (int *)(local_1290 + 3);
        local_1290 = puVar4;
        if (*piVar1 == 0x8a) {
                    /* WARNING: Could not recover jumptable at 0x000186a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_11f4 = 0xffffffff;
  }
LAB_0001866c:
  if (*(long *)PTR____stack_chk_guard_0001a008 == local_10) {
    return (ulong)local_11f4;
  }
LAB_000186a3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000186a8;
  ___stack_chk_fail();
}


// ========================================
// Function: _xl150_module_init
// Address:  000186b0
// ========================================

void _xl150_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "xl150";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:42";
  *(char **)(param_1 + 0x20) = "xl150.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac6;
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
// Address:  0001881f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001881f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0001b000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00018825
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0001b008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0001882b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001882b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0001b010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00018831
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018831. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_0001b018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00018837
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0001b020)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0001883d
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001883d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0001b028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00018843
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_0001b030)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00018849
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0001b038)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001884f
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001884f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0001b040)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  00018855
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0001b048)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0001885b
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001885b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_0001b050)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00018861
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018861. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0001b058)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00018867
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0001b060)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0001886d
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001886d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0001b068)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00018873
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0001b070)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00018879
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018879. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0001b078)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0001887f
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001887f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0001b080)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00018885
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0001b088)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0001888b
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001888b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0001b090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00018891
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0001b098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00018897
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0001b0a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0001889d
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001889d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0001b0a8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  000188a3
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0001b0b0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000188a9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0001b0b8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000188af
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0001b0c0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000188b5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0001b0c8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000188bb
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0001b0d0)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000188c1
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0001b0d8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000188c7
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_0001b0e0)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000188cd
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0001b0e8)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000188d3
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0001b0f0)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000188d9
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_0001b0f8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000188df
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0001b100)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000188e5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0001b108)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000188eb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0001b110)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000188f1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0001b118)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000188f7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0001b120)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  000188fd
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x000188fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0001b128)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00018903
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018903. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0001b130)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00018909
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018909. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0001b138)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0001890f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001890f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0001b140)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00018915
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0001b148)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0001891b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001891b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0001b150)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00018921
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0001b158)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  00018927
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0001b160)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0001892d
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001892d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0001b168)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00018933
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0001b170)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00018939
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_0001b178)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0001893f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001893f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0001b180)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00018945
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0001b188)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001894b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001894b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0001b190)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  00018951
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0001b198)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00018957
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0001b1a0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0001895d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001895d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0001b1a8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00018963
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0001b1b0)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00018969
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0001b1b8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0001896f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001896f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_0001b1c0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00018975
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0001b1c8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0001897b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001897b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0001b1d0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00018981
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0001b1d8)();
  return pvVar1;
}



// Summary: 64 functions decompiled, 0 failed
