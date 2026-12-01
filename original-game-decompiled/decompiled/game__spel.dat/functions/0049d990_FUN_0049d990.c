
/* ==== FUN_0049d990 @ 0049d990 ==== 
 * signature: undefined __fastcall FUN_0049d990(undefined4 * param_1)
 * body: 0049d990-0049d9df
 */

void __fastcall FUN_0049d990(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bfbfc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005ca214;
  local_4 = 0;
  FUN_0049b240(param_1,param_1);
  local_4 = 0xffffffff;
  FUN_0049b170(param_1);
  ExceptionList = local_c;
  return;
}


