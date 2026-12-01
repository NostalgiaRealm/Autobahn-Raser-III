
/* ==== FUN_004f7080 @ 004f7080 ==== 
 * signature: undefined __thiscall FUN_004f7080(void * this, void * param_1, uint param_2, int param_3)
 * body: 004f7080-004f7359
 */

void __thiscall FUN_004f7080(void *this,void *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 *puVar9;
  
  pvVar7 = *(void **)((int)this + 8);
  if (param_2 <= (uint)((*(int *)((int)this + 0xc) - (int)pvVar7) / 0x18)) {
    if (param_2 <= (uint)(((int)pvVar7 - (int)param_1) / 0x18)) {
      if (param_2 != 0) {
        pvVar8 = pvVar7;
        for (pvVar4 = (void *)((int)pvVar7 + param_2 * -0x18); pvVar4 != pvVar7;
            pvVar4 = (void *)((int)pvVar4 + 0x18)) {
          FUN_004f7470(pvVar8,(int)pvVar4);
          pvVar8 = (void *)((int)pvVar8 + 0x18);
        }
        pvVar7 = *(void **)((int)this + 8);
        pvVar8 = (void *)((int)pvVar7 + param_2 * -0x18);
        while (param_1 != pvVar8) {
          pvVar8 = (void *)((int)pvVar8 + -0x18);
          pvVar7 = (void *)((int)pvVar7 + -0x18);
          FUN_004f14b0(pvVar7,pvVar8);
        }
        pvVar7 = (void *)((int)param_1 + param_2 * 0x18);
        for (; param_1 != pvVar7; param_1 = (void *)((int)param_1 + 0x18)) {
          FUN_004f14b0(param_1,(void *)param_3);
        }
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x18;
      }
      return;
    }
    pvVar8 = (void *)(param_2 * 0x18 + (int)param_1);
    for (pvVar4 = param_1; pvVar4 != pvVar7; pvVar4 = (void *)((int)pvVar4 + 0x18)) {
      FUN_004f7470(pvVar8,(int)pvVar4);
      pvVar8 = (void *)((int)pvVar8 + 0x18);
    }
    pvVar7 = *(void **)((int)this + 8);
    for (iVar6 = param_2 - ((int)pvVar7 - (int)param_1) / 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
      FUN_004f7470(pvVar7,param_3);
      pvVar7 = (void *)((int)pvVar7 + 0x18);
    }
    pvVar7 = *(void **)((int)this + 8);
    for (; param_1 != pvVar7; param_1 = (void *)((int)param_1 + 0x18)) {
      FUN_004f14b0(param_1,(void *)param_3);
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x18;
    return;
  }
  iVar6 = *(int *)((int)this + 4);
  if ((iVar6 == 0) || (uVar5 = ((int)pvVar7 - iVar6) / 0x18, uVar5 <= param_2)) {
    uVar5 = param_2;
  }
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = ((int)pvVar7 - iVar6) / 0x18;
  }
  iVar6 = iVar6 + uVar5;
  iVar3 = iVar6;
  if (iVar6 < 0) {
    iVar3 = 0;
  }
  pvVar4 = operator_new(iVar3 * 0x18);
  pvVar7 = pvVar4;
  for (pvVar8 = *(void **)((int)this + 4); uVar5 = param_2, pvVar2 = pvVar7, pvVar8 != param_1;
      pvVar8 = (void *)((int)pvVar8 + 0x18)) {
    FUN_004f7470(pvVar7,(int)pvVar8);
    pvVar7 = (void *)((int)pvVar7 + 0x18);
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    FUN_004f7470(pvVar2,param_3);
    pvVar2 = (void *)((int)pvVar2 + 0x18);
  }
  pvVar7 = (void *)((int)pvVar7 + param_2 * 0x18);
  pvVar8 = *(void **)((int)this + 8);
  for (; param_1 != pvVar8; param_1 = (void *)((int)param_1 + 0x18)) {
    FUN_004f7470(pvVar7,(int)param_1);
    pvVar7 = (void *)((int)pvVar7 + 0x18);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  for (puVar9 = *(undefined4 **)((int)this + 4); puVar9 != puVar1; puVar9 = puVar9 + 6) {
    (**(code **)*puVar9)(0);
  }
  FUN_00599079(*(LPVOID *)((int)this + 4));
  iVar3 = *(int *)((int)this + 4);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar4 + iVar6 * 0x18);
  if (iVar3 != 0) {
    *(void **)((int)this + 4) = pvVar4;
    *(void **)((int)this + 8) =
         (void *)((int)pvVar4 + (param_2 + (*(int *)((int)this + 8) - iVar3) / 0x18) * 0x18);
    return;
  }
  *(void **)((int)this + 4) = pvVar4;
  *(void **)((int)this + 8) = (void *)((int)pvVar4 + param_2 * 0x18);
  return;
}


