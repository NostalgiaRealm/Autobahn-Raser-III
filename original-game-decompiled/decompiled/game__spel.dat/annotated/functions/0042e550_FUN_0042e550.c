
/* ==== FUN_0042e550 @ 0042e550 ==== 
 * signature: undefined __stdcall FUN_0042e550(void)
 * body: 0042e550-0042e5ad
 */

void FUN_0042e550(void)

{
  int *piVar1;
  int iVar2;
  int local_18 [6];
  
  if (DAT_00756714 != 0) {
    piVar1 = (int *)&stack0xffffffe4;
    iVar2 = 6;
    do {
      piVar1 = piVar1 + 1;
      FUN_00448730(*piVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


