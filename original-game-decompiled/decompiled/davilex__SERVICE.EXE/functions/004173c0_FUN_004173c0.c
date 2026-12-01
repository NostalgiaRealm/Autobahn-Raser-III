
/* ==== FUN_004173c0 @ 004173c0 ==== 
 * signature: undefined __register FUN_004173c0(int param_1, int param_2)
 * body: 004173c0-004173f6
 */

void FUN_004173c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00414514(*(int **)(param_1 + 4));
  if ((iVar1 <= param_2) && (param_2 <= *(int *)(param_1 + 0x10) + iVar1)) {
    *(int *)(param_1 + 0x10) = param_2 - iVar1;
    return;
  }
  FUN_004174cc(param_1);
  FUN_00414524(*(int **)(param_1 + 4),param_2);
  return;
}


