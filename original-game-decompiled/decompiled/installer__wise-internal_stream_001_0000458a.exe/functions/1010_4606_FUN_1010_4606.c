
/* ==== FUN_1010_4606 @ 1010:4606 ==== 
 * signature: char * __cdecl16far FUN_1010_4606(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1010:4606-1010:4649
 */

char * __cdecl16far FUN_1010_4606(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  for (; (*param_3 != '\0' && (*param_3 != '\x7f')); param_3 = param_3 + 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  if (*param_3 == '\x7f') {
    param_3 = param_3 + 1;
  }
  return param_3;
}


