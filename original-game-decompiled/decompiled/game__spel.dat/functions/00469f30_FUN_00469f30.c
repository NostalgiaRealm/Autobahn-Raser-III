
/* ==== FUN_00469f30 @ 00469f30 ==== 
 * signature: undefined __fastcall FUN_00469f30(int * param_1)
 * body: 00469f30-00469f83
 */

void __fastcall FUN_00469f30(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bc026;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0046a040(param_1);
  local_4 = 0xffffffff;
  FUN_005a7d05(param_1 + 2,0x10,0x40,FUN_00469bf0);
  ExceptionList = local_c;
  return;
}


