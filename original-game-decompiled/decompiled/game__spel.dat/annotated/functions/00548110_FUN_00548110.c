
/* ==== FUN_00548110 @ 00548110 ==== 
 * signature: undefined __thiscall FUN_00548110(void * this, int * param_1, float * param_2, float * param_3)
 * body: 00548110-0054817b
 */

void __thiscall FUN_00548110(void *this,int *param_1,float *param_2,float *param_3)

{
  *param_2 = (float)(*param_1 + 1) * (float)*(double *)((int)this + param_1[3] * 8 + 0x140);
  param_2[1] = (float)(param_1[1] + 1) * (float)*(double *)((int)this + param_1[3] * 8 + 0x140);
  param_2[2] = (float)(param_1[2] + 1) * (float)*(double *)((int)this + param_1[3] * 8 + 0x140);
  *param_3 = (float)*(double *)((int)this + param_1[4] * 8 + 0x140);
  return;
}


