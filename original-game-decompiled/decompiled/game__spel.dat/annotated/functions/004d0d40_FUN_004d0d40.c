
/* ==== FUN_004d0d40 @ 004d0d40 ==== 
 * signature: undefined4 __cdecl FUN_004d0d40(float * param_1, float * param_2)
 * body: 004d0d40-004d0d75
 */

undefined4 __cdecl FUN_004d0d40(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}


