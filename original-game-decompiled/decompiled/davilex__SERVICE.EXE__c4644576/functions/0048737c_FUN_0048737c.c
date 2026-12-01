
/* ==== FUN_0048737c @ 0048737c ==== 
 * signature: undefined __register FUN_0048737c(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0048737c-004873a5
 */

void FUN_0048737c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_4 + -4) + 0x50))(*(int **)(param_4 + -4),param_1);
    if (iVar1 == -1) {
      (**(code **)(**(int **)(param_4 + -4) + 0x34))(*(int **)(param_4 + -4),param_1);
    }
  }
  return;
}


