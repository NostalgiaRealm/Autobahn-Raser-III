
/* ==== FUN_00473100 @ 00473100 ==== 
 * signature: undefined __register FUN_00473100(void)
 * body: 00473100-0047314d
 */

void FUN_00473100(void)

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
        FUN_00474458(piVar1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


