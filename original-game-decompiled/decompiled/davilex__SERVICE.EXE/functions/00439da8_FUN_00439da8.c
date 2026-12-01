
/* ==== FUN_00439da8 @ 00439da8 ==== 
 * signature: undefined __register FUN_00439da8(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 00439da8-00439dee
 */

void FUN_00439da8(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint local_8;
  
  local_8 = param_3;
  FUN_00403e30(param_1);
  (**(code **)(**(int **)(param_4 + -4) + 4))(*(int **)(param_4 + -4),&local_8,4);
  if (0 < (int)local_8) {
    FUN_004043dc(param_1,local_8);
    (**(code **)(**(int **)(param_4 + -4) + 4))(*(int **)(param_4 + -4),*param_1,local_8);
  }
  return;
}


