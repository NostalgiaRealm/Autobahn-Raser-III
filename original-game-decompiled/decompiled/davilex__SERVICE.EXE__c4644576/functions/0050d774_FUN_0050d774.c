
/* ==== FUN_0050d774 @ 0050d774 ==== 
 * signature: undefined __register FUN_0050d774(int param_1, int param_2, int param_3)
 * body: 0050d774-0050d844
 */

void FUN_0050d774(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x2060);
  iVar2 = *(int *)(iVar1 + param_3 * 4);
  while( true ) {
    while( true ) {
      iVar5 = param_3 * 2;
      if (*(int *)(param_1 + 0x2064) < iVar5) {
        *(int *)(iVar1 + param_3 * 4) = iVar2;
        return;
      }
      iVar3 = *(int *)(iVar1 + param_3 * 8);
      iVar4 = *(int *)(iVar1 + 4 + param_3 * 8);
      if ((*(int *)(param_1 + 0x2064) <= iVar5) ||
         (uVar6 = FUN_0050d734(param_2,*(int *)(param_1 + 0x205c),iVar4,iVar3), (char)uVar6 == '\0')
         ) break;
      uVar6 = FUN_0050d734(param_2,*(int *)(param_1 + 0x205c),iVar2,iVar4);
      if ((char)uVar6 != '\0') {
        *(int *)(iVar1 + param_3 * 4) = iVar2;
        return;
      }
      *(int *)(iVar1 + param_3 * 4) = iVar4;
      param_3 = iVar5 + 1;
    }
    uVar6 = FUN_0050d734(param_2,*(int *)(param_1 + 0x205c),iVar2,iVar3);
    if ((char)uVar6 != '\0') break;
    *(int *)(iVar1 + param_3 * 4) = iVar3;
    param_3 = iVar5;
  }
  *(int *)(iVar1 + param_3 * 4) = iVar2;
  return;
}


