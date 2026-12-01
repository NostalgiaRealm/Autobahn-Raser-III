
/* ==== FUN_004725c0 @ 004725c0 ==== 
 * signature: undefined __fastcall FUN_004725c0(undefined4 * param_1)
 * body: 004725c0-0047262b
 */

void __fastcall FUN_004725c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005bc65e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005c9ab8;
  local_4 = 2;
  FUN_00473e10(param_1 + 0x1e);
  local_4._0_1_ = 1;
  FUN_00473e10(param_1 + 0x19);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00473e10(param_1 + 0x14);
  local_4 = 0xffffffff;
  FUN_00470c90(param_1);
  ExceptionList = local_c;
  return;
}


