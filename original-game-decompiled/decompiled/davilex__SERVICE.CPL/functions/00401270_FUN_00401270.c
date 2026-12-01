
/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: int * __register FUN_00401270(void)
 * body: 00401270-004012be
 */

int * FUN_00401270(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040e44c == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040e448;
    iVar3 = 0;
    DAT_0040e448 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040e44c;
      iVar3 = iVar3 + 1;
      DAT_0040e44c = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040e44c;
  DAT_0040e44c = (int *)*DAT_0040e44c;
  return piVar2;
}


