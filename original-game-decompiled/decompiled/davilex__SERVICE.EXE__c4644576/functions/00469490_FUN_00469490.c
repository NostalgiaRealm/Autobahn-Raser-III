
/* ==== FUN_00469490 @ 00469490 ==== 
 * signature: undefined __register FUN_00469490(int param_1, VARIANTARG * param_2, VARIANT * param_3)
 * body: 00469490-004694f6
 */

void FUN_00469490(int param_1,VARIANTARG *param_2,VARIANT *param_3)

{
  bool bVar1;
  VARIANTARG *pVVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  FUN_00404dc8(param_3,(VARIANTARG *)PTR_DAT_0052419c);
  bVar1 = FUN_004057b0((short *)param_2);
  if ((!bVar1) && (iVar3 = *(int *)(*(int *)(param_1 + 4) + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    uVar5 = true;
    do {
      pVVar2 = (VARIANTARG *)FUN_004125c0(*(undefined4 **)(param_1 + 4),iVar4);
      FUN_0040564c(pVVar2,param_2);
      if ((bool)uVar5) {
        iVar3 = FUN_004125c0(*(undefined4 **)(param_1 + 4),iVar4);
        FUN_00404dc8(param_3,(VARIANTARG *)(iVar3 + 0x10));
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
      uVar5 = iVar3 == 0;
    } while (!(bool)uVar5);
  }
  return;
}


