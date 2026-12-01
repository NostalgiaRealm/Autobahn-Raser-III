
/* ==== FUN_004a8080 @ 004a8080 ==== 
 * signature: int __fastcall FUN_004a8080(undefined4 * param_1)
 * body: 004a8080-004a8092
 */

int __fastcall FUN_004a8080(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


