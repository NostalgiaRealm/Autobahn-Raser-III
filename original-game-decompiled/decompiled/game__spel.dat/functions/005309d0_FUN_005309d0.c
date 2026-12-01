
/* ==== FUN_005309d0 @ 005309d0 ==== 
 * signature: undefined __thiscall FUN_005309d0(void * this, double param_1)
 * body: 005309d0-005309f6
 */

void __thiscall FUN_005309d0(void *this,double param_1)

{
  float fVar1;
  
  fVar1 = (float)param_1;
  *(float *)this = *(float *)this * fVar1;
  *(float *)((int)this + 4) = *(float *)((int)this + 4) * fVar1;
  *(float *)((int)this + 8) = *(float *)((int)this + 8) * fVar1;
  *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) * fVar1;
  return;
}


