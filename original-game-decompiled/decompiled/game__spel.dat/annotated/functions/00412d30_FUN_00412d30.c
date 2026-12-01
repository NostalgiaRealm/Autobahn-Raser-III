
/* ==== FUN_00412d30 @ 00412d30 ==== 
 * signature: undefined4 __stdcall FUN_00412d30(void)
 * body: 00412d30-00412d7c
 */

undefined4 FUN_00412d30(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_005ed0b8 != DAT_00756854 + 1) {
    puVar3 = &DAT_005ed0b8;
    do {
      if (DAT_0062d860 <= iVar2) break;
      piVar1 = puVar3 + 0x16;
      puVar3 = puVar3 + 0x16;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != DAT_00756854 + 1);
  }
  if (iVar2 != DAT_0062d860) {
    return (&DAT_00629798)[iVar2 * 0xa5];
  }
  return 0xffffffff;
}


