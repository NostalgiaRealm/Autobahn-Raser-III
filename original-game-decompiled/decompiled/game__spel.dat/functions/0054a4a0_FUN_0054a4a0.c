
/* ==== FUN_0054a4a0 @ 0054a4a0 ==== 
 * signature: undefined __fastcall FUN_0054a4a0(undefined4 * param_1)
 * body: 0054a4a0-0054a50e
 */

void __fastcall FUN_0054a4a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6a98;
  local_c = ExceptionList;
  puVar1 = param_1 + 10;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbe74;
  *puVar1 = &PTR_FUN_005cbe70;
  local_4 = 0;
  FUN_005499e0((void *)param_1[0xb],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005499e0((void *)param_1[0xc],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005498e0(param_1);
  ExceptionList = local_c;
  return;
}


