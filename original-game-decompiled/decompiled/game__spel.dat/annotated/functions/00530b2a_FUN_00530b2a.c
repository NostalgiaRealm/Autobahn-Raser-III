
/* ==== FUN_00530b2a @ 00530b2a ==== 
 * signature: undefined __thiscall FUN_00530b2a(void * this, float * param_1)
 * body: 00530b2a-00530b2f
 */

void __thiscall FUN_00530b2a(void *this,float *param_1)

{
  *(float *)((int)this + 0xc) =
       -(*param_1 * *(float *)this +
        param_1[1] * *(float *)((int)this + 4) + param_1[2] * *(float *)((int)this + 8));
  return;
}


