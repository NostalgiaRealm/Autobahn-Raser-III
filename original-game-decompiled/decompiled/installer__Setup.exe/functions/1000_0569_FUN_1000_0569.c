
/* ==== FUN_1000_0569 @ 1000:0569 ==== 
 * signature: undefined __stdcall16near FUN_1000_0569(undefined2 param_1)
 * body: 1000:0569-1000:0598
 */

void FUN_1000_0569(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_01e8 != 0) {
    pcVar2 = (char *)func_0x1000053e(param_1);
    if (pcVar2 != (char *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar1 = pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar1 != '\0');
      FUN_1000_07e1();
    }
  }
  return;
}


