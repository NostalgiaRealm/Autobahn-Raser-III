
/* ==== FUN_0051f000 @ 0051f000 ==== 
 * signature: undefined __fastcall FUN_0051f000(undefined4 * param_1)
 * body: 0051f000-0051f04e
 */

void __fastcall FUN_0051f000(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4f28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb610;
  local_4 = 0;
  FUN_0051f180();
  local_4 = 0xffffffff;
  FUN_00524060(param_1);
  ExceptionList = local_c;
  return;
}


