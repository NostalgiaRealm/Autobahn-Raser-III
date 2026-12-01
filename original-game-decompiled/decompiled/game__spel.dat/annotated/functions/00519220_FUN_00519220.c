
/* ==== FUN_00519220 @ 00519220 ==== 
 * signature: undefined __thiscall FUN_00519220(void * this, undefined4 * param_1)
 * body: 00519220-005193cc
 */

void __thiscall FUN_00519220(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int *piVar4;
  undefined4 *local_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  LPVOID pvStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c45b0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_38 = operator_new(0xc);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 8);
    local_38[1] = 2;
    local_38[2] = uVar1;
    *local_38 = &PTR_FUN_005cac84;
  }
  uVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))(param_1);
  puVar2 = operator_new(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 3;
    puVar2[2] = uVar1;
    puVar2[3] = unaff_EBX;
    *puVar2 = &PTR_FUN_005cac48;
  }
  FUN_005052a0(param_1,puVar2);
  uVar1 = *(undefined4 *)((int)this + 8);
  iStack_34 = *(int *)((int)this + 0x10);
  pvStack_2c = (LPVOID)0x0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  piVar4 = *(int **)(iStack_34 + 0xc);
  pcStack_8 = (code *)0x0;
  if (piVar4 != *(int **)(iStack_34 + 0x10)) {
    do {
      iVar3 = *piVar4;
      FUN_00519530(auStack_20,&stack0x00000000);
      pcStack_8._0_1_ = 1;
      FUN_005186e0(*(void **)(iVar3 + 8),param_1,uVar1,auStack_20);
      FUN_0050d240(*(void **)(iVar3 + 0xc),param_1);
      puVar2 = operator_new(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2[1] = 0;
        puVar2[2] = 0xffffffff;
        *puVar2 = &PTR_FUN_005cab94;
      }
      FUN_005052a0(param_1,puVar2);
      local_38 = puVar2;
      FUN_005195e0(auStack_30,puStack_28,&local_38);
      if (param_1[2] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(param_1[3] - param_1[2]) >> 2;
      }
      FUN_0051a440(auStack_20,iVar3);
      pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
      FUN_00519550((int)auStack_20);
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(iStack_34 + 0x10));
  }
  if (param_1[2] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(param_1[3] - param_1[2]) >> 2;
  }
  FUN_0051a440(auStack_30,iVar3);
  FUN_00599079(pvStack_2c);
  ExceptionList = pvStack_10;
  return;
}


