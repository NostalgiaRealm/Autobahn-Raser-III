
/* ==== FUN_0047ee5c @ 0047ee5c ==== 
 * signature: undefined __register FUN_0047ee5c(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0047ee5c-0047ee85
 */

void FUN_0047ee5c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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


