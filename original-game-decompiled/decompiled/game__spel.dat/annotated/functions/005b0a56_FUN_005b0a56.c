
/* ==== FUN_005b0a56 @ 005b0a56 ==== 
 * signature: char * __cdecl FUN_005b0a56(char * param_1, int param_2)
 * body: 005b0a56-005b0a7d
 */

char * __cdecl FUN_005b0a56(char *param_1,int param_2)

{
  *param_1 = (char)(param_2 / 10) + '0';
  param_1[1] = (char)(param_2 % 10) + '0';
  return param_1 + 2;
}


