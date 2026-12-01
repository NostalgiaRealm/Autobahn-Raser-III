
/* ==== FUN_1010_9aa8 @ 1010:9aa8 ==== 
 * signature: undefined __cdecl16far FUN_1010_9aa8(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1010:9aa8-1010:9af8
 */

void __cdecl16far FUN_1010_9aa8(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int in_DX;
  char *pcVar3;
  
  pcVar1 = FUN_1010_9a52(param_1,param_2,param_3,param_4);
  pcVar3 = (char *)CONCAT22(in_DX,pcVar1);
  pcVar2 = FUN_1000_037e((char *)CONCAT22(param_4,param_3),*pcVar1);
  if (in_DX == 0 && pcVar2 == (char *)0x0) {
    pcVar3 = (char *)ANSINEXT(0x1000,pcVar1);
  }
  *pcVar3 = '\0';
  return;
}


