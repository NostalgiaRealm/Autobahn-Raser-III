
/* ==== FUN_0054b180 @ 0054b180 ==== 
 * signature: undefined __thiscall FUN_0054b180(void * this, double * param_1)
 * body: 0054b180-0054b42d
 */

void __thiscall FUN_0054b180(void *this,double *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  int local_88;
  float local_70 [4];
  float local_60;
  float local_58;
  float local_54;
  float local_50 [2];
  double local_48 [4];
  undefined1 local_28 [36];
  
  fVar13 = (float10)*(float *)((int)this + 0x68);
  iVar4 = *(int *)((int)this + 0x80);
  local_58 = (float)(((float10)*(double *)((int)this + 8) - (float10)*(double *)(iVar4 + 0x188)) *
                    fVar13);
  local_54 = (float)(((float10)*(double *)((int)this + 0x10) - (float10)*(double *)(iVar4 + 400)) *
                    fVar13);
  local_50[0] = (float)(((float10)*(double *)((int)this + 0x18) -
                        (float10)*(double *)(iVar4 + 0x198)) * fVar13);
  FUN_005373f0(&local_58,&local_58,(float *)(iVar4 + 0xa4),
               (double)-(*(float *)((int)this + 0x6c) * (float)*param_1));
  dVar3 = param_1[1];
  dVar8 = param_1[1];
  iVar4 = *(int *)((int)this + 0x80);
  pfVar10 = local_50;
  pfVar11 = (float *)((int)this + 0x50);
  local_88 = 3;
  do {
    if ((double)*pfVar11 <= ABS((double)*(float *)(iVar4 + 0x20) * (double)*pfVar10 * dVar3 * dVar3)
       ) {
      fVar5 = *(float *)(iVar4 + 0x40) * *pfVar11;
      if (*pfVar10 < 0.0) {
        fVar5 = -fVar5;
      }
      *pfVar10 = fVar5 * (float)*param_1 * (float)*param_1;
    }
    pfVar11 = pfVar11 + -1;
    pfVar10 = pfVar10 + -1;
    local_88 = local_88 + -1;
  } while (local_88 != 0);
  FUN_005373f0((void *)(iVar4 + 0xa4),(void *)(iVar4 + 0xa4),&local_58,dVar8);
  FUN_0052ed10(local_48,(double *)((int)this + 0x28));
  FUN_0052eef0(local_28,local_48,(double *)(*(int *)((int)this + 0x80) + 0x108));
  FUN_0052e1e0(local_70 + 2);
  iVar4 = *(int *)((int)this + 0x80);
  if (0.0 <= *(double *)(iVar4 + 0x108) * *(double *)((int)this + 0x28) +
             *(double *)(iVar4 + 0x110) * *(double *)((int)this + 0x30) +
             *(double *)(iVar4 + 0x118) * *(double *)((int)this + 0x38) +
             *(double *)(iVar4 + 0x120) * *(double *)((int)this + 0x40)) {
    fVar5 = -*(float *)((int)this + 0x70) * (float)dVar8;
  }
  else {
    fVar5 = *(float *)((int)this + 0x70) * (float)dVar8;
  }
  local_70[3] = local_70[3] * fVar5;
  local_70[2] = local_70[2] * fVar5;
  fVar6 = -*(float *)((int)this + 0x74);
  fVar1 = *(float *)(iVar4 + 0x94);
  fVar2 = *(float *)(iVar4 + 0x98);
  local_70[0] = *(float *)(iVar4 + 0x9c) * fVar6 + local_60 * fVar5;
  pfVar10 = local_70;
  pfVar12 = (float *)((int)this + 0x60);
  pfVar11 = (float *)(iVar4 + 0x3c);
  iVar9 = 3;
  do {
    fVar5 = pfVar11[-8] * *pfVar10 * (float)dVar8;
    if (*pfVar12 <= ABS(fVar5)) {
      fVar7 = *pfVar12 * *pfVar11;
      if (fVar5 < 0.0) {
        fVar7 = -fVar7;
      }
      *pfVar10 = fVar7 * (float)*param_1;
    }
    pfVar11 = pfVar11 + -1;
    pfVar12 = pfVar12 + -1;
    pfVar10 = pfVar10 + -1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  *(float *)(iVar4 + 0x94) = fVar1 * fVar6 + local_70[2] + *(float *)(iVar4 + 0x94);
  *(float *)(iVar4 + 0x98) = fVar2 * fVar6 + local_70[3] + *(float *)(iVar4 + 0x98);
  *(float *)(iVar4 + 0x9c) = local_70[0] + *(float *)(iVar4 + 0x9c);
  return;
}


