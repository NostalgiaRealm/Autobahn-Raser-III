
/* ==== FUN_00533170 @ 00533170 ==== 
 * signature: undefined __fastcall FUN_00533170(int * param_1)
 * body: 00533170-005331d3
 */

void __fastcall FUN_00533170(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c5f7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cb8b0;
  local_4 = 1;
  FUN_00539c50(param_1,1);
  local_4 = local_4 & 0xffffff00;
  FUN_005a7d05(param_1 + 3,0x30,2,FUN_00534660);
  FUN_00532fe0(param_1);
  ExceptionList = local_c;
  return;
}


