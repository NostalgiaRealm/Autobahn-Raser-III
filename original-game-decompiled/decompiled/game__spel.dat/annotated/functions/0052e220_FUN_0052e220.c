
/* ==== FUN_0052e220 @ 0052e220 ==== 
 * signature: undefined __thiscall FUN_0052e220(double * param_1, double * param_2, double param_3)
 * body: 0052e220-0052e270
 */

void __thiscall FUN_0052e220(double *param_1,double *param_2,double param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3 * (float10)0.5;
  fVar2 = (float10)fsin(fVar1 * (float10)*param_2);
  *param_1 = (double)fVar2;
  fVar2 = (float10)fsin(fVar1 * (float10)param_2[1]);
  param_1[1] = (double)fVar2;
  fVar1 = (float10)fsin(fVar1 * (float10)param_2[2]);
  param_1[2] = (double)fVar1;
  param_1[3] = (double)SQRT((float10)1.0 -
                            (fVar1 * fVar1 +
                            (float10)param_1[1] * (float10)param_1[1] +
                            (float10)*param_1 * (float10)*param_1));
  return;
}


