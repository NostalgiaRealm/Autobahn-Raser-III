
/* ==== FUN_005203b0 @ 005203b0 ==== 
 * signature: undefined __fastcall FUN_005203b0(undefined4 * param_1)
 * body: 005203b0-005203fe
 */

void __fastcall FUN_005203b0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c5138;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb638;
  local_4 = 0;
  FUN_005205a0();
  local_4 = 0xffffffff;
  FUN_00524060(param_1);
  ExceptionList = local_c;
  return;
}


