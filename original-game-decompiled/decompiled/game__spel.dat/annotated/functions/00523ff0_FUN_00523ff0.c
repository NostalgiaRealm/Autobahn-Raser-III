
/* ==== FUN_00523ff0 @ 00523ff0 ==== 
 * signature: undefined4 * __fastcall FUN_00523ff0(undefined4 * param_1)
 * body: 00523ff0-00524038
 */

undefined4 * __fastcall FUN_00523ff0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5638;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00522c70(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_005cb690;
  FUN_00524070((int)param_1);
  ExceptionList = local_c;
  return param_1;
}


