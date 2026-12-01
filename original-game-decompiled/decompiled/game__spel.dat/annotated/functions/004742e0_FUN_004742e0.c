
/* ==== FUN_004742e0 @ 004742e0 ==== 
 * signature: undefined __cdecl FUN_004742e0(undefined4 * param_1, int param_2)
 * body: 004742e0-00474305
 */

void __cdecl FUN_004742e0(undefined4 *param_1,int param_2)

{
  *(double *)(param_1 + 4) = (double)*(float *)(param_2 + 4);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 1;
  return;
}


