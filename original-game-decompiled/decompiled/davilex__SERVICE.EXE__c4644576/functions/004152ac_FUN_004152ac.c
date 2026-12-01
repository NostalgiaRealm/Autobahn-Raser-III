
/* ==== FUN_004152ac @ 004152ac ==== 
 * signature: undefined __register FUN_004152ac(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004152ac-004152f0
 */

void FUN_004152ac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0041261c(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_00412460(*(int **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_0041261c(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_00412414(*(int **)(param_4 + -8),param_1);
  }
  return;
}


