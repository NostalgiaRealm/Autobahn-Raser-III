
/* ==== FUN_005262f0 @ 005262f0 ==== 
 * signature: undefined __fastcall FUN_005262f0(undefined4 * param_1)
 * body: 005262f0-0052633b
 */

void __fastcall FUN_005262f0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c5808;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_005885b0((int)(param_1 + 0x12));
  local_4 = 0xffffffff;
  FUN_005254f0(param_1);
  ExceptionList = local_c;
  return;
}


