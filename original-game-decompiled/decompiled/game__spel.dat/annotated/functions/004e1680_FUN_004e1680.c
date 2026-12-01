
/* ==== FUN_004e1680 @ 004e1680 ==== 
 * signature: undefined __cdecl FUN_004e1680(undefined4 param_1, byte param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * body: 004e1680-004e17da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004e1680(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  
  if ((param_2 & 0x20) == 0) {
    _DAT_0079b748 = 0;
    DAT_0079b76c = 0;
    for (uVar1 = param_5; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0079b76c = DAT_0079b76c + 1;
    }
    DAT_0079b73c = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0079b73c = DAT_0079b73c + 1;
    }
    _DAT_0079b74c = param_5;
    _DAT_0079b75c = 8 - DAT_0079b73c;
    DAT_0079b770 = 0;
    for (uVar1 = param_6; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0079b770 = DAT_0079b770 + 1;
    }
    DAT_0079b740 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0079b740 = DAT_0079b740 + 1;
    }
    _DAT_0079b750 = param_6;
    _DAT_0079b760 = 8 - DAT_0079b740;
    DAT_0079b774 = 0;
    for (uVar1 = param_7; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0079b774 = DAT_0079b774 + 1;
    }
    DAT_0079b744 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0079b744 = DAT_0079b744 + 1;
    }
    _DAT_0079b764 = 8 - DAT_0079b744;
    _DAT_0079b754 = param_7;
    if ((param_2 & 1) != 0) {
      DAT_0079b778 = 0;
      for (uVar1 = param_8; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b778 = DAT_0079b778 + 1;
      }
      for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
        _DAT_0079b748 = _DAT_0079b748 + 1;
      }
      DAT_0079b768 = 8 - _DAT_0079b748;
      _DAT_0079b758 = param_8;
      FUN_004d9360((byte *)s_RGBA___d__d__d__d_0060bcf8);
      return;
    }
    DAT_0079b778 = 0x20;
    _DAT_0079b748 = 0;
    DAT_0079b768 = 0;
    _DAT_0079b758 = 0;
    FUN_004d9360((byte *)s_RGB___d__d__d_0060bce8);
  }
  return;
}


