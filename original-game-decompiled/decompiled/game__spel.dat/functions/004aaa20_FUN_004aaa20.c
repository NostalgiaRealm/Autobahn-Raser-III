
/* ==== FUN_004aaa20 @ 004aaa20 ==== 
 * signature: undefined __cdecl FUN_004aaa20(float * param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, undefined4 param_8, float param_9, float param_10, float param_11, undefined4 param_12, float param_13, float param_14, float param_15)
 * body: 004aaa20-004aaaa0
 */

void __cdecl
FUN_004aaa20(float *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,undefined4 param_8,float param_9,float param_10,float param_11,
            undefined4 param_12,float param_13,float param_14,float param_15)

{
  *param_1 = param_5 * param_2 + param_9 * param_3 + param_13 * param_4;
  param_1[1] = param_6 * param_2 + param_10 * param_3 + param_14 * param_4;
  param_1[2] = param_7 * param_2 + param_11 * param_3 + param_15 * param_4;
  return;
}


