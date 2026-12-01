
/* ==== FUN_005885b0 @ 005885b0 ==== 
 * signature: undefined __fastcall FUN_005885b0(int param_1)
 * body: 005885b0-005885e8
 */

void __fastcall FUN_005885b0(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c7508;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0054e040(param_1 + 0x20);
  ExceptionList = local_c;
  return;
}


