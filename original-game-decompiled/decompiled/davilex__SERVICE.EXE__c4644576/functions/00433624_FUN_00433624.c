
/* ==== FUN_00433624 @ 00433624 ==== 
 * signature: undefined __register FUN_00433624(int param_1, int * param_2)
 * body: 00433624-00433645
 */

void FUN_00433624(int param_1,int *param_2)

{
  *(int *)(param_1 + 0x30) = *param_2;
  *(int *)(param_1 + 0x34) = param_2[1];
  *(int *)(param_1 + 0x38) = param_2[2] - *param_2;
  *(int *)(param_1 + 0x3c) = param_2[3] - param_2[1];
  FUN_00431cf0(param_1);
  return;
}


