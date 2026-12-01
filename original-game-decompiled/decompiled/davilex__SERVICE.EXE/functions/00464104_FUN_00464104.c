
/* ==== FUN_00464104 @ 00464104 ==== 
 * signature: undefined __register FUN_00464104(int param_1, VARIANTARG * param_2, VARIANT * param_3)
 * body: 00464104-0046416a
 */

void FUN_00464104(int param_1,VARIANTARG *param_2,VARIANT *param_3)

{
  bool bVar1;
  VARIANTARG *pVVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  FUN_00404c78(param_3,(VARIANTARG *)PTR_DAT_0050a504);
  bVar1 = FUN_00405678((short *)param_2);
  if ((!bVar1) && (iVar3 = *(int *)(*(int *)(param_1 + 4) + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    uVar5 = true;
    do {
      pVVar2 = (VARIANTARG *)FUN_00411edc(*(int **)(param_1 + 4),iVar4);
      FUN_00405514(pVVar2,param_2);
      if ((bool)uVar5) {
        iVar3 = FUN_00411edc(*(int **)(param_1 + 4),iVar4);
        FUN_00404c78(param_3,(VARIANTARG *)(iVar3 + 0x10));
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
      uVar5 = iVar3 == 0;
    } while (!(bool)uVar5);
  }
  return;
}


