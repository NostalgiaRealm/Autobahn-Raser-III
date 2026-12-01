
/* ==== FUN_004693bc @ 004693bc ==== 
 * signature: undefined __register FUN_004693bc(int param_1)
 * body: 004693bc-00469414
 */

void FUN_004693bc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xcc);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x24);
  iVar1 = FUN_00464884(iVar1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00464804(*(int *)(param_1 + 0xcc),iVar3);
      (**(code **)(*piVar2 + 0xa0))(piVar2,*(undefined4 *)(param_1 + 0x24));
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  piVar2 = *(int **)(param_1 + 0x24);
  if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x99) == '\0')) {
    TBDEDataSet_set_ObjectView(piVar2,1);
  }
  return;
}


