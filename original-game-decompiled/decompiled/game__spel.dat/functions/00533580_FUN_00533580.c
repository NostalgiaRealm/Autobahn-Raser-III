
/* ==== FUN_00533580 @ 00533580 ==== 
 * signature: undefined __fastcall FUN_00533580(void * param_1)
 * body: 00533580-005336be
 */

void __fastcall FUN_00533580(void *param_1)

{
  void *pvVar1;
  int iVar2;
  double dVar3;
  float fVar4;
  uint uVar5;
  double *pdVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a0;
  double local_98;
  double local_90;
  double local_80 [16];
  
  pdVar6 = &local_c0;
  pfVar8 = (float *)((int)param_1 + 0x10);
  iVar7 = 2;
  do {
    FUN_00402d50(local_80,0x20,3,FUN_004a4e30);
    FUN_00525590((void *)pfVar8[-2],local_80);
    FUN_005324d0(local_80,pfVar8,pdVar6);
    pdVar6 = pdVar6 + 4;
    pfVar8 = pfVar8 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  dVar3 = SQRT((local_c0 - local_a0) * (local_c0 - local_a0) +
               (local_b8 - local_98) * (local_b8 - local_98) +
               (local_b0 - local_90) * (local_b0 - local_90));
  if (*(float *)((int)param_1 + 0x40) <= (float)dVar3) {
    if (*(int *)((int)param_1 + 0x54) != 0) goto LAB_00533634;
    *(undefined4 *)((int)param_1 + 0x54) = 1;
    uVar9 = 1;
  }
  else {
    if (*(int *)((int)param_1 + 0x54) == 0) goto LAB_00533634;
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    uVar9 = 0;
  }
  FUN_00533530(param_1,uVar9);
LAB_00533634:
  if (*(int **)((int)param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x4c) + 8))(*(undefined4 *)((int)param_1 + 0x54),1);
  }
  iVar7 = *(int *)((int)param_1 + 8);
  iVar2 = *(int *)((int)param_1 + 0x28);
  fVar4 = ABS((float)dVar3 - *(float *)((int)param_1 + 0x40)) * 0.5;
  pvVar1 = (void *)(iVar7 + 0x68);
  FUN_0054e340(pvVar1,*(int *)((int)param_1 + 4));
  uVar5 = FUN_0054e050(pvVar1,(int)param_1,*(float *)(iVar7 + 0x60) + fVar4);
  *(uint *)((int)param_1 + 4) = uVar5;
  pvVar1 = (void *)(iVar2 + 0x68);
  FUN_0054e340(pvVar1,*(int *)((int)param_1 + 0x24));
  uVar5 = FUN_0054e050(pvVar1,(int)param_1 + 0x20,*(float *)(iVar2 + 0x60) + fVar4);
  *(uint *)((int)param_1 + 0x24) = uVar5;
  return;
}


