
/* ==== FUN_00535e10 @ 00535e10 ==== 
 * signature: bool __stdcall FUN_00535e10(int * param_1, int * param_2)
 * body: 00535e10-00535e39
 */

bool FUN_00535e10(int *param_1,int *param_2)

{
  if (*param_1 != *param_2) {
    return false;
  }
  return param_1[1] == param_2[1];
}


