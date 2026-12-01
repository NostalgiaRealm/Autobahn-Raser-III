
/* ==== FUN_1008_e166 @ 1008:e166 ==== 
 * signature: undefined __cdecl16far FUN_1008_e166(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1008:e166-1008:e1c2
 */

void __cdecl16far
FUN_1008_e166(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  for (pcVar1 = param_3; (*pcVar1 != '\0' && (*pcVar1 != '\x7f')); pcVar1 = pcVar1 + 1) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = FILEWRITE(iVar2,param_3,param_4);
  }
  if (0 < iVar2) {
    FILEWRITE(2,0xb406,0x1010);
  }
  return;
}


