
/* ==== FUN_005ad73c @ 005ad73c ==== 
 * signature: undefined __stdcall FUN_005ad73c(void)
 * body: 005ad73c-005ad778
 */

void FUN_005ad73c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_005ccf20;
  pcStack_10 = FUN_005ae0a4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_007a8ac0 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_007a8ac0)();
  }
  local_8 = 0xffffffff;
  FUN_005b59bc();
  return;
}


