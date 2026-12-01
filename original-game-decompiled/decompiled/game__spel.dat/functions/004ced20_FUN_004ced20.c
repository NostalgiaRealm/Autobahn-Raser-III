
/* ==== FUN_004ced20 @ 004ced20 ==== 
 * signature: undefined __fastcall FUN_004ced20(int param_1)
 * body: 004ced20-004ced80
 */

void __fastcall FUN_004ced20(int param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c0c19;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_004cef10(param_1);
  FUN_004cef90(param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_004d51d0((undefined4 *)(param_1 + 0x98));
  local_4 = 0xffffffff;
  FUN_004d0e50();
  ExceptionList = local_c;
  return;
}


