
/* ==== FUN_005307d0 @ 005307d0 ==== 
 * signature: undefined __thiscall FUN_005307d0(void * this, double * param_1)
 * body: 005307d0-005307ef
 */

void __thiscall FUN_005307d0(void *this,double *param_1)

{
  *(double *)((int)this + 0x18) =
       -(*param_1 * *(double *)this +
        param_1[1] * *(double *)((int)this + 8) + param_1[2] * *(double *)((int)this + 0x10));
  return;
}


