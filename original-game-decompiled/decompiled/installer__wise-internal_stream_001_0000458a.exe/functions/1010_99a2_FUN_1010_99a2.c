
/* ==== FUN_1010_99a2 @ 1010:99a2 ==== 
 * signature: char * __cdecl16far FUN_1010_99a2(char * param_1, undefined2 param_2, int param_3)
 * body: 1010:99a2-1010:99d8
 */

char * __cdecl16far FUN_1010_99a2(char *param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  char *pcVar1;
  
  pcVar1 = (char *)CONCAT22(param_2,param_1);
  while( true ) {
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    if (*pcVar1 == param_3) break;
    pcVar1 = (char *)ANSINEXT(unaff_CS,(char *)pcVar1);
    unaff_CS = 0x1098;
  }
  return (char *)pcVar1;
}


