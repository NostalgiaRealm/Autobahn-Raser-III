
/* ==== FUN_00515e90 @ 00515e90 ==== 
 * signature: undefined __thiscall FUN_00515e90(void * this, void * param_1)
 * body: 00515e90-00515f8c
 */

void __thiscall FUN_00515e90(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBP;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  void *pvStack_1c;
  undefined1 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3f43;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))(param_1);
  uStack_4 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))(param_1);
  (**(code **)(**(int **)((int)this + 0x10) + 0x1c))(auStack_24);
  uStack_10 = 0;
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc) + 0x1c))(auStack_20);
  uStack_14 = 1;
  FUN_0050f110((undefined4 *)&stack0xffffffcc,*(int *)((int)this + 8),puVar3);
  uStack_14 = 3;
  puVar3 = operator_new(0x18);
  uStack_14 = 5;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar4 = operator_new(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 1;
      puVar4[2] = unaff_EBP;
      *puVar4 = &PTR_FUN_005cb228;
    }
    uVar1 = *(undefined4 *)((int)this + 8);
    puVar3[1] = 4;
    puVar3[2] = pvStack_c;
    puVar3[3] = puVar4;
    puVar3[4] = uVar1;
    puVar3[5] = uVar2;
    *puVar3 = &PTR_FUN_005cb29c;
  }
  uStack_14 = 3;
  FUN_005052a0(param_1,puVar3);
  ExceptionList = pvStack_1c;
  return;
}


