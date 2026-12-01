
/* ==== FUN_005ae9d2 @ 005ae9d2 ==== 
 * signature: undefined __cdecl FUN_005ae9d2(uint param_1, int * param_2, int * param_3)
 * body: 005ae9d2-005aea06
 */

void __cdecl FUN_005ae9d2(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_005ae17c(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}


