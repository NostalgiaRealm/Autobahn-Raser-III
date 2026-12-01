
/* ==== FUN_0052dc20 @ 0052dc20 ==== 
 * signature: undefined __fastcall FUN_0052dc20(undefined4 * param_1)
 * body: 0052dc20-0052dcad
 */

void __fastcall FUN_0052dc20(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_005c5ec3;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb81c;
  local_4 = 1;
  uVar2 = (uint)*(ushort *)((int)param_1 + 0x12);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)(**(int **)(param_1[5] + uVar2 * 4) + 8))(param_1);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != param_1 + 6) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[5] = 0;
    }
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  local_4 = 0xffffffff;
  *param_1 = &PTR_FUN_005cb824;
  FUN_0053b8e0(param_1);
  ExceptionList = pvStack_c;
  return;
}


