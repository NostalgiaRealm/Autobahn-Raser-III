
/* ==== FUN_00554d50 @ 00554d50 ==== 
 * signature: undefined __thiscall FUN_00554d50(void * this, float * param_1, float * param_2, float * param_3)
 * body: 00554d50-00554dd2
 */

void __thiscall FUN_00554d50(void *this,float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar6 = param_2[2] - param_1[2];
  fVar2 = *param_3 - *param_1;
  fVar4 = param_3[1] - param_1[1];
  fVar3 = param_3[2] - param_1[2];
  *(double *)this = (double)(fVar4 * fVar6 - fVar3 * fVar5);
  *(double *)((int)this + 8) = (double)(fVar3 * fVar1 - fVar2 * fVar6);
  *(double *)((int)this + 0x10) = (double)(fVar2 * fVar5 - fVar4 * fVar1);
  return;
}


