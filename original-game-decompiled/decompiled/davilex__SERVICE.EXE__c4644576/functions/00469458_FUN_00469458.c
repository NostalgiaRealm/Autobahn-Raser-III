
/* ==== FUN_00469458 @ 00469458 ==== 
 * signature: undefined __register FUN_00469458(int param_1)
 * body: 00469458-0046948f
 */

void FUN_00469458(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 4),iVar3);
      FUN_00404c28(iVar1,&DAT_00464178);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  return;
}


