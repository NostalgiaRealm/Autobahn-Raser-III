
/* ==== FUN_00496a80 @ 00496a80 ==== 
 * signature: int __fastcall FUN_00496a80(undefined4 * param_1)
 * body: 00496a80-00496a92
 */

int __fastcall FUN_00496a80(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


