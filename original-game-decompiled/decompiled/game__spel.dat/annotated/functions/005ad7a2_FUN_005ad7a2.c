
/* ==== FUN_005ad7a2 @ 005ad7a2 ==== 
 * signature: undefined __stdcall FUN_005ad7a2(void)
 * body: 005ad7a2-005ad7de
 */

void FUN_005ad7a2(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_005ccf38;
  pcStack_10 = FUN_005ae0a4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00623404 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00623404)();
  }
  local_8 = 0xffffffff;
  FUN_005ad73c();
  return;
}


