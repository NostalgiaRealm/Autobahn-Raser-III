
/* ==== FUN_00526210 @ 00526210 ==== 
 * signature: undefined __thiscall FUN_00526210(void * this, double * param_1, float * param_2)
 * body: 00526210-0052628a
 */

void __thiscall FUN_00526210(void *this,double *param_1,float *param_2)

{
  void *this_00;
  float local_a0 [4];
  float local_90 [4];
  double local_80 [16];
  
  FUN_00526290((int)this);
  this_00 = *(void **)((int)this + 0xa4);
  FUN_00526c00(this_00,*(double *)(*(int *)((int)this + 0x18) + 0x120),local_80);
  FUN_00532250(local_80,param_1,local_a0);
  FUN_005326b0(local_80,param_2,local_90);
  FUN_00527010(this_00,local_a0,local_90,param_2);
  return;
}


