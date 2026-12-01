
/* ==== FUN_005258b0 @ 005258b0 ==== 
 * signature: undefined __thiscall FUN_005258b0(void * this, double param_1, double * param_2, double * param_3)
 * body: 005258b0-00525a37
 */

void __thiscall FUN_005258b0(void *this,double param_1,double *param_2,double *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  double *pdVar16;
  double dVar17;
  double dVar18;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  double local_88 [12];
  double local_28;
  double local_20;
  double local_18;
  
  iVar15 = *(int *)((int)this + 0xa4);
  FUN_0052e900(param_2,(double *)(iVar15 + 0xe8),(double *)(iVar15 + 0x108),
               (param_1 - *(double *)(iVar15 + 0x68)) * (double)*(float *)(iVar15 + 0x70));
  dVar3 = param_1 - *(double *)(iVar15 + 0x68);
  dVar2 = (double)*(float *)(iVar15 + 0xdc) * dVar3 + *(double *)(iVar15 + 0xc0);
  local_90 = SUB84(dVar2,0);
  uStack_8c = (undefined4)((ulonglong)dVar2 >> 0x20);
  dVar4 = (double)*(float *)(iVar15 + 0xe0) * dVar3 + *(double *)(iVar15 + 200);
  fVar1 = *(float *)(iVar15 + 0xd8);
  local_98 = SUB84(dVar4,0);
  dVar2 = *(double *)(iVar15 + 0xb8);
  *(undefined4 *)(param_3 + 1) = local_90;
  uStack_94 = (undefined4)((ulonglong)dVar4 >> 0x20);
  *param_3 = (double)fVar1 * dVar3 + dVar2;
  *(undefined4 *)(param_3 + 2) = local_98;
  *(undefined4 *)((int)param_3 + 0xc) = uStack_8c;
  *(undefined4 *)((int)param_3 + 0x14) = uStack_94;
  if ((*(uint *)((int)this + 0x80) & 0xc00) == 0) {
    FUN_0052e530(param_2,local_88);
    local_28 = *param_3;
    local_20 = param_3[1];
    local_18 = param_3[2];
    FUN_005324d0(local_88,(float *)((int)this + 0x30),param_3);
  }
  pdVar16 = *(double **)((int)this + 0x2c);
  if (pdVar16 != (double *)0x0) {
    dVar2 = pdVar16[3];
    dVar3 = param_2[3];
    dVar4 = pdVar16[1];
    dVar5 = param_2[2];
    dVar6 = *pdVar16;
    dVar7 = pdVar16[2];
    dVar8 = *param_2;
    dVar17 = (pdVar16[2] * param_2[3] + pdVar16[3] * param_2[2] + *param_2 * pdVar16[1]) -
             *pdVar16 * param_2[1];
    local_98 = SUB84(dVar17,0);
    dVar18 = ((pdVar16[3] * param_2[3] - *param_2 * *pdVar16) - pdVar16[1] * param_2[1]) -
             param_2[2] * pdVar16[2];
    dVar9 = param_2[3];
    dVar10 = *pdVar16;
    dVar11 = pdVar16[2];
    local_90 = SUB84(dVar18,0);
    dVar12 = pdVar16[3];
    dVar13 = param_2[2];
    dVar14 = pdVar16[1];
    uStack_94 = (undefined4)((ulonglong)dVar17 >> 0x20);
    *(undefined4 *)(param_2 + 2) = local_98;
    uStack_8c = (undefined4)((ulonglong)dVar18 >> 0x20);
    *(undefined4 *)(param_2 + 3) = local_90;
    *(undefined4 *)((int)param_2 + 0x14) = uStack_94;
    *(undefined4 *)((int)param_2 + 0x1c) = uStack_8c;
    *param_2 = (dVar12 * *param_2 + dVar11 * param_2[1] + dVar9 * dVar10) - dVar13 * dVar14;
    param_2[1] = (dVar5 * dVar6 + dVar3 * dVar4 + dVar2 * param_2[1]) - dVar7 * dVar8;
  }
  return;
}


