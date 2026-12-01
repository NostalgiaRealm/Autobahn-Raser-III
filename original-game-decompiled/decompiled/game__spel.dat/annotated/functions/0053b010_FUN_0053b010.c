
/* ==== FUN_0053b010 @ 0053b010 ==== 
 * signature: undefined __cdecl FUN_0053b010(char * param_1)
 * body: 0053b010-0053b02e
 */

void __cdecl FUN_0053b010(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if ((cVar2 < '{') && ('`' < cVar2)) {
      *param_1 = cVar2 + -0x20;
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return;
}


