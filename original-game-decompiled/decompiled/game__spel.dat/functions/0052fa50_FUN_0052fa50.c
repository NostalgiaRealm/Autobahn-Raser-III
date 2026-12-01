
/* ==== FUN_0052fa50 @ 0052fa50 ==== 
 * signature: undefined __thiscall FUN_0052fa50(void * this, double * param_1, double * param_2)
 * body: 0052fa50-0052fab0
 */

void __thiscall FUN_0052fa50(void *this,double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = -(param_1[1] * param_2[1] + param_2[2] * param_1[2] + *param_1 * *param_2);
  dVar1 = param_2[2];
  dVar2 = param_1[2];
  dVar3 = *param_2;
  dVar4 = *param_1;
  *(double *)((int)this + 8) = dVar5 * param_2[1] + param_1[1];
  *(double *)this = dVar5 * dVar3 + dVar4;
  *(double *)((int)this + 0x10) = dVar5 * dVar1 + dVar2;
  return;
}


