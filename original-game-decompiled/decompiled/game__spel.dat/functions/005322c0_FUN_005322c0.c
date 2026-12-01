
/* ==== FUN_005322c0 @ 005322c0 ==== 
 * signature: undefined __thiscall FUN_005322c0(void * this, double * param_1, double * param_2)
 * body: 005322c0-00532321
 */

void __thiscall FUN_005322c0(void *this,double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = *param_1 - *(double *)((int)this + 0x60);
  dVar3 = param_1[1] - *(double *)((int)this + 0x68);
  dVar2 = param_1[2] - *(double *)((int)this + 0x70);
  *param_2 = *(double *)this * dVar1 +
             *(double *)((int)this + 0x20) * dVar3 + *(double *)((int)this + 0x40) * dVar2;
  param_2[1] = *(double *)((int)this + 8) * dVar1 +
               *(double *)((int)this + 0x28) * dVar3 + *(double *)((int)this + 0x48) * dVar2;
  param_2[2] = *(double *)((int)this + 0x10) * dVar1 +
               *(double *)((int)this + 0x30) * dVar3 + *(double *)((int)this + 0x50) * dVar2;
  return;
}


