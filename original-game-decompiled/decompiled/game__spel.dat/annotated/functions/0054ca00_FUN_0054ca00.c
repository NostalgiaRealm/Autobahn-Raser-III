
/* ==== FUN_0054ca00 @ 0054ca00 ==== 
 * signature: undefined __fastcall FUN_0054ca00(undefined4 * param_1)
 * body: 0054ca00-0054ca60
 */

void __fastcall FUN_0054ca00(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbf70;
  local_4 = 0;
  if (param_1[1] != 0) {
    FUN_00529bb0(param_1[1]);
    param_1[1] = 0;
  }
  local_4 = 0xffffffff;
  FUN_005461d0(param_1);
  ExceptionList = local_c;
  return;
}


