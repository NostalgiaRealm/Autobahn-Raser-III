
/* ==== FUN_1000_acb2 @ 1000:acb2 ==== 
 * signature: char * __cdecl16near FUN_1000_acb2(char * param_1, undefined2 param_2)
 * body: 1000:acb2-1000:acef
 */

char * __cdecl16near FUN_1000_acb2(char *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  for (pcVar2 = param_1 + iVar1; (param_1 < pcVar2 && (*pcVar2 != '\\')); pcVar2 = pcVar2 + -1) {
  }
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + 1;
  }
  return (char *)CONCAT22(param_2,pcVar2);
}


