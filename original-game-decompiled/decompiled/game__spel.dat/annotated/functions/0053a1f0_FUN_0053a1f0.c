
/* ==== FUN_0053a1f0 @ 0053a1f0 ==== 
 * signature: undefined __thiscall FUN_0053a1f0(void * this, double * param_1)
 * body: 0053a1f0-0053a21e
 */

void __thiscall FUN_0053a1f0(void *this,double *param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param_1[1];
  dVar2 = param_1[2];
  *(float *)((int)this + 4) = (float)*param_1;
  *(float *)((int)this + 8) = (float)dVar1;
  *(float *)((int)this + 0xc) = (float)dVar2;
  return;
}


