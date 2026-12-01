
/* ==== FUN_00474d49 @ 00474d49 ==== 
 * signature: undefined __cdecl FUN_00474d49(undefined4 param_1, undefined4 param_2, double param_3)
 * body: 00474d49-00474d76
 */

void __cdecl FUN_00474d49(undefined4 param_1,undefined4 param_2,double param_3)

{
  uint in_EAX;
  undefined4 *in_stack_00000048;
  
  *(double *)(in_stack_00000048 + 4) =
       (double)(*(float *)(DAT_007962e0 + (in_EAX & DAT_00608050) * 4) * (float)param_3);
  *in_stack_00000048 = &PTR_FUN_005c9b50;
  in_stack_00000048[2] = 1;
  return;
}


