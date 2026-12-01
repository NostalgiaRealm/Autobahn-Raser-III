
/* ==== FUN_004430b0 @ 004430b0 ==== 
 * signature: int __fastcall FUN_004430b0(undefined4 * param_1)
 * body: 004430b0-004430ce
 */

int __fastcall FUN_004430b0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x8c;
}


