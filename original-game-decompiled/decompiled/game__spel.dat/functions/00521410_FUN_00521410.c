
/* ==== FUN_00521410 @ 00521410 ==== 
 * signature: undefined __fastcall FUN_00521410(undefined4 * param_1)
 * body: 00521410-0052145e
 */

void __fastcall FUN_00521410(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c5278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb650;
  local_4 = 0;
  FUN_00522af0((int)param_1);
  local_4 = 0xffffffff;
  FUN_00524060(param_1);
  ExceptionList = local_c;
  return;
}


