
/* ==== FUN_004baa50 @ 004baa50 ==== 
 * signature: undefined4 __cdecl FUN_004baa50(char * param_1, byte * param_2, char * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, int param_7, char * param_8)
 * body: 004baa50-004baafe;004bab02-004bab36;004bab3a-004bac54;004bac61-004bac8b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004baaff-004bab01 004bab37-004bab39 004bac55-004bac60
 */

undefined4 __cdecl
FUN_004baa50(char *param_1,byte *param_2,char *param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6,int param_7,char *param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  
  iVar8 = 0;
  pcVar9 = &DAT_00774a28;
  do {
    if ((-1 < *(int *)(pcVar9 + 0x80)) && (iVar3 = __strcmpi(param_1,pcVar9), iVar3 == 0)) {
      if (iVar8 != -1) {
        *param_4 = (&DAT_00774aa8)[iVar8 * 0x22];
        *param_5 = (&DAT_00774aac)[iVar8 * 0x22];
        return 1;
      }
      break;
    }
    pcVar9 = pcVar9 + 0x88;
    iVar8 = iVar8 + 1;
  } while ((int)pcVar9 < 0x795d68);
  iVar8 = 0;
  piVar4 = &DAT_00774aa8;
  do {
    if (*piVar4 < 0) break;
    piVar4 = piVar4 + 0x22;
    iVar8 = iVar8 + 1;
  } while ((int)piVar4 < 0x795de8);
  if (iVar8 == 1000) goto LAB_004bac41;
  bVar2 = false;
  iVar3 = 0;
  if (DAT_0079637c < 1) {
LAB_004bab7a:
    iVar3 = FUN_004cd1e0(2,param_3);
  }
  else {
    iVar10 = 0;
    do {
      if (bVar2) goto LAB_004bab75;
      if ((iVar10 < 0) || (DAT_0079637c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00796388 + iVar3) == '\x01') {
        if (*(int *)(iVar10 + 0x9c + DAT_00796378) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
        }
        iVar5 = __strcmpi(param_3,*(char **)(iVar10 + 0x98 + DAT_00796378));
        if (iVar5 != 0) goto LAB_004bab5d;
        bVar2 = true;
      }
      else {
LAB_004bab5d:
        iVar3 = iVar3 + 1;
        iVar10 = iVar10 + 0xac;
      }
    } while (iVar3 < DAT_0079637c);
    if (!bVar2) goto LAB_004bab7a;
LAB_004bab75:
    if (iVar3 == -1) goto LAB_004bab7a;
  }
  (&DAT_00774aa8)[iVar8 * 0x22] = iVar3;
  iVar3 = FUN_004ba430(param_2);
  if (iVar3 == -1) {
    if (param_6 == 0) {
      iVar3 = FUN_004c6340((char *)param_2);
    }
    else if (param_7 == 0) {
      iVar3 = FUN_004c6020((char *)param_2,param_8);
    }
    else {
      iVar3 = FUN_004c5c60((char *)param_2,param_8);
    }
  }
  (&DAT_00774aac)[iVar8 * 0x22] = iVar3;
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
  pcVar11 = &DAT_00774a28 + iVar8 * 0x88;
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
  if (iVar8 != -1) {
    *param_4 = (&DAT_00774aa8)[iVar8 * 0x22];
    *param_5 = (&DAT_00774aac)[iVar8 * 0x22];
    return 1;
  }
LAB_004bac41:
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_Error_during_object_loading____s_006069a8);
}


