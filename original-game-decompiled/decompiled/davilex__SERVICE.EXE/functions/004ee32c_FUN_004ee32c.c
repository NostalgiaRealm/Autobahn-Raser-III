
/* ==== FUN_004ee32c @ 004ee32c ==== 
 * signature: undefined __register FUN_004ee32c(int param_1, int * param_2)
 * body: 004ee32c-004ee363
 */

void FUN_004ee32c(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 4))(param_2,param_1 + 4,4);
  (**(code **)(*param_2 + 4))(param_2,param_1 + 8,4);
  (**(code **)(*param_2 + 4))(param_2,param_1 + 0xc,4);
  return;
}


