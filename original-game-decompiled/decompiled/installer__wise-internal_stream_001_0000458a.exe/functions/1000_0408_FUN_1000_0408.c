
/* ==== FUN_1000_0408 @ 1000:0408 ==== 
 * signature: char * __cdecl16far FUN_1000_0408(char * param_1, char * param_2)
 * body: 1000:0408-1000:0472
 */

char * __cdecl16far FUN_1000_0408(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  bVar10 = true;
  uVar3 = 0xffff;
  pcVar2 = (char *)param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
    bVar10 = *pcVar1 == '\0';
  } while (!bVar10);
  uVar3 = ~uVar3;
  if (bVar10) {
    uVar3 = uVar3 - 1;
  }
  pcVar2 = (char *)param_1;
  if (uVar3 != 0) {
    uVar3 = uVar3 - 1;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    bVar10 = true;
    uVar4 = 0xffff;
    pcVar6 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
      bVar10 = *pcVar1 == '\0';
    } while (!bVar10);
    uVar4 = ~uVar4;
    if (bVar10) {
      uVar4 = uVar4 - 1;
    }
    iVar5 = uVar4 - uVar3;
    bVar10 = iVar5 == 0;
    if (uVar4 < uVar3 || bVar10) {
LAB_1000_0469:
      pcVar2 = (char *)0x0;
    }
    else {
      do {
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar1 = pcVar2;
          pcVar2 = pcVar2 + 1;
          bVar10 = *param_2 == *pcVar1;
        } while (!bVar10);
        if (!bVar10) goto LAB_1000_0469;
        uVar4 = uVar3;
        pcVar7 = pcVar2;
        pcVar6 = (char *)param_2;
        if (uVar3 == 0) break;
        do {
          pcVar6 = pcVar6 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          bVar10 = *pcVar6 == *pcVar1;
        } while (bVar10);
      } while (!bVar10);
      pcVar2 = pcVar2 + -1;
    }
  }
  return pcVar2;
}


