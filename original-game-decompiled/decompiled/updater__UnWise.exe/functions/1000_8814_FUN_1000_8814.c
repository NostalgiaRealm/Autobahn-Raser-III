
/* ==== FUN_1000_8814 @ 1000:8814 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_8814(char * param_1, undefined2 param_2)
 * body: 1000:8814-1000:8867
 */

undefined2 __cdecl16near FUN_1000_8814(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
  }
  while( true ) {
    if (*pcVar1 != '\0') {
      pcVar1 = pcVar1 + 2;
    }
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == '\"') {
      return 0;
    }
    for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
    }
  }
  *param_1 = '*';
  return 1;
}


