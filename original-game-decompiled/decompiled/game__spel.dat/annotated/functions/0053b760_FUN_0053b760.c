
/* ==== FUN_0053b760 @ 0053b760 ==== 
 * signature: int __stdcall FUN_0053b760(char * param_1, int param_2)
 * body: 0053b760-0053b760
 */

int FUN_0053b760(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (char *)0x0) {
    return -1;
  }
  if (param_2 == 0) {
    return 1;
  }
  iVar5 = 0;
  if (*param_1 != '\0') {
    iVar4 = param_2 - (int)param_1;
    do {
      if (param_1[iVar4] == '\0') {
        return 1;
      }
      iVar2 = (int)*param_1;
      iVar3 = (int)param_1[iVar4];
      if ((0x60 < iVar2) && (iVar2 < 0x7b)) {
        iVar2 = iVar2 + -0x20;
      }
      if ((0x60 < iVar3) && (iVar3 < 0x7b)) {
        iVar3 = iVar3 + -0x20;
      }
      if (iVar2 < iVar3) {
        return -1;
      }
      if (iVar3 < iVar2) {
        return 1;
      }
      pcVar1 = param_1 + 1;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
    } while (*pcVar1 != '\0');
  }
  return -(uint)(*(char *)(iVar5 + param_2) != '\0');
}


