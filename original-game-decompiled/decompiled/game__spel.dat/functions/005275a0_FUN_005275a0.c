
/* ==== FUN_005275a0 @ 005275a0 ==== 
 * signature: undefined __thiscall FUN_005275a0(void * this, float * param_1)
 * body: 005275a0-005275d2
 */

void __thiscall FUN_005275a0(void *this,float *param_1)

{
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *(float *)((int)this + 0x14) * *param_1;
  local_c = *(float *)((int)this + 0x18) * param_1[1];
  local_8 = *(float *)((int)this + 0x1c) * param_1[2];
  FUN_0052f410(&local_10);
  return;
}


