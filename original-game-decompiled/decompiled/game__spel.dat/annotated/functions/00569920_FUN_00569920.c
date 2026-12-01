
/* ==== FUN_00569920 @ 00569920 ==== 
 * signature: undefined __thiscall FUN_00569920(void * this, int * param_1)
 * body: 00569920-00569cfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00569920(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  void *this_00;
  int iVar7;
  double *pdVar8;
  undefined4 *puVar9;
  uint uVar10;
  double *pdVar11;
  undefined4 *local_4c;
  undefined4 *local_48;
  void *local_44;
  undefined4 *local_40;
  int *local_3c;
  undefined8 local_38;
  double local_30;
  double local_28;
  double local_20;
  undefined8 local_18;
  
  puVar9 = (undefined4 *)param_1[5];
  dVar4 = _DAT_007a7568 * 1.100000023841858;
  iVar7 = param_1[1];
  pdVar11 = *(double **)puVar9[3];
  pdVar8 = *(double **)param_1[3];
  iVar1 = puVar9[1];
  dVar5 = *pdVar11 * *(double *)(iVar7 + 0x98) +
          pdVar11[1] * *(double *)(iVar7 + 0xa0) + pdVar11[2] * *(double *)(iVar7 + 0xa8) +
          *(double *)(iVar7 + 0xb0);
  dVar6 = *(double *)(iVar1 + 0x98) * *pdVar8 +
          *(double *)(iVar1 + 0xa0) * pdVar8[1] + *(double *)(iVar1 + 0xa8) * pdVar8[2] +
          *(double *)(iVar1 + 0xb0);
  if (*(char *)((int)param_1 + 0x1a) == '\0') {
    dVar5 = -dVar5;
    dVar6 = -dVar6;
  }
  if (dVar6 < dVar5) {
    dVar5 = dVar6;
  }
  pdVar11 = (double *)*param_1;
  local_18 = pdVar11[2] * 0.5;
  pdVar8 = (double *)*puVar9;
  local_30 = pdVar8[1] * 0.5 + pdVar11[1] * 0.5;
  local_38 = pdVar8[2] * 0.5 + local_18;
  local_28 = *pdVar8 * 0.5 + *pdVar11 * 0.5;
  local_44 = this;
  if (_DAT_007a7568 * 6.0 <= dVar5) {
    FUN_005696f0(param_1,&local_28);
  }
  else {
    if (*(char *)((int)param_1 + 0x1a) != '\0') {
      FUN_005690f0(this,(uint)param_1);
      return;
    }
    local_20 = dVar4 * *(double *)(iVar7 + 0xa0) + local_30;
    local_30 = dVar4 * *(double *)(iVar7 + 0xa8) + local_38;
    local_28 = dVar4 * *(double *)(iVar7 + 0x98) + local_28;
    local_18 = local_30;
  }
  if (*(char *)((int)param_1 + 0x1a) != '\0') {
    puVar9 = (undefined4 *)param_1[2];
    piVar2 = (int *)puVar9[2];
    piVar3 = *(int **)(*(int *)(param_1[5] + 8) + 8);
    local_38 = (double)CONCAT44(local_38._4_4_,piVar3);
    local_40 = FUN_00569510(*piVar3,*piVar2,*param_1);
    local_3c = FUN_00569510(*piVar2,*(int *)local_38,*puVar9);
    iVar7 = FUN_00566f90((int)(local_40 + 8),(int)(local_3c + 8),
                         (double)CONCAT44(DAT_007a7574,DAT_007a7570));
    if (iVar7 == 1) {
      FUN_00566ee0((int *)&local_40,(int *)&local_3c,(int *)0x0);
      FUN_005690f0(local_44,(uint)param_1);
      return;
    }
  }
  FUN_00569210(local_44,(int)param_1);
  pdVar8 = operator_new(0x30);
  pdVar11 = (double *)0x0;
  if (pdVar8 != (double *)0x0) {
    *(undefined4 *)((int)pdVar8 + 0x24) = 0;
    pdVar11 = pdVar8;
  }
  puVar9 = operator_new(0x14);
  this_00 = local_44;
  pdVar8 = pdVar11;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined4 *)pdVar8 = 0;
    pdVar8 = (double *)((int)pdVar8 + 4);
  }
  local_30 = (double)CONCAT44(local_30._4_4_,puVar9);
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar9[3] = 0;
  puVar9[4] = 0;
  *(undefined4 **)((int)pdVar11 + 0x24) = puVar9;
  puVar9[3] = pdVar11;
  *(undefined4 *)(pdVar11 + 2) = (undefined4)local_18;
  *pdVar11 = local_28;
  local_38._0_4_ = (int *)(undefined4)local_18;
  *(undefined4 *)((int)pdVar11 + 0x14) = local_18._4_4_;
  pdVar11[1] = local_20;
  *(void **)(pdVar11 + 4) = local_44;
  local_38._4_4_ = local_18._4_4_;
  FUN_0057e0a0();
  local_3c = (int *)param_1[2];
  local_38 = (double)CONCAT44(local_38._4_4_,local_3c[2]);
  local_4c = FUN_00569510(*local_3c,*param_1,pdVar11);
  local_48 = FUN_00569510(*(int *)local_3c[2],*local_3c,pdVar11);
  local_40 = FUN_00569510(*(int *)((int *)local_38)[2],*(int *)local_38,pdVar11);
  uVar10 = FUN_0057eb70(*(void **)((int)this_00 + 0x1c),(int)param_1,local_4c[0xb],local_48[10],
                        local_40[10],*(int *)((int)this_00 + 0x48),3,(undefined4 *)0x0);
  if (uVar10 != 0) {
    FUN_00599079(pdVar11);
    FUN_00599079(local_30._0_4_);
    FUN_00566ee0((int *)&local_4c,(int *)&local_48,(int *)&local_40);
    FUN_005690f0(this_00,(uint)param_1);
    return;
  }
  *(undefined4 *)(pdVar11 + 5) = *(undefined4 *)((int)this_00 + 0x48);
  *(double **)((int)this_00 + 0x48) = pdVar11;
  *(int *)((int)this_00 + 0x4c) = *(int *)((int)this_00 + 0x4c) + 1;
  FUN_00569360(this_00,(int)local_4c,param_1,(int *)0x0,(int *)0x0);
  FUN_00569360(this_00,(int)local_48,local_3c,(int *)local_4c[0xb],(int *)0x0);
  FUN_00569360(this_00,(int)local_40,(int *)local_38,(int *)local_48[0xb],(int *)local_4c[10]);
  FUN_00569250(this_00,(int)local_4c);
  FUN_00569250(this_00,(int)local_48);
  FUN_00569250(this_00,(int)local_40);
  FUN_00569250(this_00,param_1[1]);
  return;
}


