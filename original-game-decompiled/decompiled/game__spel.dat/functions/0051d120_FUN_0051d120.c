
/* ==== FUN_0051d120 @ 0051d120 ==== 
 * signature: int __fastcall FUN_0051d120(undefined4 * param_1)
 * body: 0051d120-0051d132
 */

int __fastcall FUN_0051d120(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


