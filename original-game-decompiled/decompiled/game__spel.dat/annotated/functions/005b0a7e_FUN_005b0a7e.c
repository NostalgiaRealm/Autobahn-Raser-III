
/* ==== FUN_005b0a7e @ 005b0a7e ==== 
 * signature: undefined __cdecl FUN_005b0a7e(uint param_1)
 * body: 005b0a7e-005b0ae4
 */

void __cdecl FUN_005b0a7e(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_007a8a14 = param_1;
  puVar1 = &DAT_00623588;
  do {
    if (param_1 == *puVar1) {
      DAT_007a8a10 = *(undefined4 *)(iVar2 * 8 + 0x62358c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x6236f0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_007a8a10 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_007a8a10 = 8, 0xca < param_1)) {
    DAT_007a8a10 = 0x16;
  }
  return;
}


