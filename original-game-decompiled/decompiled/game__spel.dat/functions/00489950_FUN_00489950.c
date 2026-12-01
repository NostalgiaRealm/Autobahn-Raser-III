
/* ==== FUN_00489950 @ 00489950 ==== 
 * signature: undefined __fastcall FUN_00489950(void * param_1)
 * body: 00489950-00489996
 */

void __fastcall FUN_00489950(void *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005be81e;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0048a550((int)param_1);
  FUN_00485db0(param_1);
  ExceptionList = local_10;
  return;
}


