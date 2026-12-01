
/* ==== FUN_00411cd8 @ 00411cd8 ==== 
 * signature: char * __register FUN_00411cd8(char * param_1, int param_2)
 * body: 00411cd8-00411cf5
 */

char * FUN_00411cd8(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar4;
  char *pcVar3;
  
  iVar1 = (param_2 - (int)param_1) + -1;
  if (param_2 - (int)param_1 != 0 && iVar1 != 0) {
    bVar4 = (char *)(param_2 + -1) == (char *)0x0;
    pcVar3 = (char *)(param_2 + -1);
    do {
      pcVar2 = pcVar3;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      pcVar2 = pcVar3 + -1;
      bVar4 = *pcVar3 == '\n';
      pcVar3 = pcVar2;
    } while (!bVar4);
    if (bVar4) {
      param_1 = pcVar2 + 2;
    }
  }
  return param_1;
}


