
/* ==== FUN_005307f0 @ 005307f0 ==== 
 * signature: undefined __thiscall FUN_005307f0(void * this, double param_1)
 * body: 005307f0-00530812
 */

void __thiscall FUN_005307f0(void *this,double param_1)

{
  *(double *)this = param_1 * *(double *)this;
  *(double *)((int)this + 8) = param_1 * *(double *)((int)this + 8);
  *(double *)((int)this + 0x10) = param_1 * *(double *)((int)this + 0x10);
  *(double *)((int)this + 0x18) = param_1 * *(double *)((int)this + 0x18);
  return;
}


