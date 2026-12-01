
/* ==== FUN_0051a9a0 @ 0051a9a0 ==== 
 * signature: undefined __thiscall FUN_0051a9a0(void * this, void * param_1)
 * body: 0051a9a0-0051aa93
 */

void __thiscall FUN_0051a9a0(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  pcStack_8 = FUN_005c477b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))(param_1);
  (**(code **)(**(int **)((int)this + 0xc) + 0x20))(param_1);
  uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x34))();
  puVar3 = operator_new(0xc);
  pvStack_c = (void *)0x0;
  puStack_4 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar4 = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))(&stack0xffffffe4);
    uVar1 = *(undefined4 *)(iVar4 + 4);
    puVar3[1] = 1;
    puVar3[2] = uVar1;
    *puVar3 = &PTR_FUN_005cb228;
  }
  pvStack_c = (void *)0xffffffff;
  puVar5 = operator_new(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 2;
    puVar5[2] = uVar2;
    *puVar5 = &PTR_FUN_005cac84;
  }
  puVar6 = operator_new(0x10);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6[1] = 3;
    puVar6[2] = puVar5;
    puVar6[3] = puVar3;
    *puVar6 = &PTR_FUN_005cac48;
  }
  FUN_005052a0(param_1,puVar6);
  ExceptionList = pvStack_14;
  return;
}


