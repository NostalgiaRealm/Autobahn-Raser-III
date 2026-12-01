
/* ==== FUN_004d6b60 @ 004d6b60 ==== 
 * signature: undefined __fastcall FUN_004d6b60(int param_1)
 * body: 004d6b60-004d6bbe
 */

void __fastcall FUN_004d6b60(int param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c0d06;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_004d51d0((undefined4 *)(param_1 + 0x1bc));
  local_4 = local_4 & 0xffffff00;
  FUN_004d51d0((undefined4 *)(param_1 + 0x1ac));
  local_4 = 0xffffffff;
  FUN_004d3c00();
  ExceptionList = local_c;
  return;
}


