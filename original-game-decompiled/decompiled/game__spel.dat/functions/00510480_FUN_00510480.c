
/* ==== FUN_00510480 @ 00510480 ==== 
 * signature: undefined __fastcall FUN_00510480(undefined4 * param_1)
 * body: 00510480-005104ce
 */

void __fastcall FUN_00510480(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3748;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb308;
  local_4 = 0;
  param_1[2] = &PTR_FUN_005caa08;
  FUN_004f19f0(param_1 + 2);
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = local_c;
  return;
}


