
/* ==== FUN_00491e20 @ 00491e20 ==== 
 * signature: int __fastcall FUN_00491e20(undefined4 * param_1)
 * body: 00491e20-00491e32
 */

int __fastcall FUN_00491e20(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


