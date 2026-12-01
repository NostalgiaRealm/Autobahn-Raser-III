
/* ==== FUN_0058fe0a @ 0058fe0a ==== 
 * signature: undefined __thiscall FUN_0058fe0a(void * this, float * param_1, float * param_2)
 * body: 0058fe0a-0058fe0f
 */

void __thiscall FUN_0058fe0a(void *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar7 = *(double *)((int)this + 8);
  fVar1 = *param_1;
  dVar8 = *(double *)((int)this + 0x28);
  fVar2 = param_1[1];
  dVar9 = *(double *)((int)this + 0x48);
  fVar3 = param_1[2];
  dVar10 = *(double *)((int)this + 0x10);
  fVar4 = *param_1;
  dVar11 = *(double *)((int)this + 0x30);
  fVar5 = param_1[1];
  dVar12 = *(double *)((int)this + 0x50);
  fVar6 = param_1[2];
  *param_2 = *param_1 * (float)*(double *)this +
             (float)*(double *)((int)this + 0x40) * param_1[2] +
             (float)*(double *)((int)this + 0x20) * param_1[1];
  param_2[1] = (float)dVar9 * fVar3 + (float)dVar8 * fVar2 + (float)dVar7 * fVar1;
  param_2[2] = (float)(dVar12 * (double)fVar6 + dVar11 * (double)fVar5 + dVar10 * (double)fVar4);
  return;
}


