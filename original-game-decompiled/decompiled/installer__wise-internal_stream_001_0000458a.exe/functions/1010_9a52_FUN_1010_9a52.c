
/* ==== FUN_1010_9a52 @ 1010:9a52 ==== 
 * signature: char * __cdecl16far FUN_1010_9a52(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1010:9a52-1010:9aa7
 */

char * __cdecl16far FUN_1010_9a52(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  undefined2 in_DX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_6;
  
  pcVar4 = (char *)CONCAT22(in_DX,param_1);
  local_6 = param_1;
  while (iVar2 = (int)((ulong)pcVar4 >> 0x10), pcVar3 = (char *)pcVar4, *pcVar3 != '\0') {
    pcVar1 = FUN_1000_037e((char *)CONCAT22(param_4,param_3),*pcVar3);
    if (iVar2 == 0 && pcVar1 == (char *)0x0) {
      local_6 = pcVar3;
    }
    pcVar4 = (char *)ANSINEXT(0x1000,pcVar3);
    param_2 = (undefined2)((ulong)pcVar4 >> 0x10);
  }
  return local_6;
}


