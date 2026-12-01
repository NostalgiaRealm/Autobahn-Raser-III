
/* ==== FUN_0053a0c0 @ 0053a0c0 ==== 
 * signature: undefined __stdcall FUN_0053a0c0(int param_1, int * param_2)
 * body: 0053a0c0-0053a0df
 */

void FUN_0053a0c0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *param_2 = param_1;
  return;
}


