
/* ==== FUN_0047f0c0 @ 0047f0c0 ==== 
 * signature: int __fastcall FUN_0047f0c0(undefined4 * param_1)
 * body: 0047f0c0-0047f0d2
 */

int __fastcall FUN_0047f0c0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


