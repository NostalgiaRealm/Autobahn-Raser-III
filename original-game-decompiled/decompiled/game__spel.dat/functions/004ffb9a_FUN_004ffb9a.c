
/* ==== FUN_004ffb9a @ 004ffb9a ==== 
 * signature: undefined __fastcall FUN_004ffb9a(int param_1)
 * body: 004ffb9a-004ffbb6
 */

void __fastcall FUN_004ffb9a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -4;
  *(int *)(param_1 + 8) = iVar1;
  FUN_005a95cc(*(LPVOID *)(*(int *)(param_1 + 4) + iVar1));
  return;
}


