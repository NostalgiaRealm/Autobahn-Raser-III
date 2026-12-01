
/* ==== FUN_00532710 @ 00532710 ==== 
 * signature: undefined __thiscall FUN_00532710(void * this, double * param_1)
 * body: 00532710-00532745
 */

void __thiscall FUN_00532710(void *this,double *param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param_1[1];
  dVar2 = *param_1;
  *(double *)((int)this + 0x70) = param_1[2] + *(double *)((int)this + 0x70);
  *(double *)((int)this + 0x60) = *(double *)((int)this + 0x60) + dVar2;
  *(double *)((int)this + 0x68) = dVar1 + *(double *)((int)this + 0x68);
  return;
}


