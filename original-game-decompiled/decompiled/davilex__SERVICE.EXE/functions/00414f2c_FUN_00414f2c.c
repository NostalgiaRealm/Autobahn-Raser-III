
/* ==== FUN_00414f2c @ 00414f2c ==== 
 * signature: undefined __register FUN_00414f2c(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00414f2c-00414f70
 */

void FUN_00414f2c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00411f74(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_00411d60(*(int **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_00411f74(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_00411d24(*(undefined4 **)(param_4 + -8),param_1);
  }
  return;
}


