
/* ==== FUN_0040ac04 @ 0040ac04 ==== 
 * signature: undefined __register FUN_0040ac04(int param_1, int * param_2)
 * body: 0040ac04-0040ac34
 */

void FUN_0040ac04(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_004047f4((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}


