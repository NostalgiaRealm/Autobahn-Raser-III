
/* ==== FUN_004687c4 @ 004687c4 ==== 
 * signature: undefined __register FUN_004687c4(int param_1)
 * body: 004687c4-004687f8
 */

void FUN_004687c4(int param_1)

{
  uint uVar1;
  
  FUN_00473264(*(int *)(param_1 + 4));
  uVar1 = TBDEDataSet_get_Active(*(int *)(param_1 + 4));
  *(char *)(param_1 + 8) = (char)uVar1;
  if ((char)uVar1 != '\0') {
    FUN_00471af4(*(int **)(param_1 + 4),'\0');
    (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  }
  return;
}


