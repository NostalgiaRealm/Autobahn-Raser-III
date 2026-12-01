
/* ==== FUN_00419b70 @ 00419b70 ==== 
 * signature: undefined __register FUN_00419b70(int param_1, int param_2)
 * body: 00419b70-00419b7b
 */

void FUN_00419b70(int param_1,int param_2)

{
  *(int *)(param_2 + 0x10) = param_1;
  FUN_00412414(*(int **)(param_1 + 0x40),param_2);
  return;
}


