
/* ==== FUN_005509d0 @ 005509d0 ==== 
 * signature: undefined __fastcall FUN_005509d0(undefined4 * param_1)
 * body: 005509d0-00550a73
 */

void __fastcall FUN_005509d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6f0f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cc0c0;
  param_1[0x22] = &PTR_FUN_005cc0b8;
  local_4 = 2;
  FUN_005508c0((int)param_1);
  puVar1 = (undefined4 *)param_1[0x25];
  if (puVar1 != param_1 + 0x26) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[0x25] = 0;
    }
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  local_4 = 0xffffffff;
  *(undefined ***)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x22)) =
       &PTR_FUN_005cbd78;
  FUN_00584e20(param_1);
  ExceptionList = local_c;
  return;
}


