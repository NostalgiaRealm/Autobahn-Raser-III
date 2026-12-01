
/* ==== FUN_004651e0 @ 004651e0 ==== 
 * signature: undefined __stdcall FUN_004651e0(void)
 * body: 004651e0-00465214
 */

void FUN_004651e0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)&DAT_007648cc;
  do {
    if (piVar2[-1] != 0) {
      iVar1 = FUN_00464fa0(piVar2);
      if (iVar1 != 0) {
        FUN_00465140(iVar3);
      }
    }
    piVar2 = piVar2 + 10;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x764cb4);
  return;
}


