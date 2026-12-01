
/* ==== FUN_004a48e0 @ 004a48e0 ==== 
 * signature: undefined __thiscall FUN_004a48e0(void * this, float * param_1)
 * body: 004a48e0-004a494a
 */

void __thiscall FUN_004a48e0(void *this,float *param_1)

{
  float local_20 [4];
  float local_10;
  float local_c;
  float local_8;
  
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  FUN_00526ff0(*(void **)(*(int *)((int)this + 8) + 0xa4),local_20,&local_10);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return;
}


