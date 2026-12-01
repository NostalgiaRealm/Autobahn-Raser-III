
/* ==== FUN_004feec0 @ 004feec0 ==== 
 * signature: undefined4 __fastcall FUN_004feec0(int param_1)
 * body: 004feec0-004feecf
 */

undefined4 __fastcall FUN_004feec0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -4;
  *(int *)(param_1 + 8) = iVar1;
  return *(undefined4 *)(*(int *)(param_1 + 4) + iVar1);
}


