
/* ==== FUN_00533900 @ 00533900 ==== 
 * signature: undefined __fastcall FUN_00533900(int * param_1)
 * body: 00533900-00533967
 */

void __fastcall FUN_00533900(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cb928;
  param_1[0x1e] = (int)&PTR_FUN_005cb924;
  local_4 = 0;
  if ((void *)param_1[0x1f] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x1f],-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x1e));
  }
  local_4 = 0xffffffff;
  FUN_005338f0(param_1);
  ExceptionList = local_c;
  return;
}


