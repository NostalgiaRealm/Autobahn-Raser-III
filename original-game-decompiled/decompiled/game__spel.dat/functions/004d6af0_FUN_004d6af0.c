
/* ==== FUN_004d6af0 @ 004d6af0 ==== 
 * signature: undefined4 * __fastcall FUN_004d6af0(undefined4 * param_1)
 * body: 004d6af0-004d6b58
 */

undefined4 * __fastcall FUN_004d6af0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0ce6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004d3bd0(param_1);
  local_4 = 0;
  FUN_004d5150(param_1 + 0x6b);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004d5150(param_1 + 0x6f);
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  ExceptionList = local_c;
  return param_1;
}


