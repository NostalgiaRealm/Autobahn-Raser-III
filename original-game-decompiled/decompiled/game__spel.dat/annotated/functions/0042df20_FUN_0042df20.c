
/* ==== FUN_0042df20 @ 0042df20 ==== 
 * signature: undefined __stdcall FUN_0042df20(void)
 * body: 0042df20-0042df53
 */

void FUN_0042df20(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_0062d860) {
    piVar2 = &DAT_005ed0b8;
    do {
      FUN_004aae90(DAT_0075665c - *piVar2);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x16;
    } while (iVar1 < DAT_0062d860);
  }
  return;
}


