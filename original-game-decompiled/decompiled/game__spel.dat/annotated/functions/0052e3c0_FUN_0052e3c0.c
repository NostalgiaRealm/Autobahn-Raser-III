
/* ==== FUN_0052e3c0 @ 0052e3c0 ==== 
 * signature: undefined __thiscall FUN_0052e3c0(void * this, double param_1, double param_2, double param_3)
 * body: 0052e3c0-0052e40f
 */

void __thiscall FUN_0052e3c0(void *this,double param_1,double param_2,double param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)fsin((float10)param_1 * (float10)0.5);
  *(double *)this = (double)fVar1;
  fVar2 = (float10)fsin((float10)param_2 * (float10)0.5);
  *(double *)((int)this + 8) = (double)fVar2;
  fVar3 = (float10)fsin((float10)param_3 * (float10)0.5);
  *(double *)((int)this + 0x10) = (double)fVar3;
  *(double *)((int)this + 0x18) =
       (double)SQRT((float10)1.0 - (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3));
  return;
}


