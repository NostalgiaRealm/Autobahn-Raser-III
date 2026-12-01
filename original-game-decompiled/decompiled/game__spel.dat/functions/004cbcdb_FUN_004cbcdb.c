
/* ==== FUN_004cbcdb @ 004cbcdb ==== 
 * signature: undefined __cdecl FUN_004cbcdb(float * param_1, float * param_2, float * param_3)
 * body: 004cbcdb-004cbd0a
 */

void __cdecl FUN_004cbcdb(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  *param_1 = fVar1 * fVar2;
  fVar1 = param_2[1] * param_3[1] + fVar1 * fVar2;
  *param_1 = fVar1;
  *param_1 = param_2[2] * param_3[2] + fVar1;
  return;
}


