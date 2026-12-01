
/* ==== FUN_00549f80 @ 00549f80 ==== 
 * signature: undefined __fastcall FUN_00549f80(undefined4 * param_1)
 * body: 00549f80-00549fdb
 */

void __fastcall FUN_00549f80(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c69d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbe50;
  param_1[10] = &PTR_FUN_005cbe4c;
  local_4 = 0;
  FUN_005499e0((void *)param_1[0xb],-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 10));
  FUN_005498e0(param_1);
  ExceptionList = local_c;
  return;
}


