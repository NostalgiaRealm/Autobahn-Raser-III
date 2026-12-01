
/* ==== FUN_004e4fa0 @ 004e4fa0 ==== 
 * signature: int __cdecl FUN_004e4fa0(char * param_1, int param_2)
 * body: 004e4fa0-004e4ff1
 */

int __cdecl FUN_004e4fa0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = 0;
  iVar4 = ~uVar3 - 1;
  if (param_2 < (int)(~uVar3 - 1)) {
    iVar4 = param_2;
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar5 = iVar5 + *(int *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) +
                                       (uint)(byte)param_1[iVar2] * 0xc) + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return *(int *)(DAT_0079b7c8 + 0x88) * iVar4 + iVar5;
}


