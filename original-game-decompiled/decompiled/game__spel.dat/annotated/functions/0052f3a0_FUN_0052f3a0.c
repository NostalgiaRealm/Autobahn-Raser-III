
/* ==== FUN_0052f3a0 @ 0052f3a0 ==== 
 * signature: undefined __thiscall FUN_0052f3a0(void * this, float * param_1, float * param_2, double param_3)
 * body: 0052f3a0-0052f400
 */

void __thiscall FUN_0052f3a0(void *this,float *param_1,float *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar5 = (float10)param_3;
  fVar6 = (float10)1.0 - fVar5;
  fVar1 = param_1[2];
  fVar2 = param_2[2];
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  *(float *)this = (float)((float10)*param_2 * fVar5 + (float10)*param_1 * fVar6);
  *(float *)((int)this + 4) = (float)((float10)fVar4 * fVar5 + (float10)fVar3 * fVar6);
  *(float *)((int)this + 8) =
       (float)((float10)(double)((float10)fVar2 * fVar5) + (float10)(double)((float10)fVar1 * fVar6)
              );
  return;
}


