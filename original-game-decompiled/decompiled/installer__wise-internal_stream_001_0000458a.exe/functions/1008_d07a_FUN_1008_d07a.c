
/* ==== FUN_1008_d07a @ 1008:d07a ==== 
 * signature: undefined __cdecl16far FUN_1008_d07a(char * param_1, undefined2 param_2)
 * body: 1008:d07a-1008:d0f9
 */

void __cdecl16far FUN_1008_d07a(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  int in_DX;
  undefined2 uVar3;
  char *pcVar4;
  undefined2 local_4;
  
  uVar3 = 0x1010;
  pcVar1 = FUN_1010_99a2(param_1,param_2,0x5c);
  pcVar4 = (char *)CONCAT22(in_DX,pcVar1);
  if (in_DX != 0 || pcVar1 != (char *)0x0) {
    while (*pcVar4 != '\0') {
      while( true ) {
        local_4 = (undefined2)((ulong)pcVar4 >> 0x10);
        if ((*pcVar4 == '\0') || (*pcVar4 == '\\')) break;
        pcVar4 = (char *)ANSINEXT(uVar3,(char *)pcVar4);
        uVar3 = 0x1098;
      }
      if (*pcVar4 == '\\') {
        *pcVar4 = '\0';
        uVar3 = 0x1010;
        uVar2 = FUN_1010_60f2();
        if (uVar2 != 0) {
          uVar3 = 0x1008;
          FUN_1008_d0fa();
        }
        *pcVar4 = '\\';
        pcVar4 = (char *)CONCAT22(local_4,(char *)pcVar4 + 1);
      }
    }
  }
  return;
}


