
/* ==== FUN_004d0c90 @ 004d0c90 ==== 
 * signature: undefined __thiscall FUN_004d0c90(void * this, float * param_1)
 * body: 004d0c90-004d0cb0
 */

void __thiscall FUN_004d0c90(void *this,float *param_1)

{
  *(float *)this = *param_1 + *(float *)this;
  *(float *)((int)this + 4) = param_1[1] + *(float *)((int)this + 4);
  *(float *)((int)this + 8) = param_1[2] + *(float *)((int)this + 8);
  return;
}


