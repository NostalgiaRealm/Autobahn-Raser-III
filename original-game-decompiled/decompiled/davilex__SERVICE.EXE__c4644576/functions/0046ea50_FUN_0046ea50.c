
/* ==== FUN_0046ea50 @ 0046ea50 ==== 
 * signature: undefined __register FUN_0046ea50(int param_1)
 * body: 0046ea50-0046eaa8
 */

void FUN_0046ea50(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x28);
  iVar1 = FUN_00469c18(iVar1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00469b98(*(int *)(param_1 + 0xd4),iVar3);
      (**(code **)(*piVar2 + 0xa8))(piVar2,*(undefined4 *)(param_1 + 0x28));
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x99) == '\0')) {
    TBDEDataSet_set_ObjectView(piVar2,1);
  }
  return;
}


