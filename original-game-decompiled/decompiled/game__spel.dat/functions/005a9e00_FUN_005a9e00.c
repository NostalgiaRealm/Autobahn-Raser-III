
/* ==== FUN_005a9e00 @ 005a9e00 ==== 
 * signature: undefined4 __cdecl FUN_005a9e00(char * param_1, ulonglong * param_2)
 * body: 005a9e00-005a9e21
 */

undefined4 __cdecl FUN_005a9e00(char *param_1,ulonglong *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_005b3204(param_1);
  *param_2 = uVar2;
  uVar1 = 0xffffffff;
  if (((uint)*param_2 & *(uint *)((int)param_2 + 4)) != 0xffffffff) {
    uVar1 = 0;
  }
  return uVar1;
}


