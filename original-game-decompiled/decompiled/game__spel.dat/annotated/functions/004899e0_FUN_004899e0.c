
/* ==== FUN_004899e0 @ 004899e0 ==== 
 * signature: undefined __fastcall FUN_004899e0(int param_1)
 * body: 004899e0-00489a3b
 */

void __fastcall FUN_004899e0(int param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005be828;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00489dd0(param_1);
  FUN_00489f50(param_1);
  FUN_0048a240(param_1);
  FUN_0048a520(param_1);
  FUN_0048a3b0(param_1);
  ExceptionList = local_10;
  return;
}


