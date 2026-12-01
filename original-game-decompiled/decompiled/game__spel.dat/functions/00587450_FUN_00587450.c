
/* ==== FUN_00587450 @ 00587450 ==== 
 * signature: undefined __fastcall FUN_00587450(undefined4 * param_1)
 * body: 00587450-005874a2
 */

void __fastcall FUN_00587450(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c7488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cc280;
  local_4 = 0;
  FUN_005a7d05(param_1 + 6,0x1c,2,FUN_005873f0);
  *param_1 = &PTR_FUN_005cc0a4;
  ExceptionList = local_c;
  return;
}


