
/* ==== FUN_00530b30 @ 00530b30 ==== 
 * signature: undefined __thiscall FUN_00530b30(void * this, float * param_1)
 * body: 00530b30-00530b4f
 */

void __thiscall FUN_00530b30(void *this,float *param_1)

{
  *(float *)((int)this + 0xc) =
       -(*param_1 * *(float *)this +
        param_1[1] * *(float *)((int)this + 4) + param_1[2] * *(float *)((int)this + 8));
  return;
}


