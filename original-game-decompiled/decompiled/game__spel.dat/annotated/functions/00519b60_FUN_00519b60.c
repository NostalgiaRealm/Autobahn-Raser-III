
/* ==== FUN_00519b60 @ 00519b60 ==== 
 * signature: undefined __thiscall FUN_00519b60(void * this, void * param_1)
 * body: 00519b60-00519dc2
 */

void __thiscall FUN_00519b60(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c46a1;
  puStack_c = ExceptionList;
  local_1c = 0;
  uVar1 = *(undefined4 *)((int)this + 0xc);
  ExceptionList = &puStack_c;
  (**(code **)(**(int **)((int)this + 8) + 0x10))(param_1);
  FUN_00505450((int)param_1);
  (**(code **)(**(int **)((int)this + 8) + 0x18))();
  pcStack_8 = operator_new(0xc);
  if (pcStack_8 == (code *)0x0) {
    pcStack_8 = (code *)0x0;
  }
  else {
    *(undefined4 *)((int)pcStack_8 + 4) = 1;
    *(undefined4 *)((int)pcStack_8 + 8) = 2;
    *(undefined ***)pcStack_8 = &PTR_FUN_005cb228;
  }
  puVar2 = operator_new(0xc);
  uStack_10 = 0;
  puVar5 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 8) + 0x1c))(auStack_20);
    uVar4 = *(undefined4 *)(iVar3 + 4);
    puVar2[1] = 1;
    puVar2[2] = uVar4;
    *puVar2 = &PTR_FUN_005cb228;
    puVar5 = puVar2;
  }
  uStack_10 = 0xffffffff;
  uVar4 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))(param_1);
  puVar2 = operator_new(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 4;
    puVar2[2] = uVar4;
    puVar2[3] = puStack_c;
    puVar2[4] = uVar1;
    puVar2[5] = puVar5;
    *puVar2 = &PTR_FUN_005cb29c;
  }
  FUN_005052a0(param_1,puVar2);
  puVar5 = operator_new(0x14);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_c = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 1;
    puVar5[2] = 0xffffffff;
    *puVar5 = &PTR_FUN_005cab94;
    uStack_14 = 2;
    puVar5[3] = 0;
    puStack_c = puVar5;
    puVar2 = operator_new(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      *puVar5 = &PTR_FUN_005cad24;
      puVar5[4] = 0;
      puStack_c = puVar5;
    }
    else {
      puVar2[1] = 1;
      puVar2[2] = 2;
      *puVar2 = &PTR_FUN_005cb228;
      puVar5[4] = puVar2;
      *puVar5 = &PTR_FUN_005cad24;
      puStack_c = puVar5;
    }
  }
  uStack_14 = 0xffffffff;
  FUN_005052a0(param_1,puStack_c);
  FUN_0050d240(*(void **)((int)this + 0x30),param_1);
  puVar5 = operator_new(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 0xf;
    *puVar5 = &PTR_FUN_005cb334;
    uStack_14 = 4;
    FUN_004f12c0(puVar5 + 2,(int)this + 0x18);
    puVar5[2] = &PTR_FUN_005caa08;
    *puVar5 = &PTR_FUN_005cb308;
    puVar2 = puVar5;
  }
  uStack_14 = 0xffffffff;
  (**(code **)(**(int **)((int)this + 8) + 0x14))(1,param_1,puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  puVar2 = operator_new(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    puVar2[2] = param_1;
    *puVar2 = &PTR_FUN_005cab94;
  }
  FUN_005052a0(param_1,puVar2);
  iVar3 = FUN_00505450((int)param_1);
  *(int *)(iStack_18 + 8) = iVar3;
  ExceptionList = puVar5;
  return;
}


