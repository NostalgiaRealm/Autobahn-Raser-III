
/* ==== FUN_00539cc0 @ 00539cc0 ==== 
 * signature: undefined __stdcall FUN_00539cc0(int * param_1)
 * body: 00539cc0-00539cff
 */

void FUN_00539cc0(int *param_1)

{
  int *this;
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (*(short *)(iVar1 + 2) != 0) {
    this = *(int **)(**(int **)(iVar1 + 4) + 0x1d4);
    if (0x7ffffff < *this * 0x1000000) {
      FUN_0053a170(this,*(int *)(*(int *)this[4] + 0xc));
      return;
    }
    FUN_0053a1d0((int)this);
  }
  return;
}


