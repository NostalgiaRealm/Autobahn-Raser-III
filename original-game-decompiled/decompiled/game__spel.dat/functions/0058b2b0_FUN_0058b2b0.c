
/* ==== FUN_0058b2b0 @ 0058b2b0 ==== 
 * signature: undefined __thiscall FUN_0058b2b0(void * this, float * param_1)
 * body: 0058b2b0-0058b3c8
 */

void __thiscall FUN_0058b2b0(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  uVar8 = (uint)*(ushort *)((int)this + 2);
  if (uVar8 != 0) {
    fVar7 = 1.0 / (float)uVar8;
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      iVar5 = *(int *)(*(int *)((int)this + 4) + uVar8 * 4);
      iVar6 = *(int *)(iVar5 + 0x40);
      fVar9 = (float10)*(float *)(iVar5 + 0x38);
      fVar1 = *(float *)(iVar6 + 0x84);
      fVar2 = *(float *)(iVar6 + 0x88);
      fVar10 = (float10)*(float *)(iVar5 + 0x3c);
      fVar3 = *(float *)(iVar6 + 0x94);
      fVar4 = *(float *)(iVar6 + 0x98);
      if (*(int *)(*(int *)(iVar5 + 0x10) + 0xa4) == *(int *)((int)this + 0x2c)) {
        fVar11 = (float10)1.0;
      }
      else {
        fVar11 = (float10)-1.0;
      }
      *param_1 = (float)((fVar9 * (float10)*(float *)(iVar6 + 0x80) +
                         (float10)*(float *)(iVar6 + 0x90) * fVar10) * fVar11 + (float10)*param_1);
      param_1[1] = (float)((float10)(float)((float10)fVar3 * fVar10 +
                                           (float10)(float)((float10)fVar1 * fVar9)) * fVar11 +
                          (float10)param_1[1]);
      param_1[2] = (float)((float10)(double)((float10)fVar4 * fVar10 +
                                            (float10)(float)((float10)fVar2 * fVar9)) * fVar11 +
                          (float10)param_1[2]);
    }
    *param_1 = *param_1 * fVar7;
    param_1[1] = param_1[1] * fVar7;
    param_1[2] = param_1[2] * fVar7;
  }
  return;
}


