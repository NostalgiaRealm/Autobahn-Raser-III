
/* ==== FUN_1010_99da @ 1010:99da ==== 
 * signature: char __cdecl16far FUN_1010_99da(char * param_1, undefined2 param_2)
 * body: 1010:99da-1010:9a10
 */

char __cdecl16far FUN_1010_99da(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 unaff_CS;
  char *pcVar2;
  undefined2 local_4;
  
  local_4 = param_2;
  pcVar2 = (char *)CONCAT22(param_2,param_1);
  while (param_2 = (undefined2)((ulong)pcVar2 >> 0x10), pcVar1 = (char *)pcVar2, *pcVar2 != '\0') {
    local_4 = param_2;
    pcVar2 = (char *)ANSINEXT(unaff_CS,pcVar1);
    param_1 = pcVar1;
    unaff_CS = 0x1098;
  }
  return *param_1;
}


