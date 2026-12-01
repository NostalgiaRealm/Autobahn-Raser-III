
/* ==== FUN_00416950 @ 00416950 ==== 
 * signature: int __fastcall FUN_00416950(undefined4 * param_1)
 * body: 00416950-00416966
 */

int __fastcall FUN_00416950(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x20;
}


