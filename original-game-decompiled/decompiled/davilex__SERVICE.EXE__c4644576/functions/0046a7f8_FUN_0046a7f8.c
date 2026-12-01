
/* ==== FUN_0046a7f8 @ 0046a7f8 ==== 
 * signature: undefined __register FUN_0046a7f8(int param_1, int * param_2)
 * body: 0046a7f8-0046a82b
 */

void FUN_0046a7f8(int param_1,int *param_2)

{
  if ((*(int *)(param_1 + 0x8c) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x130))(*(int **)(param_1 + 0x28),param_1,param_2);
    return;
  }
  FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x2c));
  return;
}


