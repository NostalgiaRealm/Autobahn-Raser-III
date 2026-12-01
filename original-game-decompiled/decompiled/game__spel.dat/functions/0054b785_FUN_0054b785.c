
/* ==== FUN_0054b785 @ 0054b785 ==== 
 * signature: undefined __thiscall FUN_0054b785(void * this, double * param_1)
 * body: 0054b785-0054b78f
 */

void __thiscall FUN_0054b785(void *this,double *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float afStack_70 [4];
  float afStack_60 [4];
  float fStack_50;
  double adStack_48 [4];
  undefined1 auStack_28 [36];
  
  dVar4 = *(double *)(*(int *)(param_1 + 2) + 0x120) - *(double *)((int)this + 0x90);
  dVar8 = *(double *)(*(int *)(param_1 + 2) + 0x120);
  dVar5 = (double)*(float *)((int)this + 0x10c) * dVar4 + *(double *)((int)this + 0xf0);
  uStack_80 = SUB84(dVar5,0);
  uStack_7c = (undefined4)((ulonglong)dVar5 >> 0x20);
  dVar5 = (double)*(float *)((int)this + 0x110) * dVar4 + *(double *)((int)this + 0xf8);
  iStack_88 = SUB84(dVar5,0);
  *(undefined4 *)((int)this + 0x10) = uStack_80;
  uStack_84 = (undefined4)((ulonglong)dVar5 >> 0x20);
  *(int *)((int)this + 0x18) = iStack_88;
  *(undefined4 *)((int)this + 0x14) = uStack_7c;
  *(double *)((int)this + 8) =
       (double)*(float *)((int)this + 0x108) * dVar4 + *(double *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0x1c) = uStack_84;
  if (*(int *)((int)this + 0xa4) == 0) {
    puVar14 = (undefined4 *)((int)this + 0xa8);
    puVar15 = (undefined4 *)((int)this + 0x28);
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
  }
  else {
    FUN_0052e900((void *)((int)this + 0x28),(double *)((int)this + 0xa8),(double *)((int)this + 200)
                 ,(dVar8 - *(double *)((int)this + 0x98)) * (double)*(float *)((int)this + 0xa0));
  }
  iVar10 = *(int *)((int)this + 0x80);
  afStack_70[2] =
       (float)((float10)*(double *)((int)this + 8) - (float10)*(double *)(iVar10 + 0x188));
  afStack_70[3] =
       (float)((float10)*(double *)((int)this + 0x10) - (float10)*(double *)(iVar10 + 400));
  afStack_60[0] = (float)(*(double *)((int)this + 0x18) - *(double *)(iVar10 + 0x198));
  if ((*(uint *)(*(int *)((int)this + 0x7c) + 0x80) & 0xc00) == 0) {
    FUN_00532570((void *)(iVar10 + 0x128),(float *)(*(int *)((int)this + 0x7c) + 0x30),
                 afStack_60 + 2);
    FUN_005416c0(afStack_70 + 2,afStack_70 + 2,afStack_60 + 2);
  }
  fVar1 = afStack_70[2] * afStack_70[2] +
          afStack_60[0] * afStack_60[0] + afStack_70[3] * afStack_70[3];
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) * 0.9 + fVar1;
  if (fVar1 <= *(float *)((int)this + 0x118) * *(float *)((int)this + 0x118)) {
    fVar1 = *(float *)((int)this + 0x68);
    afStack_70[3] = afStack_70[3] * fVar1;
    afStack_60[0] = afStack_60[0] * fVar1;
    afStack_70[2] = afStack_70[2] * fVar1;
    FUN_005373f0(afStack_70 + 2,afStack_70 + 2,(float *)((int)this + 0x108),
                 (double)(*(float *)((int)this + 0x6c) * (float)*param_1));
    FUN_005373f0(afStack_70 + 2,afStack_70 + 2,(float *)(*(int *)((int)this + 0x80) + 0xa4),
                 (double)-(*(float *)((int)this + 0x6c) * (float)*param_1));
    dVar4 = param_1[1];
    fVar1 = (float)dVar4;
    iVar10 = *(int *)((int)this + 0x80);
    pfVar12 = afStack_60;
    dVar5 = param_1[1];
    pfVar11 = (float *)((int)this + 0x50);
    iStack_88 = 3;
    do {
      if ((double)*pfVar11 <=
          ABS((double)*(float *)(iVar10 + 0x20) * (double)*pfVar12 * dVar5 * dVar5)) {
        fVar2 = *(float *)(iVar10 + 0x40) * *pfVar11;
        if (*pfVar12 < 0.0) {
          fVar2 = -fVar2;
        }
        *pfVar12 = fVar2 * (float)*param_1 * (float)*param_1;
      }
      pfVar11 = pfVar11 + -1;
      pfVar12 = pfVar12 + -1;
      iStack_88 = iStack_88 + -1;
    } while (iStack_88 != 0);
    *(float *)(iVar10 + 0xa4) = afStack_70[2] * fVar1 + *(float *)(iVar10 + 0xa4);
    *(float *)(iVar10 + 0xa8) = afStack_70[3] * fVar1 + *(float *)(iVar10 + 0xa8);
    *(float *)(iVar10 + 0xac) = afStack_60[0] * fVar1 + *(float *)(iVar10 + 0xac);
    FUN_0052ed10(adStack_48,(double *)((int)this + 0x28));
    FUN_0052eef0(auStack_28,adStack_48,(double *)(*(int *)((int)this + 0x80) + 0x108));
    FUN_0052e1e0(afStack_60 + 2);
    if (afStack_60[2] * afStack_60[2] + afStack_60[3] * afStack_60[3] + fStack_50 * fStack_50 <=
        *(float *)((int)this + 0x11c) * *(float *)((int)this + 0x11c)) {
      iVar10 = *(int *)((int)this + 0x80);
      if (0.0 <= *(double *)((int)this + 0x28) * *(double *)(iVar10 + 0x108) +
                 *(double *)(iVar10 + 0x110) * *(double *)((int)this + 0x30) +
                 *(double *)(iVar10 + 0x118) * *(double *)((int)this + 0x38) +
                 *(double *)(iVar10 + 0x120) * *(double *)((int)this + 0x40)) {
        fVar1 = -*(float *)((int)this + 0x70) * (float)dVar4;
      }
      else {
        fVar1 = *(float *)((int)this + 0x70) * (float)dVar4;
      }
      afStack_60[3] = afStack_60[3] * fVar1;
      afStack_60[2] = afStack_60[2] * fVar1;
      fVar6 = -*(float *)((int)this + 0x6c);
      fVar2 = *(float *)(iVar10 + 0x94);
      fVar3 = *(float *)(iVar10 + 0x98);
      afStack_70[0] = *(float *)(iVar10 + 0x9c) * fVar6 + fStack_50 * fVar1;
      pfVar12 = afStack_70;
      pfVar13 = (float *)((int)this + 0x60);
      pfVar11 = (float *)(iVar10 + 0x3c);
      iVar9 = 3;
      do {
        fVar1 = pfVar11[-8] * *pfVar12 * (float)dVar4;
        if (*pfVar13 <= ABS(fVar1)) {
          fVar7 = *pfVar13 * *pfVar11;
          if (fVar1 < 0.0) {
            fVar7 = -fVar7;
          }
          *pfVar12 = fVar7 * (float)*param_1;
        }
        pfVar11 = pfVar11 + -1;
        pfVar13 = pfVar13 + -1;
        pfVar12 = pfVar12 + -1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      *(float *)(iVar10 + 0x94) = fVar2 * fVar6 + afStack_60[2] + *(float *)(iVar10 + 0x94);
      *(float *)(iVar10 + 0x98) = fVar3 * fVar6 + afStack_60[3] + *(float *)(iVar10 + 0x98);
      *(float *)(iVar10 + 0x9c) = afStack_70[0] + *(float *)(iVar10 + 0x9c);
      return;
    }
    (**(code **)(*(int *)this + 0x1c))(param_1,1);
    return;
  }
  (**(code **)(*(int *)this + 0x1c))(param_1,0);
  return;
}


