
/* ==== FUN_0054ada0 @ 0054ada0 ==== 
 * signature: undefined __fastcall FUN_0054ada0(undefined4 * param_1)
 * body: 0054ada0-0054ae28
 */

void __fastcall FUN_0054ada0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6bd8;
  local_c = ExceptionList;
  puVar1 = param_1 + 10;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbeb4;
  *puVar1 = &PTR_FUN_005cbeb0;
  param_1[0xb] = &PTR_FUN_005cbeac;
  local_4 = 0;
  FUN_00549a90((void *)param_1[0xc],-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0xb));
  FUN_005499e0((void *)param_1[0xd],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005499e0((void *)param_1[0xe],-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
  FUN_005498e0(param_1);
  ExceptionList = local_c;
  return;
}


