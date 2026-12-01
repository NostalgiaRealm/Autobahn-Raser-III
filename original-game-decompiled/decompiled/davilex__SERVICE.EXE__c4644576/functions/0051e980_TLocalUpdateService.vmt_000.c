
/* ==== TLocalUpdateService.vmt_000 @ 0051e980 ==== 
 * signature: undefined4 __register TLocalUpdateService.vmt_000(int * param_1, undefined4 param_2)
 * body: 0051e980-0051e9b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TLocalUpdateService_vmt_000(int *param_1,undefined4 param_2)

{
  char extraout_AL;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar1;
  char local_d;
  
  TService_vmt_000(param_1,param_2);
  uVar1 = extraout_var;
  local_d = extraout_AL;
  if (extraout_AL != '\0') {
    local_d = FUN_00409a88((undefined *)param_1[10]);
    uVar1 = extraout_var_00;
  }
  return CONCAT31(uVar1,local_d);
}


