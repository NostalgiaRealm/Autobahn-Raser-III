
/* ==== FUN_1008_aec6 @ 1008:aec6 ==== 
 * signature: char * __cdecl16far FUN_1008_aec6(char * param_1, undefined2 param_2, byte param_3)
 * body: 1008:aec6-1008:af1a
 */

char * __cdecl16far FUN_1008_aec6(char *param_1,undefined2 param_2,byte param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if ((param_3 & 4) != 0) {
    for (; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
      pcVar2 = param_1;
      if ((*(byte *)(*pcVar1 + 0x209) & 2) != 0) {
        pcVar2 = param_1 + 1;
        *param_1 = *pcVar1;
      }
      param_1 = pcVar2;
    }
    *param_1 = '\0';
  }
  return param_1;
}


