
/* ==== FUN_00597550 @ 00597550 ==== 
 * signature: undefined __thiscall FUN_00597550(float * param_1, float * param_2, double param_3)
 * body: 00597550-00597580
 */

void __thiscall FUN_00597550(float *param_1,float *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * (float)param_3;
  param_1[1] = fVar1 * (float)param_3;
  param_1[2] = fVar2 * (float)param_3;
  return;
}


