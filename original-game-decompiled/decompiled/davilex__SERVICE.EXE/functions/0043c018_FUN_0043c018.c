
/* ==== FUN_0043c018 @ 0043c018 ==== 
 * signature: undefined __register FUN_0043c018(int param_1, int param_2)
 * body: 0043c018-0043c03f
 */

void FUN_0043c018(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0043c2f4(iVar1,param_1);
    }
    if (param_2 != 0) {
      FUN_0043c2d4(param_2,param_1);
    }
  }
  return;
}


