
/* ==== FUN_0053b362 @ 0053b362 ==== 
 * signature: undefined __cdecl FUN_0053b362(char * param_1)
 * body: 0053b362-0053b3cb
 */

void __cdecl FUN_0053b362(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = FUN_0053b3d0(param_1);
  cVar1 = *pcVar3;
  pcVar2 = pcVar3;
  do {
    if (cVar1 == '\0') {
      *pcVar3 = '\0';
      return;
    }
    pcVar4 = pcVar2 + 1;
    if (cVar1 == '\\') {
      cVar1 = *pcVar4;
      pcVar4 = pcVar2 + 2;
      if (cVar1 != '\0') {
        if (cVar1 == '0') {
          *pcVar3 = '\0';
        }
        else if (cVar1 == 'n') {
          *pcVar3 = '\n';
        }
        else if (cVar1 == 't') {
          *pcVar3 = '\t';
        }
        else {
          *pcVar3 = cVar1;
        }
        goto LAB_0053b3be;
      }
      pcVar4 = pcVar2 + 1;
    }
    else {
      *pcVar3 = cVar1;
LAB_0053b3be:
      pcVar3 = pcVar3 + 1;
    }
    cVar1 = *pcVar4;
    pcVar2 = pcVar4;
  } while( true );
}


