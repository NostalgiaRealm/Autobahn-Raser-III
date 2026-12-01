
/* ==== FUN_0048a820 @ 0048a820 ==== 
 * signature: int __fastcall FUN_0048a820(undefined4 * param_1)
 * body: 0048a820-0048a832
 */

int __fastcall FUN_0048a820(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


