
/* ==== FUN_1008_e106 @ 1008:e106 ==== 
 * signature: undefined __cdecl16far FUN_1008_e106(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5)
 * body: 1008:e106-1008:e164
 */

void __cdecl16far
FUN_1008_e106(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar2 = LSTRLEN(unaff_CS,param_3);
  if (param_5 == 0) {
    cVar1 = FUN_1010_99da(param_3,param_4);
    if (cVar1 == '\n') {
      iVar2 = iVar2 + -1;
    }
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


