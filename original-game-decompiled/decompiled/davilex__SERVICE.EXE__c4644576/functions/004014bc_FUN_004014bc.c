
/* ==== FUN_004014bc @ 004014bc ==== 
 * signature: int * __register FUN_004014bc(void)
 * body: 004014bc-0040150a
 */

int * FUN_004014bc(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00525454 == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_00525450;
    iVar3 = 0;
    DAT_00525450 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_00525454;
      iVar3 = iVar3 + 1;
      DAT_00525454 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_00525454;
  DAT_00525454 = (int *)*DAT_00525454;
  return piVar2;
}


