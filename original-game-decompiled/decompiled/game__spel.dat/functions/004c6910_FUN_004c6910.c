
/* ==== FUN_004c6910 @ 004c6910 ==== 
 * signature: undefined __fastcall FUN_004c6910(int param_1)
 * body: 004c6910-004c6959
 */

void __fastcall FUN_004c6910(int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c09ab;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004c7620(param_1);
  local_4 = 0xffffffff;
  FUN_004d51d0((undefined4 *)(param_1 + 0x14));
  ExceptionList = local_c;
  return;
}


