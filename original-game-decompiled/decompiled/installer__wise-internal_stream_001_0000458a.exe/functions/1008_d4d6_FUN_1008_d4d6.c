
/* ==== FUN_1008_d4d6 @ 1008:d4d6 ==== 
 * signature: char * __cdecl16far FUN_1008_d4d6(char * param_1, undefined2 param_2)
 * body: 1008:d4d6-1008:d4fe
 */

char * __cdecl16far FUN_1008_d4d6(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 in_DX;
  
  pcVar1 = FUN_1010_9a12(param_1,param_2,0x5c);
  if (*pcVar1 == '\\') {
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}


