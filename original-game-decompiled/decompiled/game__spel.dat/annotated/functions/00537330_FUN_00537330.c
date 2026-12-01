
/* ==== FUN_00537330 @ 00537330 ==== 
 * signature: undefined __fastcall FUN_00537330(undefined4 * param_1)
 * body: 00537330-005373cf
 */

void __fastcall FUN_00537330(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c630a;
  local_c = ExceptionList;
  puVar1 = param_1 + 1;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbb74;
  *puVar1 = &PTR_FUN_005cbb58;
  local_4 = 2;
  FUN_00539c50((int *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1),1);
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != param_1 + 4) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar2);
      param_1[3] = 0;
    }
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  local_4 = 0xffffffff;
  *(undefined ***)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1) = &PTR_FUN_005cb798;
  FUN_00535c80(param_1);
  ExceptionList = local_c;
  return;
}


