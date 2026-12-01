
/* ==== FUN_00588550 @ 00588550 ==== 
 * signature: undefined4 * __fastcall FUN_00588550(undefined4 * param_1)
 * body: 00588550-005885a7
 */

undefined4 * __fastcall FUN_00588550(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c74e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0;
  FUN_0054dfc0(param_1 + 8,8);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  ExceptionList = local_c;
  return param_1;
}


