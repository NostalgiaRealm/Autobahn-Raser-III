
/* ==== FUN_00491d50 @ 00491d50 ==== 
 * signature: int __fastcall FUN_00491d50(undefined4 * param_1)
 * body: 00491d50-00491d62
 */

int __fastcall FUN_00491d50(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


