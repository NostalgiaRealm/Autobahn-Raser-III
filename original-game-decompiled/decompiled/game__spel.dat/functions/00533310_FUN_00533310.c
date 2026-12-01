
/* ==== FUN_00533310 @ 00533310 ==== 
 * signature: undefined __fastcall FUN_00533310(int * param_1)
 * body: 00533310-00533373
 */

void __fastcall FUN_00533310(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c5fde;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cb8d0;
  local_4 = 1;
  FUN_00539c50(param_1,1);
  local_4 = local_4 & 0xffffff00;
  FUN_005a7d05(param_1 + 3,0x30,4,FUN_00534660);
  FUN_00532fe0(param_1);
  ExceptionList = local_c;
  return;
}


