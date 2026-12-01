
/* ==== FUN_00520750 @ 00520750 ==== 
 * signature: undefined __stdcall FUN_00520750(int * param_1, int param_2, int param_3)
 * body: 00520750-0052076c
 */

void FUN_00520750(int *param_1,int param_2,int param_3)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


