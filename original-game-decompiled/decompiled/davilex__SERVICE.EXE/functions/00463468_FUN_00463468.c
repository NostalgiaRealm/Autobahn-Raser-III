
/* ==== FUN_00463468 @ 00463468 ==== 
 * signature: undefined __register FUN_00463468(int param_1)
 * body: 00463468-00463499
 */

void FUN_00463468(int param_1)

{
  bool bVar1;
  
  FUN_0046b4cc(*(int *)(param_1 + 4));
  bVar1 = TBDEDataSet_get_Active(*(int *)(param_1 + 4));
  *(bool *)(param_1 + 8) = bVar1;
  if (bVar1) {
    FUN_0046a378(*(int **)(param_1 + 4),'\0');
    FUN_0046a7d8(*(int **)(param_1 + 4));
  }
  return;
}


