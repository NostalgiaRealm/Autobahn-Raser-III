
/* ==== FUN_00485634 @ 00485634 ==== 
 * signature: undefined __register FUN_00485634(int param_1, int param_2)
 * body: 00485634-004856b1
 */

void FUN_00485634(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != *(int *)(param_1 + 500)) {
    if (*(int **)(param_1 + 500) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 500) + 0x30))();
      if (param_1 == iVar1) {
        (**(code **)(**(int **)(param_1 + 500) + 0x34))(*(int **)(param_1 + 500),0);
      }
    }
    *(int *)(param_1 + 500) = param_2;
    if (param_2 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 500) + 0x30))();
      if (iVar1 != 0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 500) + 0x30))();
        if (param_1 != iVar1) {
          iVar1 = (**(code **)(**(int **)(param_1 + 500) + 0x30))();
          FUN_00485634(iVar1,0);
        }
      }
      (**(code **)(**(int **)(param_1 + 500) + 0x34))(*(int **)(param_1 + 500),param_1);
    }
  }
  return;
}


