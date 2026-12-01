
/* ==== FUN_00516e90 @ 00516e90 ==== 
 * signature: undefined __thiscall FUN_00516e90(void * this, void * param_1)
 * body: 00516e90-00516f65
 */

void __thiscall FUN_00516e90(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c40db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_00505450((int)param_1);
  puVar2 = operator_new(0x14);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x24))(param_1);
    puVar2[1] = 1;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0;
    puVar2[4] = uVar3;
    *puVar2 = &PTR_FUN_005cad24;
  }
  local_4 = 0xffffffff;
  FUN_005052a0(param_1,puVar2);
  FUN_0050d240(*(void **)((int)this + 0xc),param_1);
  puVar4 = operator_new(0xc);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    puVar4[2] = iVar1;
    *puVar4 = &PTR_FUN_005cab94;
  }
  FUN_005052a0(param_1,puVar4);
  iVar1 = FUN_00505450((int)param_1);
  puVar2[2] = iVar1;
  ExceptionList = pvStack_c;
  return;
}


