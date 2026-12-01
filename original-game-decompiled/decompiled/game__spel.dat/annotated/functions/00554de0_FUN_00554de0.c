
/* ==== FUN_00554de0 @ 00554de0 ==== 
 * signature: undefined __thiscall FUN_00554de0(void * this, double * param_1, double * param_2)
 * body: 00554de0-00554e5f
 */

void __thiscall FUN_00554de0(void *this,double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = param_1[1] - *(double *)((int)this + 0x28);
  dVar5 = param_1[2] - *(double *)((int)this + 0x30);
  *param_2 = *param_1 - *(double *)((int)this + 0x20);
  param_2[1] = dVar3;
  param_2[2] = dVar5;
  dVar4 = -(dVar3 * *(double *)((int)this + 8) +
           *param_2 * *(double *)this + dVar5 * *(double *)((int)this + 0x10));
  dVar1 = *(double *)((int)this + 8);
  dVar2 = *(double *)((int)this + 0x10);
  *param_2 = (dVar4 * *(double *)this + *param_2) * -1.0;
  param_2[1] = (dVar4 * dVar1 + dVar3) * -1.0;
  param_2[2] = (dVar4 * dVar2 + dVar5) * -1.0;
  return;
}


