
/* ==== FUN_005934e0 @ 005934e0 ==== 
 * signature: undefined __fastcall FUN_005934e0(int param_1)
 * body: 005934e0-0059367f
 */

void __fastcall FUN_005934e0(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *this;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  void *local_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_005c759c;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  pvVar2 = operator_new(0x20);
  local_c = 0;
  if (pvVar2 == (void *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = FUN_005904a0(pvVar2,*(int *)(param_1 + 0x2c));
  }
  local_c = 0xffffffff;
  pvVar2 = operator_new(0x20);
  local_c = 1;
  if (pvVar2 == (void *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = FUN_005904a0(pvVar2,*(int *)(param_1 + 0x2c));
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  local_c = 0xffffffff;
  local_20 = 0;
  if (0 < iVar5) {
    do {
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          iVar1 = *(int *)(param_1 + 8);
          iVar7 = *(int *)(param_1 + 0x28) * local_20 + iVar3;
          iVar6 = iVar5 * local_20 + iVar3;
          iVar5 = local_1c[4];
          *(undefined4 *)(iVar5 + iVar6 * 8) = *(undefined4 *)(iVar1 + iVar7 * 8);
          *(undefined4 *)(iVar5 + 4 + iVar6 * 8) = *(undefined4 *)(iVar1 + 4 + iVar7 * 8);
          iVar5 = *(int *)(param_1 + 0xc);
          iVar6 = *(int *)(param_1 + 0x28) * local_20 + iVar3;
          iVar7 = *(int *)(param_1 + 0x2c) * local_20 + iVar3;
          iVar1 = local_18[4];
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar1 + iVar7 * 8) = *(undefined4 *)(iVar5 + iVar6 * 8);
          *(undefined4 *)(iVar1 + 4 + iVar7 * 8) = *(undefined4 *)(iVar5 + 4 + iVar6 * 8);
          iVar5 = *(int *)(param_1 + 0x2c);
        } while (iVar3 < iVar5);
      }
      iVar5 = *(int *)(param_1 + 0x2c);
      local_20 = local_20 + 1;
    } while (local_20 < iVar5);
  }
  pvVar2 = operator_new(0x20);
  local_c = 2;
  if (pvVar2 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_005904a0(pvVar2,*(int *)(param_1 + 0x2c));
  }
  local_c = 0xffffffff;
  FUN_00592780(local_1c,(int)puVar4);
  pvVar2 = operator_new(0x20);
  local_c = 3;
  if (pvVar2 == (void *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = FUN_005904a0(pvVar2,*(int *)(param_1 + 0x2c));
  }
  FUN_00590400(this,puVar4[4],(double *)local_18[4]);
  FUN_005907a0((int)this);
  ExceptionList = local_14;
  return;
}


