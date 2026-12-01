
/* ==== FUN_1000_adc4 @ 1000:adc4 ==== 
 * signature: int __cdecl16near FUN_1000_adc4(char * param_1, char * param_2)
 * body: 1000:adc4-1000:ae90
 */

int __cdecl16near FUN_1000_adc4(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar5 = (char *)param_1;
  for (pcVar6 = pcVar5; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
  }
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  for (pcVar4 = pcVar3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
  }
  while( true ) {
    pcVar6 = pcVar6 + -1;
    pcVar4 = pcVar4 + -1;
    if ((pcVar6 < pcVar5) || (pcVar4 < pcVar3)) break;
    if ((*(byte *)(*pcVar6 + 0x145) & 2) == 0) {
      iVar2 = (int)*pcVar6;
    }
    else {
      iVar2 = *pcVar6 + -0x20;
    }
    if ((*(byte *)(*pcVar4 + 0x145) & 2) == 0) {
      iVar1 = (int)*pcVar4;
    }
    else {
      iVar1 = *pcVar4 + -0x20;
    }
    if (iVar1 != iVar2) {
      if ((*(byte *)(*pcVar6 + 0x145) & 2) == 0) {
        iVar2 = (int)*pcVar6;
      }
      else {
        iVar2 = *pcVar6 + -0x20;
      }
      if ((*(byte *)(*pcVar4 + 0x145) & 2) == 0) {
        iVar1 = (int)*pcVar4;
      }
      else {
        iVar1 = *pcVar4 + -0x20;
      }
      return iVar2 - iVar1;
    }
  }
  if (pcVar5 <= pcVar6) {
    return -1;
  }
  if (pcVar3 <= pcVar4) {
    return 1;
  }
  return 0;
}


