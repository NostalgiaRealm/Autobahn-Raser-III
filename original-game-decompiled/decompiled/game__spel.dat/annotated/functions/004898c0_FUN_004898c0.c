
/* ==== FUN_004898c0 @ 004898c0 ==== 
 * signature: undefined __fastcall FUN_004898c0(int param_1)
 * body: 004898c0-004898fd
 */

void __fastcall FUN_004898c0(int param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005be814;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00489a80(param_1);
  ExceptionList = local_10;
  return;
}


