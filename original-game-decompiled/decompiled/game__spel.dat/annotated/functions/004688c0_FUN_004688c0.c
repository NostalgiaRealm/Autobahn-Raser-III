
/* ==== FUN_004688c0 @ 004688c0 ==== 
 * signature: undefined __stdcall FUN_004688c0(void)
 * body: 004688c0-0046891a
 */

void FUN_004688c0(void)

{
  undefined4 in_stack_ffffffa4;
  int in_stack_ffffffa8;
  int in_stack_ffffffac;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbfe2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004678a0((undefined4 *)&stack0xffffffa4);
  local_4 = 0;
  FUN_00468560(&stack0xffffffa4);
  FUN_00468580(in_stack_ffffffa4,in_stack_ffffffa8,in_stack_ffffffac);
  local_4 = 0xffffffff;
  FUN_004679a0((int)&stack0xffffffa4);
  ExceptionList = local_c;
  return;
}


