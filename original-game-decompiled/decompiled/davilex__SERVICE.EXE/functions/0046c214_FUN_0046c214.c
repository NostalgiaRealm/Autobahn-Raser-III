
/* ==== FUN_0046c214 @ 0046c214 ==== 
 * signature: undefined __register FUN_0046c214(void)
 * body: 0046c214-0046c264
 */

void FUN_0046c214(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000004;
  
  iVar3 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x7c);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_00411edc(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x7c),iVar4);
      bVar1 = TBDEDataSet_get_Active((int)piVar2);
      if (bVar1) {
        (**(code **)(*piVar2 + 0x1ac))();
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


