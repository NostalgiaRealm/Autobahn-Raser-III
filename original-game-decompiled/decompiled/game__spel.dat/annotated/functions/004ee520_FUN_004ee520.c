
/* ==== FUN_004ee520 @ 004ee520 ==== 
 * signature: undefined4 __cdecl FUN_004ee520(int param_1, uint param_2)
 * body: 004ee520-004ee864
 */

undefined4 __cdecl FUN_004ee520(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar3 = FUN_004ed870(param_1);
  piVar4 = (int *)FUN_004ed8c0(param_1);
  iVar5 = FUN_004eda90();
  piVar1 = (int *)(iVar5 + iVar3 * 0x1c);
  FUN_004ee0b0((int)piVar4,piVar1);
  switch(param_2 & 0xff) {
  case 8:
    uVar8 = piVar4[0xb];
    if (uVar8 != 0) {
      uVar7 = 0xffffffff;
      iVar3 = piVar4[0xc] * 0x65;
      pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
      pcVar9 = pcVar10;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      if (~uVar7 - 1 <= uVar8) {
        piVar4[0xb] = uVar8 - 1;
        *(undefined1 *)((uVar8 - 1) + iVar3 + 0x50 + (int)piVar4) = 0;
        FUN_004ee300(piVar4,piVar1);
        return 1;
      }
      uVar7 = 0xffffffff;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if (uVar8 < ~uVar7) {
        do {
          iVar3 = iVar3 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined1 *)((int)piVar4 + iVar3 + 0x4f) = *(undefined1 *)(iVar3 + 0x50 + (int)piVar4);
          uVar7 = 0xffffffff;
          iVar3 = piVar4[0xc] * 0x65;
          pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
        } while (uVar8 < ~uVar7);
      }
      piVar4[0xb] = piVar4[0xb] + -1;
      FUN_004ee300(piVar4,piVar1);
      return 1;
    }
    break;
  default:
    puVar6 = FUN_005a8610(&DAT_007a6228,(char *)&param_2);
    if (puVar6 == (uint *)0x0) {
      return 0;
    }
    if (piVar4[0xb] < *piVar4) {
      uVar8 = 0xffffffff;
      pcVar10 = (char *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50);
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if ((int)(~uVar8 - 1) < *piVar4) {
        if (piVar4[0xd] != 0) {
          FUN_004ee380(piVar4,piVar1,(char)param_2);
          return 1;
        }
        FUN_004ee430(piVar4,piVar1,(char)param_2);
      }
    }
    break;
  case 0xd:
  case 0x28:
    if (piVar4[1] + -1 <= piVar4[0xc]) {
      return 1;
    }
    iVar3 = piVar4[0xc] + 1;
    piVar4[0xc] = iVar3;
    uVar8 = 0xffffffff;
    pcVar10 = (char *)((int)piVar4 + iVar3 * 0x65 + 0x50);
    pcVar9 = pcVar10;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if ((uint)piVar4[0xb] <= ~uVar8 - 1) goto LAB_004ee61a;
    goto LAB_004ee60d;
  case 0x1b:
    piVar4[0xb] = 0;
    *(undefined1 *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50) = 0;
    FUN_004ee300(piVar4,piVar1);
    return 1;
  case 0x23:
    pcVar10 = (char *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50);
    goto LAB_004ee60d;
  case 0x24:
    piVar4[0xb] = 0;
    FUN_004ee0b0((int)piVar4,piVar1);
    return 1;
  case 0x25:
    if (0 < piVar4[0xb]) {
      piVar4[0xb] = piVar4[0xb] + -1;
      FUN_004ee0b0((int)piVar4,piVar1);
      return 1;
    }
    break;
  case 0x26:
    if (piVar4[0xc] < 1) {
      return 1;
    }
    iVar3 = piVar4[0xc] + -1;
    piVar4[0xc] = iVar3;
    pcVar10 = (char *)((int)piVar4 + iVar3 * 0x65 + 0x50);
    uVar8 = 0xffffffff;
    pcVar9 = pcVar10;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if ((uint)piVar4[0xb] <= ~uVar8 - 1) goto LAB_004ee61a;
LAB_004ee60d:
    uVar8 = 0xffffffff;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    piVar4[0xb] = ~uVar8 - 1;
LAB_004ee61a:
    FUN_004ee0b0((int)piVar4,piVar1);
    return 1;
  case 0x27:
    uVar8 = 0xffffffff;
    pcVar10 = (char *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    if ((uint)piVar4[0xb] < ~uVar8 - 1) {
      piVar4[0xb] = piVar4[0xb] + 1;
      FUN_004ee0b0((int)piVar4,piVar1);
      return 1;
    }
    break;
  case 0x2d:
    piVar4[0xd] = (uint)(piVar4[0xd] == 0);
    return 1;
  case 0x2e:
    uVar8 = piVar4[0xb];
    iVar3 = piVar4[0xc] * 0x65;
    uVar7 = 0xffffffff;
    pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
    pcVar9 = pcVar10;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if (uVar8 != ~uVar7 - 1) {
      uVar7 = 0xffffffff;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if (uVar8 < ~uVar7 - 1) {
        do {
          iVar3 = iVar3 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined1 *)((int)piVar4 + iVar3 + 0x50) = *(undefined1 *)(iVar3 + 0x51 + (int)piVar4);
          iVar3 = piVar4[0xc] * 0x65;
          uVar7 = 0xffffffff;
          pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
        } while (uVar8 < ~uVar7 - 1);
      }
      FUN_004ee300(piVar4,piVar1);
      return 1;
    }
  }
  return 1;
}


