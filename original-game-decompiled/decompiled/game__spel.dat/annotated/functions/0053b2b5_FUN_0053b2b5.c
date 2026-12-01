
/* ==== FUN_0053b2b5 @ 0053b2b5 ==== 
 * signature: char * __cdecl FUN_0053b2b5(char * param_1, char * param_2)
 * body: 0053b2b5-0053b361
 */

char * __cdecl FUN_0053b2b5(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_2 == '/') {
    return param_2;
  }
  uVar5 = 0xffffffff;
  iVar8 = 0;
  pcVar4 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (0 < (int)(~uVar5 - 1)) {
    iVar3 = 1;
    do {
      if (param_1[iVar3 + -1] == '/') {
        iVar8 = iVar3;
      }
      bVar2 = iVar3 < (int)(~uVar5 - 1);
      iVar3 = iVar3 + 1;
    } while (bVar2);
  }
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar9 = (~uVar5 - 1) + iVar8;
  pcVar4 = (char *)FUN_00529b50(1,iVar9 + 1);
  iVar3 = iVar8;
  if (0 < iVar8) {
    pcVar6 = pcVar4;
    iVar7 = iVar8;
    do {
      *pcVar6 = pcVar6[(int)param_1 - (int)pcVar4];
      pcVar6 = pcVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  for (; iVar3 < iVar9; iVar3 = iVar3 + 1) {
    pcVar4[iVar3] = param_2[iVar3 - iVar8];
  }
  return pcVar4;
}


