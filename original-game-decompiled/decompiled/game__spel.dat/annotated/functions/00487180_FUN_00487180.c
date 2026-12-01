
/* ==== FUN_00487180 @ 00487180 ==== 
 * signature: int __fastcall FUN_00487180(undefined4 * param_1)
 * body: 00487180-00487192
 */

int __fastcall FUN_00487180(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


