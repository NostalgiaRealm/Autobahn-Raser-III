
/* ==== FUN_00514e30 @ 00514e30 ==== 
 * signature: undefined4 * __fastcall FUN_00514e30(int param_1)
 * body: 00514e30-00514eaf
 */

undefined4 * __fastcall FUN_00514e30(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c3ce3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(0x14);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = &PTR_FUN_005cacac;
    puVar1[1] = uVar2;
    local_4 = 1;
    uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x10))();
    puVar1[2] = uVar2;
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
    puVar1[3] = uVar2;
    *puVar1 = &PTR_FUN_005cac48;
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *puVar1 = &PTR_FUN_005cb388;
    puVar1[4] = uVar2;
    puVar3 = puVar1;
  }
  ExceptionList = local_c;
  return puVar3;
}


