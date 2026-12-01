
/* ==== FUN_1010_9a12 @ 1010:9a12 ==== 
 * signature: char * __cdecl16far FUN_1010_9a12(char * param_1, undefined2 param_2, int param_3)
 * body: 1010:9a12-1010:9a50
 */

char * __cdecl16far FUN_1010_9a12(char *param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  char *pcVar1;
  
  pcVar1 = (char *)CONCAT22(param_2,param_1);
  while (*pcVar1 != '\0') {
    if (*pcVar1 == param_3) {
      param_1 = (char *)pcVar1;
    }
    pcVar1 = (char *)ANSINEXT(unaff_CS,(char *)pcVar1);
    unaff_CS = 0x1098;
  }
  return param_1;
}


