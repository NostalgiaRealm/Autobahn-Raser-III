
/* ==== FUN_005551c0 @ 005551c0 ==== 
 * signature: undefined4 __thiscall FUN_005551c0(void * this, double * param_1, double * param_2)
 * body: 005551c0-005552de
 */

undefined4 __thiscall FUN_005551c0(void *this,double *param_1,double *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  double local_28;
  double local_20;
  double local_18;
  
  dVar2 = param_1[5];
  dVar3 = *(double *)((int)this + 8);
  dVar4 = param_1[6];
  pdVar1 = param_1 + 4;
  dVar5 = *(double *)((int)this + 0x10);
  dVar6 = *pdVar1;
  dVar7 = *(double *)this;
  pdVar11 = pdVar1;
  pdVar12 = &local_28;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *(undefined4 *)pdVar12 = *(undefined4 *)pdVar11;
    pdVar11 = (double *)((int)pdVar11 + 4);
    pdVar12 = (double *)((int)pdVar12 + 4);
  }
  dVar2 = dVar6 * dVar7 + dVar4 * dVar5 + dVar2 * dVar3 + *(double *)((int)this + 0x18);
  dVar3 = ((local_28 + *param_1) * *(double *)this +
           (local_20 + param_1[1]) * *(double *)((int)this + 8) +
           (local_18 + param_1[2]) * *(double *)((int)this + 0x10) + *(double *)((int)this + 0x18))
          - dVar2;
  if (ABS(dVar3) < 1e-19) {
    if (1e-19 <= dVar2) {
      return 0;
    }
    pdVar11 = pdVar1;
    pdVar12 = param_2;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(undefined4 *)pdVar12 = *(undefined4 *)pdVar11;
      pdVar11 = (double *)((int)pdVar11 + 4);
      pdVar12 = (double *)((int)pdVar12 + 4);
    }
    dVar2 = param_1[5];
    uVar8 = *(undefined4 *)(param_1 + 6);
    uVar9 = *(undefined4 *)((int)param_1 + 0x34);
    *param_2 = *pdVar1;
    param_2[1] = dVar2;
    *(undefined4 *)(param_2 + 2) = uVar8;
    *(undefined4 *)((int)param_2 + 0x14) = uVar9;
    return 1;
  }
  dVar6 = -(dVar2 / dVar3);
  dVar2 = param_1[2];
  dVar3 = param_1[6];
  dVar4 = *param_1;
  dVar5 = *pdVar1;
  param_2[1] = dVar6 * param_1[1] + param_1[5];
  *param_2 = dVar6 * dVar4 + dVar5;
  param_2[2] = dVar6 * dVar2 + dVar3;
  return 1;
}


