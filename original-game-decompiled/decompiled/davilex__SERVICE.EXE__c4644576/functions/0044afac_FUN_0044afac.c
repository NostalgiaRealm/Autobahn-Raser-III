
/* ==== FUN_0044afac @ 0044afac ==== 
 * signature: int __register FUN_0044afac(int * param_1)
 * body: 0044afac-0044b092
 */

int FUN_0044afac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = FUN_004386b4(param_1);
  iVar2 = (**(code **)PTR_DAT_00524410)();
  iVar3 = FUN_0044e6b8(DAT_005257d8);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_0044e6a4(DAT_005257d8,iVar6);
      if (iVar2 == *(int *)(iVar4 + 4)) {
        iVar1 = FUN_0044e6a4(DAT_005257d8,iVar6);
        return iVar1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = FUN_0044e6b8(DAT_005257d8);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar5 = (int *)FUN_004125c0(*(undefined4 **)(DAT_005257d8 + 0x4c),iVar6);
      FUN_004031bc(piVar5);
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(**(int **)(DAT_005257d8 + 0x4c) + 8))();
  (**(code **)PTR_DAT_00524470)();
  iVar3 = FUN_0044e6b8(DAT_005257d8);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_0044e6a4(DAT_005257d8,iVar6);
      if (iVar2 == *(int *)(iVar4 + 4)) {
        iVar1 = FUN_0044e6a4(DAT_005257d8,iVar6);
        return iVar1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}


