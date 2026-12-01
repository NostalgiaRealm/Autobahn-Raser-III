
/* ==== FUN_0042f8c0 @ 0042f8c0 ==== 
 * signature: int __fastcall FUN_0042f8c0(undefined4 * param_1)
 * body: 0042f8c0-0042f8d6
 */

int __fastcall FUN_0042f8c0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x10;
}


