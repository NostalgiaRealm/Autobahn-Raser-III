
/* ==== FUN_00413af4 @ 00413af4 ==== 
 * signature: undefined __register FUN_00413af4(int param_1, int * param_2)
 * body: 00413af4-00413b24
 */

void FUN_00413af4(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_00406380((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}


