
/* ==== FUN_004a9ac8 @ 004a9ac8 ==== 
 * signature: undefined __register FUN_004a9ac8(int param_1, int param_2)
 * body: 004a9ac8-004a9b0a
 */

void FUN_004a9ac8(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_004a9c7c(*(int *)(param_1 + 0x30));
  bVar1 = FUN_004abf48((int)piVar2);
  if (bVar1) {
    iVar3 = FUN_00413138(piVar2[0x87]);
    if (param_2 < iVar3) {
      iVar3 = FUN_004ad818((int)piVar2,param_2);
      if (*(int *)(iVar3 + 0x24) == -1) {
        FUN_004adb28(piVar2,param_2);
      }
    }
  }
  return;
}


