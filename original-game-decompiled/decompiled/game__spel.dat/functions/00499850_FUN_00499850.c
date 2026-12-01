
/* ==== FUN_00499850 @ 00499850 ==== 
 * signature: undefined __cdecl FUN_00499850(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 00499850-004998be
 */

void __cdecl FUN_00499850(int param_1,int *param_2,int *param_3,int *param_4)

{
  *param_2 = param_1 / 60000;
  *param_3 = (param_1 % 60000) / 1000;
  *param_4 = ((param_1 % 60000) % 1000) / 100;
  return;
}


