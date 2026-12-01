
/* ==== FUN_005669b0 @ 005669b0 ==== 
 * signature: undefined __thiscall FUN_005669b0(void * this, int param_1)
 * body: 005669b0-005669d5
 */

void __thiscall FUN_005669b0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_00566970(this,*(int **)(*(int *)(param_1 + 8) + iVar1 * 4));
  }
  return;
}


