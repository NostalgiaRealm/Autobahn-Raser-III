
/* ==== FUN_00404260 @ 00404260 ==== 
 * signature: undefined __register FUN_00404260(int param_1)
 * body: 00404260-0040426d
 */

void FUN_00404260(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}


