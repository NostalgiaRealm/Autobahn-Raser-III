
/* ==== FUN_0051d090 @ 0051d090 ==== 
 * signature: int __fastcall FUN_0051d090(undefined4 * param_1)
 * body: 0051d090-0051d0a2
 */

int __fastcall FUN_0051d090(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


