
/* ==== FUN_005a7d05 @ 005a7d05 ==== 
 * signature: undefined __stdcall FUN_005a7d05(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 005a7d05-005a7d6c
 */

void FUN_005a7d05(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_005ccca8;
  pcStack_10 = FUN_005ae0a4;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_005a7d6d();
  ExceptionList = local_14;
  return;
}


