
/* ==== FUN_0051dc20 @ 0051dc20 ==== 
 * signature: int __fastcall FUN_0051dc20(undefined4 * param_1)
 * body: 0051dc20-0051dc38
 */

int __fastcall FUN_0051dc20(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x3c;
}


