
/* ==== FUN_00414ef4 @ 00414ef4 ==== 
 * signature: undefined __register FUN_00414ef4(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00414ef4-00414f2b
 */

void FUN_00414ef4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00411f74(*(int *)(param_4 + -4),param_1);
  if (iVar1 < 0) {
    iVar1 = FUN_00411f74(*(int *)(param_4 + -8),param_1);
    if (-1 < iVar1) {
      FUN_00411d24(*(undefined4 **)(param_4 + -4),param_1);
    }
  }
  return;
}


