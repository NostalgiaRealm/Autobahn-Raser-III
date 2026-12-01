
/* ==== FUN_004a22c0 @ 004a22c0 ==== 
 * signature: undefined __fastcall FUN_004a22c0(undefined4 * param_1)
 * body: 004a22c0-004a235c
 */

void __fastcall FUN_004a22c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005bff2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005ca27c;
  local_4 = 2;
  FUN_004d9360((byte *)s_____Exitting_CSndEngine______00604248);
  FUN_004a23e0((int)param_1);
  DAT_0076d614 = DAT_0076d614 + -1;
  FUN_004d9360((byte *)s_____CSndEngine_Exit_done_____00604228);
  local_4._0_1_ = 1;
  FUN_005a7d05(param_1 + 8,0x10,0x20,FUN_004028f0);
  local_4 = (uint)local_4._1_3_ << 8;
  thunk_FUN_004a1980(param_1 + 5);
  local_4 = 0xffffffff;
  thunk_FUN_004a15c0(param_1 + 1);
  ExceptionList = local_c;
  return;
}


