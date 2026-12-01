
/* ==== FUN_00520340 @ 00520340 ==== 
 * signature: undefined4 * __fastcall FUN_00520340(undefined4 * param_1)
 * body: 00520340-0052038f
 */

undefined4 * __fastcall FUN_00520340(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5118;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00523ff0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_005cb638;
  FUN_005205b0((int)param_1);
  FUN_00520400(param_1);
  ExceptionList = local_c;
  return param_1;
}


