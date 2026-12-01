
/* ==== FUN_004140b4 @ 004140b4 ==== 
 * signature: undefined __register FUN_004140b4(int param_1, int * param_2)
 * body: 004140b4-004140e4
 */

void FUN_004140b4(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_0040666c((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}


