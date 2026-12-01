
/* ==== FUN_00546e10 @ 00546e10 ==== 
 * signature: undefined __fastcall FUN_00546e10(undefined4 * param_1)
 * body: 00546e10-00546e9d
 */

void __fastcall FUN_00546e10(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c666b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbd48;
  local_4 = 0;
  if (param_1[3] != 0) {
    FUN_0054e340((void *)(param_1[3] + 0x20),param_1[1]);
    param_1[3] = 0;
  }
  FUN_0052c360(*(void **)(param_1[9] + 0x18),param_1[9]);
  FUN_00548040(*(void **)(*(int *)(param_1[9] + 0x18) + 0x14),(int)param_1);
  puVar1 = (undefined4 *)param_1[0xb];
  if (puVar1 != param_1 + 0xc) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[0xb] = 0;
    }
    *(undefined2 *)(param_1 + 10) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  ExceptionList = local_c;
  return;
}


