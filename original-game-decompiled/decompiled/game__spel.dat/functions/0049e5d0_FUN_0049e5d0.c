
/* ==== FUN_0049e5d0 @ 0049e5d0 ==== 
 * signature: int __fastcall FUN_0049e5d0(undefined4 * param_1)
 * body: 0049e5d0-0049e5e2
 */

int __fastcall FUN_0049e5d0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


