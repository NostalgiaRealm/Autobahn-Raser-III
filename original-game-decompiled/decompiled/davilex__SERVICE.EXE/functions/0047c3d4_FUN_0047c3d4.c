
/* ==== FUN_0047c3d4 @ 0047c3d4 ==== 
 * signature: undefined __register FUN_0047c3d4(undefined4 param_1, int param_2)
 * body: 0047c3d4-0047c6b9
 */

void FUN_0047c3d4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(param_2 + 0x24) = 1;
  FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
  iVar2 = FUN_00408f34(local_8,"COUNT(*)");
  if (iVar2 != 0) {
    FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
    iVar2 = FUN_00408f34(local_8,"GETDATE");
    if ((iVar2 != 0) &&
       ((*(int *)(param_2 + 0x2c) == 0 || (*(int *)(*(int *)(param_2 + 0x2c) + 8) == 0)))) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a4c4,(int *)&local_8);
      FUN_004632bc((undefined4 *)local_8,0);
    }
  }
  piVar1 = *(int **)(param_2 + 0x2c);
  if ((piVar1 != (int *)0x0) && (0 < piVar1[2])) {
    iVar2 = FUN_00411edc(piVar1,0);
    *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)(iVar2 + 0x30);
  }
  FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
  iVar2 = FUN_00408f34(local_8,"SUM");
  if (iVar2 != 0) {
    FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
    iVar2 = FUN_00408f34(local_8,"AVG");
    if (iVar2 != 0) {
      FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
      iVar2 = FUN_00408f34(local_8,"MIN");
      if (iVar2 != 0) {
        FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
        iVar2 = FUN_00408f34(local_8,"MAX");
        if (iVar2 != 0) {
          FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
          iVar2 = FUN_00408f34(local_8,"COUNT");
          if (iVar2 != 0) {
            FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
            iVar2 = FUN_00408f34(local_8,"COUNT(*)");
            if (iVar2 != 0) {
              FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
              iVar2 = FUN_00408f34(local_8,"YEAR");
              if (iVar2 != 0) {
                FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                iVar2 = FUN_00408f34(local_8,"MONTH");
                if (iVar2 != 0) {
                  FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                  iVar2 = FUN_00408f34(local_8,"DAY");
                  if (iVar2 != 0) {
                    FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                    iVar2 = FUN_00408f34(local_8,"HOUR");
                    if (iVar2 != 0) {
                      FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                      iVar2 = FUN_00408f34(local_8,"MINUTE");
                      if (iVar2 != 0) {
                        FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                        iVar2 = FUN_00408f34(local_8,"SECOND");
                        if (iVar2 != 0) {
                          FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                          iVar2 = FUN_00408f34(local_8,"GETDATE");
                          if (iVar2 == 0) {
                            *(undefined4 *)(param_2 + 0x24) = 0xb;
                            *(undefined1 *)(param_2 + 0x30) = 2;
                          }
                          else {
                            FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                            iVar2 = FUN_00408f34(local_8,"DATE");
                            if (iVar2 == 0) {
                              *(undefined4 *)(param_2 + 0x24) = 2;
                              iVar2 = FUN_00411edc(*(int **)(param_2 + 0x2c),0);
                              *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)(iVar2 + 0x30);
                            }
                            else {
                              FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
                              iVar2 = FUN_00408f34(local_8,"TIME");
                              if (iVar2 == 0) {
                                *(undefined4 *)(param_2 + 0x24) = 10;
                                iVar2 = FUN_00411edc(*(int **)(param_2 + 0x2c),0);
                                *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)(iVar2 + 0x30);
                              }
                            }
                          }
                          goto LAB_0047c6a4;
                        }
                      }
                    }
                  }
                }
              }
              *(undefined4 *)(param_2 + 0x24) = 6;
              iVar2 = FUN_00411edc(*(int **)(param_2 + 0x2c),0);
              *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)(iVar2 + 0x30);
              goto LAB_0047c6a4;
            }
          }
          *(undefined4 *)(param_2 + 0x24) = 6;
          *(undefined1 *)(param_2 + 0x30) = 1;
          goto LAB_0047c6a4;
        }
      }
      iVar2 = FUN_00411edc(*(int **)(param_2 + 0x2c),0);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      *(undefined1 *)(param_2 + 0x30) = 1;
      goto LAB_0047c6a4;
    }
  }
  *(undefined4 *)(param_2 + 0x24) = 7;
  *(undefined1 *)(param_2 + 0x30) = 1;
LAB_0047c6a4:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0047c6c1;
  pcStack_18 = (code *)0x47c6b9;
  FUN_00403e30((int *)&local_8);
  return;
}


