
/* ==== FUN_00410e50 @ 00410e50 ==== 
 * signature: int __fastcall FUN_00410e50(undefined4 * param_1)
 * body: 00410e50-00410e65
 */

int __fastcall FUN_00410e50(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0xc;
}


