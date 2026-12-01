
/* ==== FUN_0058687d @ 0058687d ==== 
 * signature: undefined __thiscall FUN_0058687d(void * this, float param_1)
 * body: 0058687d-0058687f
 */

void __thiscall FUN_0058687d(void *this,float param_1)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *this_00;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint uVar15;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  
  uVar15 = *(uint *)((int)this + 0x14);
  if ((uVar15 & 0x3c0000) == 0x100000) {
    FUN_00550be0((int)this);
    return;
  }
  iVar2 = (int)this + (uVar15 >> 8 & 3) * 0x1c + 0x18;
  iVar5 = *(int *)(iVar2 + 0x10);
  iVar3 = (int)this + ((uVar15 ^ 0x100) >> 8 & 3) * 0x1c + 0x18;
  iVar6 = *(int *)(iVar5 + 0xa4);
  iVar7 = *(int *)(iVar3 + 0x10);
  iVar8 = *(int *)(iVar7 + 0xa4);
  pdVar1 = (double *)(*(int *)(iVar5 + 0x18) + 0x120);
  dVar14 = *pdVar1;
  dVar13 = *pdVar1;
  dVar12 = *pdVar1;
  dVar11 = *pdVar1;
  dVar4 = *pdVar1;
  FUN_0053a7c0(&dStack_48,(double *)(iVar6 + 0xb8),(float *)(iVar6 + 0xd8),
               *(double *)(*(int *)(iVar5 + 0x18) + 0x120) - *(double *)(iVar6 + 0x68));
  FUN_0053a7c0(&dStack_28,(double *)(iVar8 + 0xb8),(float *)(iVar8 + 0xd8),
               dVar4 - *(double *)(iVar8 + 0x68));
  fVar9 = *(float *)(iVar6 + 0x1c0) + *(float *)(iVar6 + 0x1b8) + 1e-19;
  fVar10 = *(float *)(iVar8 + 0x1c0) + *(float *)(iVar8 + 0x1b8) + 1e-19;
  dVar4 = (double)(fVar10 + fVar9);
  if (((*(uint *)((int)this + 0x14) & 0x30000) == 0) &&
     (dVar11 = ((((double)*(float *)(iVar5 + 0x5c) +
                  (double)*(float *)(iVar5 + 0x54) * (dVar12 - *(double *)(iVar5 + 0x48)) +
                 (dVar11 - *(double *)(iVar7 + 0x48)) * (double)*(float *)(iVar7 + 0x54) +
                 (double)*(float *)(iVar7 + 0x5c)) - *(double *)((int)this + 0x60)) -
               ((double)*(float *)((int)this + 0x58) -
               ((double)*(float *)((int)this + 0x68) * (dStack_48 - dStack_28) +
               (double)*(float *)((int)this + 0x70) * (dStack_38 - dStack_18) +
               (double)*(float *)((int)this + 0x6c) * (dStack_40 - dStack_20)))) + (double)param_1,
     *(double *)(*(int *)(iVar5 + 0x18) + 0xc0) * dVar4 * 4.0 < dVar11)) {
    FUN_00586860();
    dVar4 = dVar11 / dVar4;
    *(double *)((int)this + 0x60) = dVar11 + *(double *)((int)this + 0x60);
    iVar5 = *(int *)(iVar2 + 0x10);
    FUN_0054e340((void *)(iVar5 + 0x68),*(int *)(iVar2 + 4));
    uVar15 = FUN_0054e050((void *)(iVar5 + 0x68),iVar2,
                          (float)(((float10)dVar13 - (float10)*(double *)(iVar5 + 0x48)) *
                                  (float10)*(float *)(iVar5 + 0x50) +
                                  (float10)*(float *)(iVar5 + 0x58) +
                                 (float10)dVar4 * (float10)fVar9));
    *(uint *)(iVar2 + 4) = uVar15;
    iVar2 = *(int *)(iVar3 + 0x10);
    FUN_0054e340((void *)(iVar2 + 0x68),*(int *)(iVar3 + 4));
    uVar15 = FUN_0054e050((void *)(iVar2 + 0x68),iVar3,
                          (float)(((float10)dVar14 - (float10)*(double *)(iVar2 + 0x48)) *
                                  (float10)*(float *)(iVar2 + 0x50) +
                                  (float10)*(float *)(iVar2 + 0x58) +
                                 (float10)dVar4 * (float10)fVar10));
    *(uint *)(iVar3 + 4) = uVar15;
    return;
  }
  this_00 = *(void **)(*(int *)(iVar5 + 0x18) + 0x10);
  FUN_00586e60((int)this);
  if ((*(uint *)((int)this + 0x14) & 0x3000) == 0x1000) {
    FUN_00585c00(this_00,this);
    return;
  }
  FUN_00585b30(this_00,this);
  return;
}


