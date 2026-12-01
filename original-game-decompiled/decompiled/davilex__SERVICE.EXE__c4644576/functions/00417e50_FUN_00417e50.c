
/* ==== FUN_00417e50 @ 00417e50 ==== 
 * signature: undefined __register FUN_00417e50(int param_1, int * param_2, undefined4 param_3)
 * body: 00417e50-00417e74
 */

void FUN_00417e50(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(int **)(param_1 + 0x18) = param_2;
  *(int **)(param_1 + 0x1c) = param_2;
  FUN_00419010(param_1);
  FUN_00417a14(param_1,param_2,extraout_ECX);
  return;
}


