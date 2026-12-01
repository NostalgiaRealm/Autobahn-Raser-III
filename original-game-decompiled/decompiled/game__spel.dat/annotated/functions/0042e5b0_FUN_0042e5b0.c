
/* ==== FUN_0042e5b0 @ 0042e5b0 ==== 
 * signature: undefined __stdcall FUN_0042e5b0(void)
 * body: 0042e5b0-0042e60d
 */

void FUN_0042e5b0(void)

{
  int *piVar1;
  int iVar2;
  int local_18 [6];
  
  if (DAT_00756714 != 0) {
    piVar1 = (int *)&stack0xffffffe4;
    iVar2 = 6;
    do {
      piVar1 = piVar1 + 1;
      FUN_004487a0(*piVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


