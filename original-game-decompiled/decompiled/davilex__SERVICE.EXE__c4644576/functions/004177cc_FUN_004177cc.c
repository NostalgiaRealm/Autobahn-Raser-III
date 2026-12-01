
/* ==== FUN_004177cc @ 004177cc ==== 
 * signature: undefined __register FUN_004177cc(int param_1, int param_2)
 * body: 004177cc-00417802
 */

void FUN_004177cc(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004148dc(*(int **)(param_1 + 4));
  if ((iVar1 <= param_2) && (param_2 <= *(int *)(param_1 + 0x10) + iVar1)) {
    *(int *)(param_1 + 0x10) = param_2 - iVar1;
    return;
  }
  FUN_004178f0(param_1);
  FUN_004148ec(*(int **)(param_1 + 4),param_2);
  return;
}


