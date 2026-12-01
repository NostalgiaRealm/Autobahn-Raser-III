
/* ==== FUN_00404334 @ 00404334 ==== 
 * signature: int * __register FUN_00404334(int * param_1, int param_2)
 * body: 00404334-0040436c
 */

int * FUN_00404334(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  VARIANTARG *pVVar4;
  
  pVVar4 = (VARIANTARG *)*param_1;
  if (pVVar4 != (VARIANTARG *)0x0) {
    *param_1 = 0;
    piVar1 = (int *)((int)&pVVar4[-1].n1 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
      if ((puVar2 != (undefined4 *)0x0) && (iVar3 = *(int *)((int)&pVVar4[-1].n1 + 0xc), iVar3 != 0)
         ) {
        pVVar4 = FUN_0040397c(pVVar4,(char *)*puVar2,iVar3);
      }
      FUN_00402570((int)((int)&pVVar4[-1].n1 + 8));
    }
  }
  return param_1;
}


