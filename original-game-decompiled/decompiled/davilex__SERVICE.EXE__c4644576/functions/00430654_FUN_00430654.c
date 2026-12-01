
/* ==== FUN_00430654 @ 00430654 ==== 
 * signature: undefined4 __register FUN_00430654(void)
 * body: 00430654-004306e6
 */

undefined4 FUN_00430654(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(DAT_00525760 + 4);
  if ((((piVar1 != (int *)0x0) && ((char)piVar1[0x5f] != '\0')) && (piVar1[0x50] != 0)) &&
     (iVar2 = FUN_00436fac((int)piVar1), iVar2 != 0)) {
    iVar2 = FUN_00436fac((int)piVar1);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_004125c0((undefined4 *)piVar1[0x50],0), iVar2 == *(int *)(DAT_00525760 + 0x38)))
    {
      return 0;
    }
    piVar3 = FUN_00431010((POINT *)(DAT_00525760 + 0xc),0);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if (piVar1 == piVar3) {
        return 0;
      }
      iVar2 = FUN_0041261c(piVar1[0x50],(int)piVar3);
      if (iVar2 != -1) break;
      piVar3 = (int *)piVar3[9];
    }
    uVar4 = FUN_00436fc0((int)piVar1,iVar2);
  }
  return uVar4;
}


