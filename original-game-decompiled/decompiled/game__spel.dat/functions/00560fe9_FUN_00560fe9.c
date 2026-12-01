
/* ==== FUN_00560fe9 @ 00560fe9 ==== 
 * signature: undefined __stdcall FUN_00560fe9(int * param_1, undefined4 param_2)
 * body: 00560fe9-00560fef
 */

void FUN_00560fe9(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00561020(*param_1,param_2);
  FUN_0055aaf0(param_1);
  *param_1 = (int)piVar1;
  FUN_0055ac30(piVar1);
  return;
}


