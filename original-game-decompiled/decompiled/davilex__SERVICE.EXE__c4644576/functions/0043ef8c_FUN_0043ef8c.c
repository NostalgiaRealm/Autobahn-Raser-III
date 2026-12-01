
/* ==== FUN_0043ef8c @ 0043ef8c ==== 
 * signature: undefined __register FUN_0043ef8c(int param_1, int param_2)
 * body: 0043ef8c-0043ef9d
 */

void FUN_0043ef8c(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    FUN_00412414(*(int **)(param_1 + 0x40),param_2);
  }
  return;
}


