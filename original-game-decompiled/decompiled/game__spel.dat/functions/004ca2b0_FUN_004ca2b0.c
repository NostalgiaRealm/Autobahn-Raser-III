
/* ==== FUN_004ca2b0 @ 004ca2b0 ==== 
 * signature: undefined __fastcall FUN_004ca2b0(int param_1)
 * body: 004ca2b0-004ca2f8
 */

void __fastcall FUN_004ca2b0(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c0b88;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004cad20(param_1);
  local_4 = 0xffffffff;
  FUN_004d3c00();
  ExceptionList = local_c;
  return;
}


