
/* ==== FUN_00517f10 @ 00517f10 ==== 
 * signature: undefined __thiscall FUN_00517f10(void * this, void * param_1)
 * body: 00517f10-00517fa5
 */

void __thiscall FUN_00517f10(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c430b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_00505450((int)param_1);
  FUN_0050d240(*(void **)((int)this + 8),param_1);
  puVar2 = operator_new(0x14);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))(param_1);
    puVar2[2] = iVar1;
    puVar2[1] = 1;
    puVar2[3] = 1;
    puVar2[4] = uVar3;
    *puVar2 = &PTR_FUN_005cad24;
  }
  local_4 = 0xffffffff;
  FUN_005052a0(param_1,puVar2);
  ExceptionList = pvStack_c;
  return;
}


