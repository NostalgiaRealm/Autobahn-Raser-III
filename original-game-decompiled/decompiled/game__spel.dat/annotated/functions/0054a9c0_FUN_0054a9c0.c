
/* ==== FUN_0054a9c0 @ 0054a9c0 ==== 
 * signature: undefined __fastcall FUN_0054a9c0(undefined4 * param_1)
 * body: 0054a9c0-0054aa1b
 */

void __fastcall FUN_0054a9c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6b58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbe98;
  param_1[10] = &PTR_FUN_005cbe94;
  local_4 = 0;
  FUN_005499e0((void *)param_1[0xb],-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 10));
  FUN_005498e0(param_1);
  ExceptionList = local_c;
  return;
}


