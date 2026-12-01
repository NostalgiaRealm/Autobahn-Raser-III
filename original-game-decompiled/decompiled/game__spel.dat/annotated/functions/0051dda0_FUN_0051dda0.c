
/* ==== FUN_0051dda0 @ 0051dda0 ==== 
 * signature: int __fastcall FUN_0051dda0(undefined4 * param_1)
 * body: 0051dda0-0051ddb2
 */

int __fastcall FUN_0051dda0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 8;
}


