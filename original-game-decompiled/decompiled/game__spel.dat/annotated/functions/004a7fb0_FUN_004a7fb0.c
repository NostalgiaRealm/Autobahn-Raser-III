
/* ==== FUN_004a7fb0 @ 004a7fb0 ==== 
 * signature: int __fastcall FUN_004a7fb0(undefined4 * param_1)
 * body: 004a7fb0-004a7fc2
 */

int __fastcall FUN_004a7fb0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


