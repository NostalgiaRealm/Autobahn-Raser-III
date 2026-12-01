
/* ==== FUN_004014e4 @ 004014e4 ==== 
 * signature: int * __register FUN_004014e4(void)
 * body: 004014e4-00401532
 */

int * FUN_004014e4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0050b454 == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0050b450;
    iVar3 = 0;
    DAT_0050b450 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0050b454;
      iVar3 = iVar3 + 1;
      DAT_0050b454 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0050b454;
  DAT_0050b454 = (int *)*DAT_0050b454;
  return piVar2;
}


