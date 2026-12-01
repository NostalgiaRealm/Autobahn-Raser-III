
/* ==== FUN_00560ff0 @ 00560ff0 ==== 
 * signature: undefined __cdecl FUN_00560ff0(int * param_1, undefined4 param_2)
 * body: 00560ff0-00561018
 */

void __cdecl FUN_00560ff0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00561020(*param_1,param_2);
  FUN_0055aaf0(param_1);
  *param_1 = (int)piVar1;
  FUN_0055ac30(piVar1);
  return;
}


