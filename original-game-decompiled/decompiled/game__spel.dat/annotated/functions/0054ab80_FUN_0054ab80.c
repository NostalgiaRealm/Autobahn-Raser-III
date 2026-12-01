
/* ==== FUN_0054ab80 @ 0054ab80 ==== 
 * signature: undefined __fastcall FUN_0054ab80(undefined4 * param_1)
 * body: 0054ab80-0054abff
 */

void __fastcall FUN_0054ab80(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6b98;
  local_c = ExceptionList;
  puVar1 = param_1 + 8;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbea4;
  *puVar1 = &PTR_FUN_005cbea0;
  local_4 = 0;
  FUN_005499e0((void *)param_1[9],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005499e0((void *)param_1[10],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005499e0((void *)param_1[0xb],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_00549920(param_1);
  ExceptionList = local_c;
  return;
}


