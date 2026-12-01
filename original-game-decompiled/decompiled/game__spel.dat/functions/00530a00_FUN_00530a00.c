
/* ==== FUN_00530a00 @ 00530a00 ==== 
 * signature: undefined __thiscall FUN_00530a00(void * this, float * param_1, float * param_2)
 * body: 00530a00-00530a79
 */

void __thiscall FUN_00530a00(void *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = -((*(float *)((int)this + 8) * param_1[2] +
             *param_1 * *(float *)this + param_1[1] * *(float *)((int)this + 4) +
            *(float *)((int)this + 0xc)) /
           (*(float *)((int)this + 8) * *(float *)((int)this + 8) +
           *(float *)((int)this + 4) * *(float *)((int)this + 4) + *(float *)this * *(float *)this))
  ;
  fVar1 = *(float *)((int)this + 4);
  fVar2 = param_1[1];
  fVar3 = *(float *)((int)this + 8);
  fVar4 = param_1[2];
  *param_2 = *(float *)this * fVar5 + *param_1;
  param_2[1] = fVar1 * fVar5 + fVar2;
  param_2[2] = fVar3 * fVar5 + fVar4;
  return;
}


