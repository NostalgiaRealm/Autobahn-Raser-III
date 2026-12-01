
/* ==== FUN_1010_3ebe @ 1010:3ebe ==== 
 * signature: undefined __cdecl16far FUN_1010_3ebe(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1010:3ebe-1010:3f14
 */

void __cdecl16far FUN_1010_3ebe(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  *param_1 = '\0';
  if (*param_3 != '\0') {
    for (; *param_3 == ' '; param_3 = param_3 + 1) {
    }
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    if (*param_1 != '\0') {
      FUN_1010_9aa8(param_1,param_2,(char *)0xb3b8,0x1010);
    }
  }
  return;
}


