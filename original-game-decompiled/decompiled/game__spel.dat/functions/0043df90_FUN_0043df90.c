
/* ==== FUN_0043df90 @ 0043df90 ==== 
 * signature: undefined __stdcall FUN_0043df90(void)
 * body: 0043df90-0043e07d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043df90(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_0071eee0 = 0xbfc00000;
  _DAT_0071eef0 = 0x323232;
  _DAT_0071ef10 = 0x323232;
  _DAT_0071ef30 = 0x323232;
  _DAT_0071ef50 = 0x323232;
  DAT_0071eee4 = 0xbfc00000;
  _DAT_0071ef04 = 0x3fc00000;
  _DAT_0071ef24 = 0x3fc00000;
  _DAT_0071ef00 = 0xbfc00000;
  DAT_0071eec0 = 0;
  _DAT_0071ef20 = 0x3fc00000;
  _DAT_0071ef40 = 0x3fc00000;
  DAT_0071eec4 = 0;
  _DAT_0071eec8 = 0;
  DAT_0071eed0 = 0x80aaaaaa;
  _DAT_0071eed4 = 0;
  _DAT_0071eee8 = 0;
  _DAT_0071eef4 = 0;
  _DAT_0071ef08 = 0;
  _DAT_0071ef14 = 0;
  _DAT_0071ef28 = 0;
  _DAT_0071ef34 = 0;
  _DAT_0071ef44 = 0xbfc00000;
  _DAT_0071ef48 = 0;
  _DAT_0071ef54 = 0;
  puVar2 = &DAT_0071eee0;
  puVar3 = &DAT_0071ef60;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


