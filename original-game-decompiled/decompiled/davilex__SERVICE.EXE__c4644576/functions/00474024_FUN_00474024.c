
/* ==== FUN_00474024 @ 00474024 ==== 
 * signature: undefined __register FUN_00474024(void)
 * body: 00474024-00474074
 */

void FUN_00474024(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000004;
  
  iVar3 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x7c);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_004125c0(*(undefined4 **)(*(int *)(in_stack_00000004 + -4) + 0x7c),iVar4);
      uVar2 = TBDEDataSet_get_Active((int)piVar1);
      if ((char)uVar2 != '\0') {
        (**(code **)(*piVar1 + 0x208))();
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


