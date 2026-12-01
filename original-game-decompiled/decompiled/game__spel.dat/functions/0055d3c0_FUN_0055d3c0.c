
/* ==== FUN_0055d3c0 @ 0055d3c0 ==== 
 * signature: undefined __cdecl FUN_0055d3c0(int param_1, int param_2)
 * body: 0055d3c0-0055d86b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0055d3c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int local_28;
  int *local_24;
  int local_20;
  double *local_1c;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_28 = 0;
  local_20 = 0;
  bVar5 = false;
  bVar4 = false;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkconvex__check_all_ridges_006149a8);
  }
  if (DAT_007a6d74 == 0) {
    DAT_007a7638 = 0;
    DAT_007a7688 = 0;
  }
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x30) == 0) break;
      if ((*(uint *)(param_1 + 0x50) & 0x8000) == 0) {
        if ((DAT_007a6c48 == 0) ||
           ((DAT_007a7214 != 0 && ((*(uint *)(param_1 + 0x50) & 0x1000) != 0)))) {
          iVar6 = *(int *)(param_1 + 0x3c);
          bVar3 = true;
          if (iVar6 != 0) {
            iVar8 = *(int *)(iVar6 + 4);
            local_24 = (int *)(iVar6 + 8);
            if (iVar8 != 0) {
              iVar6 = 4;
              do {
                iVar6 = iVar6 + 4;
                iVar1 = *(int *)(*(int *)(param_1 + 0x34) + -4 + iVar6);
                if ((*(uint *)(iVar8 + 0x50) & 0x1000) == 0) {
                  bVar3 = false;
                }
                else {
                  FUN_00570250(*(double **)(iVar1 + 8),iVar8,(double *)&local_10);
                  if (-_DAT_007a7240 < (double)CONCAT44(uStack_c,local_10)) {
                    if (param_2 == 1) {
                      FUN_0056f8d0();
                      if (DAT_007a739c != (int *)0x0) {
                        FUN_005a8032(DAT_007a739c,
                                     (byte *)s_qhull_precision_error__initial_s_00614900);
                      }
                      FUN_005654a0(2,(int *)0x0);
                    }
                    if ((double)CONCAT44(uStack_c,local_10) <= _DAT_007a7240) {
                      if (DAT_007a7214 == 0) {
                        DAT_007a7688 = DAT_007a7688 + 1;
                        FUN_0056f8d0();
                        if (DAT_007a6c18 != 0) {
                          FUN_0055c410(*(uint *)(iVar1 + 8));
                          FUN_005a8032(DAT_007a739c,
                                       (byte *)s_qhull_precision_error__f_d_may_b_006147d4);
                        }
                      }
                      else if (0.0 < (double)CONCAT44(uStack_c,local_10)) {
                        DAT_007a7688 = DAT_007a7688 + 1;
                        FUN_0056f8d0();
                        if (DAT_007a739c != (int *)0x0) {
                          FUN_0055c410(*(uint *)(iVar1 + 8));
                          pcVar9 = s_qhull_precision_error__f_d_is_cl_00614834;
                          goto LAB_0055d59e;
                        }
                        goto LAB_0055d5a6;
                      }
                    }
                    else {
                      DAT_007a7638 = DAT_007a7638 + 1;
                      FUN_0056f8d0();
                      if (DAT_007a739c != (int *)0x0) {
                        FUN_0055c410(*(uint *)(iVar1 + 8));
                        pcVar9 = s_qhull_precision_error__f_d_is_co_006148a0;
LAB_0055d59e:
                        FUN_005a8032(DAT_007a739c,(byte *)pcVar9);
                      }
LAB_0055d5a6:
                      bVar5 = true;
                      local_28 = param_1;
                      local_20 = iVar8;
                    }
                  }
                }
                iVar8 = *local_24;
                local_24 = local_24 + 1;
              } while (iVar8 != 0);
              if (!bVar3) goto LAB_0055d6bd;
            }
          }
        }
        else {
LAB_0055d6bd:
          if (DAT_007a740c == 2) {
            if (*(int *)(param_1 + 0x28) == 0) {
              uVar7 = FUN_005712b0(param_1);
              *(undefined4 *)(param_1 + 0x28) = uVar7;
            }
            local_1c = *(double **)(param_1 + 0x28);
          }
          else {
            local_1c = (double *)FUN_005712b0(param_1);
            bVar4 = true;
          }
          iVar6 = *(int *)(param_1 + 0x3c);
          if (iVar6 != 0) {
            iVar8 = *(int *)(iVar6 + 4);
            piVar2 = (int *)(iVar6 + 8);
            while (iVar8 != 0) {
              if (((DAT_007a7214 == 0) || ((*(uint *)(param_1 + 0x50) & 0x1000) == 0)) ||
                 ((*(uint *)(iVar8 + 0x50) & 0x1000) == 0)) {
                DAT_007a7708 = DAT_007a7708 + 1;
                FUN_00570250(local_1c,iVar8,(double *)&local_10);
                if ((double)CONCAT44(uStack_c,local_10) <= _DAT_007a7240) {
                  if ((double)CONCAT44(uStack_c,local_10) < 0.0) goto LAB_0055d805;
                  DAT_007a7688 = DAT_007a7688 + 1;
                  FUN_0056f8d0();
                  if (DAT_007a739c != (int *)0x0) {
                    pcVar9 = s_qhull_precision_error__f_d_is_co_00614720;
                    goto LAB_0055d7eb;
                  }
                }
                else {
                  DAT_007a7638 = DAT_007a7638 + 1;
                  FUN_0056f8d0();
                  if (DAT_007a739c != (int *)0x0) {
                    pcVar9 = s_qhull_precision_error__f_d_is_co_00614780;
LAB_0055d7eb:
                    FUN_005a8032(DAT_007a739c,(byte *)pcVar9);
                  }
                }
                bVar5 = true;
                local_28 = param_1;
                local_20 = iVar8;
              }
LAB_0055d805:
              iVar8 = *piVar2;
              piVar2 = piVar2 + 1;
            }
          }
          if (bVar4) {
            FUN_00564e70((undefined4 *)local_1c,DAT_007a73a4);
          }
        }
      }
      else {
        FUN_0056f8d0();
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__f_d_is_fl_00614964);
        bVar5 = true;
        local_28 = param_1;
      }
      param_1 = *(int *)(param_1 + 0x30);
    } while (param_1 != 0);
    if ((bVar5) && (DAT_007a6bfc == 0)) {
      FUN_0056e780(3,local_28,local_20);
    }
  }
  return;
}


