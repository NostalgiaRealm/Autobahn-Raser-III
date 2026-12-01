
/* ==== FUN_004ba7a6 @ 004ba7a6 ==== 
 * signature: int __cdecl FUN_004ba7a6(char * param_1, char * param_2, byte * param_3, int param_4, int param_5, char * param_6)
 * body: 004ba7a6-004ba822;004ba826-004ba859;004ba85d-004ba93d
 */

int __cdecl
FUN_004ba7a6(char *param_1,char *param_2,byte *param_3,int param_4,int param_5,char *param_6)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  
  iVar5 = 0;
  piVar3 = &DAT_00774aa8;
  do {
    if (*piVar3 < 0) break;
    piVar3 = piVar3 + 0x22;
    iVar5 = iVar5 + 1;
  } while ((int)piVar3 < 0x795de8);
  if (iVar5 == 1000) {
    return -1;
  }
  bVar2 = false;
  iVar10 = 0;
  if (0 < DAT_0079637c) {
    iVar8 = 0;
    do {
      if (bVar2) goto LAB_004ba890;
      if ((iVar8 < 0) || (DAT_0079637c <= iVar10)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00796388 + iVar10) == '\x01') {
        if (*(int *)(iVar8 + 0x9c + DAT_00796378) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
        }
        iVar4 = __strcmpi(param_2,*(char **)(iVar8 + 0x98 + DAT_00796378));
        if (iVar4 != 0) goto LAB_004ba878;
        bVar2 = true;
      }
      else {
LAB_004ba878:
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 + 0xac;
      }
    } while (iVar10 < DAT_0079637c);
    if (bVar2) {
LAB_004ba890:
      if (iVar10 != -1) goto LAB_004ba8a8;
    }
  }
  iVar10 = FUN_004cd1e0(2,param_2);
LAB_004ba8a8:
  (&DAT_00774aa8)[iVar5 * 0x22] = iVar10;
  iVar10 = FUN_004ba430(param_3);
  if (iVar10 == -1) {
    if (param_4 == 0) {
      iVar10 = FUN_004c6340((char *)param_3);
    }
    else if (param_5 == 0) {
      iVar10 = FUN_004c6020((char *)param_3,param_6);
    }
    else {
      iVar10 = FUN_004c5c60((char *)param_3,param_6);
    }
  }
  (&DAT_00774aac)[iVar5 * 0x22] = iVar10;
  uVar6 = 0xffffffff;
  do {
    pcVar9 = param_1;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar9 = pcVar9 + -uVar6;
  pcVar11 = &DAT_00774a28 + iVar5 * 0x88;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  return iVar5;
}


