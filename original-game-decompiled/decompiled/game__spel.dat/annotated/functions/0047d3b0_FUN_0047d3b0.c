
/* ==== FUN_0047d3b0 @ 0047d3b0 ==== 
 * signature: int __fastcall FUN_0047d3b0(undefined4 * param_1)
 * body: 0047d3b0-0047d3c2
 */

int __fastcall FUN_0047d3b0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


