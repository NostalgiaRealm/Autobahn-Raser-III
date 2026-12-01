
/* ==== FUN_00412968 @ 00412968 ==== 
 * signature: undefined __stdcall FUN_00412968(void)
 * body: 00412968-0041296f
 */

void FUN_00412968(void)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  int *piStack_38;
  int iStack_34;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar10 = DAT_00756854;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bade0;
  pvStack_c = ExceptionList;
  iVar9 = 0;
  if (DAT_00756714 == 0) {
    DAT_00756854 = 0;
    return;
  }
  ExceptionList = &pvStack_c;
  if ((DAT_00756848 == 0) && (DAT_00756854 = 0, ExceptionList = &pvStack_c, 0 < DAT_0062d860)) {
    piVar6 = &DAT_006297e8;
    ExceptionList = &pvStack_c;
    do {
      if (DAT_00756864 < *piVar6) {
LAB_00412a3d:
        DAT_00756854 = DAT_00756854 + 1;
      }
      else if (DAT_00756864 == *piVar6) {
        iVar4 = DAT_00795e80 + *(int *)(piVar6[-0x14] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
        uVar11 = FUN_00412200(DAT_00756808,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                              *(float *)(iVar4 + 0x58));
        if ((int)uVar11 == 0) goto LAB_00412a3d;
      }
      iVar9 = iVar9 + 1;
      piVar6 = piVar6 + 0xa5;
    } while (iVar9 < DAT_0062d860);
  }
  iStack_34 = 0;
  iVar9 = DAT_0062d860;
  if (0 < DAT_0062d860) {
    piVar6 = &DAT_005ed0b8;
    piStack_38 = &DAT_006297e8;
    do {
      if (piVar6[2] == 0) {
        iVar5 = 0;
        iVar4 = piStack_38[-0x14];
        *piVar6 = 0;
        if (0 < iVar9) {
          piVar7 = &DAT_006297e8;
          do {
            if (iVar5 != iStack_34) {
              if (*piStack_38 < *piVar7) {
LAB_00412afd:
                *piVar6 = *piVar6 + 1;
              }
              else if (*piStack_38 == *piVar7) {
                iVar9 = DAT_00795e80 + *(int *)(piVar7[-0x14] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
                uVar11 = FUN_00412200(iVar4,*(float *)(iVar9 + 0x50),*(undefined4 *)(iVar9 + 0x54),
                                      *(float *)(iVar9 + 0x58));
                if ((int)uVar11 == 0) goto LAB_00412afd;
              }
            }
            iVar5 = iVar5 + 1;
            piVar7 = piVar7 + 0xa5;
            iVar9 = DAT_0062d860;
          } while (iVar5 < DAT_0062d860);
        }
        if (DAT_00756854 <= *piVar6) {
          *piVar6 = *piVar6 + 1;
        }
      }
      iStack_34 = iStack_34 + 1;
      piStack_38 = piStack_38 + 0xa5;
      piVar6 = piVar6 + 0x16;
    } while (iStack_34 < iVar9);
  }
  if (iVar10 < DAT_00756854) {
    iVar10 = 0;
    if (0 < iVar9) {
      puVar8 = &DAT_005ed0b0;
      do {
        if (puVar8[2] == DAT_00756854 + -1) {
          FUN_004a07d0(auStack_2c,(byte *)s__racer_dpassing_005e8780);
          iVar9 = puVar8[3];
          puVar13 = auStack_2c;
          uStack_4 = 0;
          pvVar2 = (void *)FUN_0048aaa0();
          FUN_0048c210(pvVar2,(int)puVar13,iVar9);
          uStack_4 = 0xffffffff;
          if (iStack_28 != 0) {
            cVar1 = *(char *)(iStack_28 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_00599079((LPVOID)(iStack_28 + -1));
            }
            else {
              *(char *)(iStack_28 + -1) = cVar1 + -1;
            }
          }
          iStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
        }
        iVar10 = iVar10 + 1;
        puVar8 = puVar8 + 0x16;
      } while (iVar10 < DAT_0062d860);
    }
  }
  else if ((DAT_00756854 < iVar10) && (iVar10 = 0, 0 < iVar9)) {
    puVar8 = &DAT_005ed0b0;
    do {
      if (puVar8[2] == DAT_00756854 + 1) {
        FUN_004a07d0(auStack_1c,(byte *)s__racer_dpassed_005e8790);
        iVar9 = puVar8[3];
        puVar13 = auStack_1c;
        uStack_4 = 1;
        pvVar2 = (void *)FUN_0048aaa0();
        FUN_0048c210(pvVar2,(int)puVar13,iVar9);
        uStack_4 = 0xffffffff;
        if (iStack_18 != 0) {
          cVar1 = *(char *)(iStack_18 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_00599079((LPVOID)(iStack_18 + -1));
          }
          else {
            *(char *)(iStack_18 + -1) = cVar1 + -1;
          }
        }
        iStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
      }
      iVar10 = iVar10 + 1;
      puVar8 = puVar8 + 0x16;
    } while (iVar10 < DAT_0062d860);
  }
  lVar12 = __ftol();
  iVar9 = DAT_00756808;
  iVar10 = (int)lVar12 + DAT_0075680c * 0x14;
  if ((&DAT_0062da60)[iVar10] == -1) {
    (&DAT_0062da60)[iVar10] = DAT_00756854;
    iVar10 = FUN_00427070(&DAT_0062e210,iVar9);
    uVar3 = FUN_00425410(iVar10);
    (&DAT_0062dc90)[(int)lVar12 + DAT_0075680c * 0x14] = uVar3;
  }
  ExceptionList = pvStack_c;
  return;
}


