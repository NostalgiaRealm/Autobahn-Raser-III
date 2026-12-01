
/* ==== FUN_004470f0 @ 004470f0 ==== 
 * signature: undefined __stdcall FUN_004470f0(void)
 * body: 004470f0-004471c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004470f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_007550c0 = 0x10646464;
  _DAT_007550e0 = 0x10646464;
  _DAT_00755100 = 0x10646464;
  _DAT_00755120 = 0x10646464;
  DAT_00755090 = 0;
  DAT_00755094 = 0;
  _DAT_00755098 = 0;
  DAT_007550a0 = 0x80a0a0c8;
  _DAT_007550a4 = 0;
  DAT_007550b0 = 0xbfc00000;
  DAT_007550b4 = 0xbfc00000;
  _DAT_007550b8 = 0;
  _DAT_007550c4 = 0;
  _DAT_007550d0 = 0xbfc00000;
  _DAT_007550d4 = 0x3fc00000;
  _DAT_007550d8 = 0;
  _DAT_007550e4 = 0;
  _DAT_007550f0 = 0x3fc00000;
  _DAT_007550f4 = 0x3fc00000;
  _DAT_007550f8 = 0;
  _DAT_00755104 = 0;
  _DAT_00755110 = 0x3fc00000;
  _DAT_00755114 = 0xbfc00000;
  _DAT_00755118 = 0;
  _DAT_00755124 = 0;
  puVar2 = &DAT_007550b0;
  puVar3 = &DAT_00755130;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


