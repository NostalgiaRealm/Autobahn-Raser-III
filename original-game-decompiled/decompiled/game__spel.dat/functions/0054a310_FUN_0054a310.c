
/* ==== FUN_0054a310 @ 0054a310 ==== 
 * signature: undefined __fastcall FUN_0054a310(undefined4 * param_1)
 * body: 0054a310-0054a37e
 */

void __fastcall FUN_0054a310(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6a58;
  local_c = ExceptionList;
  puVar1 = param_1 + 10;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbe68;
  *puVar1 = &PTR_FUN_005cbe64;
  local_4 = 0;
  FUN_005499e0((void *)param_1[0xb],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005499e0((void *)param_1[0xc],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005498e0(param_1);
  ExceptionList = local_c;
  return;
}


