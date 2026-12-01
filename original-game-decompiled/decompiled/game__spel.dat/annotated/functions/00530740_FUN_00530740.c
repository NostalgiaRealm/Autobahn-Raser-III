
/* ==== FUN_00530740 @ 00530740 ==== 
 * signature: undefined __thiscall FUN_00530740(void * this, double * param_1, double * param_2)
 * body: 00530740-005307c3
 */

void __thiscall FUN_00530740(void *this,double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = -((*(double *)((int)this + 0x10) * param_1[2] +
             *param_1 * *(double *)this + param_1[1] * *(double *)((int)this + 8) +
            *(double *)((int)this + 0x18)) /
           (*(double *)((int)this + 0x10) * *(double *)((int)this + 0x10) +
           *(double *)((int)this + 8) * *(double *)((int)this + 8) +
           *(double *)this * *(double *)this));
  dVar1 = *(double *)((int)this + 0x10);
  dVar2 = param_1[2];
  dVar3 = *(double *)this;
  dVar4 = *param_1;
  param_2[1] = dVar5 * *(double *)((int)this + 8) + param_1[1];
  *param_2 = dVar5 * dVar3 + dVar4;
  param_2[2] = dVar5 * dVar1 + dVar2;
  return;
}


