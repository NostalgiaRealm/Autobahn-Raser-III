
/* ==== FUN_00415274 @ 00415274 ==== 
 * signature: undefined __register FUN_00415274(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00415274-004152ab
 */

void FUN_00415274(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0041261c(*(int *)(param_4 + -4),param_1);
  if (iVar1 < 0) {
    iVar1 = FUN_0041261c(*(int *)(param_4 + -8),param_1);
    if (-1 < iVar1) {
      FUN_00412414(*(int **)(param_4 + -4),param_1);
    }
  }
  return;
}


