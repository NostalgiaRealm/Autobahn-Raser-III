
/* ==== FUN_00537c20 @ 00537c20 ==== 
 * signature: undefined __thiscall FUN_00537c20(void * this, double * param_1, float * param_2)
 * body: 00537c20-00537c8e
 */

void __thiscall FUN_00537c20(void *this,double *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)*param_1 - (float10)*(double *)((int)this + 0x90);
  fVar2 = (float10)param_1[1] - (float10)*(double *)((int)this + 0x98);
  fVar3 = (float10)param_1[2] - (float10)*(double *)((int)this + 0xa0);
  *param_2 = (float)((float10)*(double *)((int)this + 0x30) * fVar1 +
                    (float10)*(double *)((int)this + 0x50) * fVar2 +
                    (float10)*(double *)((int)this + 0x70) * fVar3);
  param_2[1] = (float)((float10)*(double *)((int)this + 0x38) * fVar1 +
                      (float10)*(double *)((int)this + 0x58) * fVar2 +
                      (float10)*(double *)((int)this + 0x78) * fVar3);
  param_2[2] = (float)((float10)*(double *)((int)this + 0x40) * fVar1 +
                      (float10)*(double *)((int)this + 0x60) * fVar2 +
                      (float10)*(double *)((int)this + 0x80) * fVar3);
  return;
}


