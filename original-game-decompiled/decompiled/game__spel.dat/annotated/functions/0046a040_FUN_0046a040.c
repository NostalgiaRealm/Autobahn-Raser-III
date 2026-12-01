
/* ==== FUN_0046a040 @ 0046a040 ==== 
 * signature: undefined __fastcall FUN_0046a040(int * param_1)
 * body: 0046a040-0046a079
 */

void __fastcall FUN_0046a040(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_005a7d05(iVar1,0x10,*(int *)(iVar1 + -4),FUN_00469c10);
    FUN_00599079((LPVOID)(iVar1 + -4));
    param_1[1] = 0;
    return;
  }
  param_1[1] = 0;
  return;
}


