
/* ==== FUN_0057c820 @ 0057c820 ==== 
 * signature: undefined __cdecl FUN_0057c820(int * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 0057c820-0057cc5e
 */

void __cdecl FUN_0057c820(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  code *pcVar11;
  int local_c;
  int local_8;
  uint local_4;
  
  piVar3 = param_1;
  uVar2 = DAT_007a73e4;
  param_5 = FUN_005770c0(param_3,param_4,(int)param_5,&local_4,&local_8);
  if (param_5 != (int *)0x0) {
    iVar5 = param_5[1];
    local_c = FUN_0055aa40(param_5);
    if (0 < local_c) {
      iVar7 = 4;
      do {
        if (iVar5 != 0) {
          iVar5 = *(int *)(iVar5 + 0xc);
          bVar1 = false;
          iVar8 = 0;
          if (iVar5 != 0) {
            piVar6 = (int *)(iVar5 + 4);
            iVar5 = *(int *)(iVar5 + 4);
            if (iVar5 != 0) {
              do {
                piVar6 = piVar6 + 1;
                if (*(uint *)(iVar5 + 0x48) == 0) {
                  bVar1 = true;
                }
                else if (*(uint *)(iVar5 + 0x48) < uVar2) {
                  iVar8 = iVar8 + 1;
                }
                iVar5 = *piVar6;
              } while (iVar5 != 0);
              if ((bVar1) && (iVar8 == 0)) {
                *(undefined4 *)((int)param_5 + iVar7) = 0;
              }
            }
          }
        }
        iVar5 = *(int *)((int)param_5 + iVar7 + 4);
        iVar7 = iVar7 + 4;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  if (param_2 == 7) {
    FUN_005a8032(param_1,(byte *)s__appearance___edge__face__OFF__d_0061f610);
    iVar5 = DAT_007a6dec;
    while (iVar5 = iVar5 + -1, iVar5 != 0) {
      FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
    }
    pcVar10 = s_0___infinity_not_used_0061f5e0;
  }
  else {
    FUN_0055aa40(param_5);
    FUN_005a8032(param_1,(byte *)s__d__d__d_1_0061f604);
    iVar5 = DAT_007a6dec;
    while (iVar5 = iVar5 + -1, iVar5 != 0) {
      FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
    }
    pcVar10 = &DAT_00603a34;
  }
  FUN_005a8032(param_1,(byte *)pcVar10);
  for (; (param_3 != 0 && (*(int *)(param_3 + 0x30) != 0)); param_3 = *(int *)(param_3 + 0x30)) {
    if ((*(uint *)(param_3 + 0x48) != 0) && (*(uint *)(param_3 + 0x48) < uVar2)) {
      if (param_2 == 7) {
        FUN_005a8032(param_1,(byte *)s____d_f_d_0061f5f8);
      }
      FUN_00578820(param_1,param_2,(byte *)0x0,param_3);
    }
  }
  if (param_4 != 0) {
    iVar5 = *(int *)(param_4 + 4);
    piVar6 = (int *)(param_4 + 8);
    while (iVar5 != 0) {
      if ((*(uint *)(iVar5 + 0x48) != 0) && (*(uint *)(iVar5 + 0x48) < uVar2)) {
        if (param_2 == 7) {
          FUN_005a8032(param_1,(byte *)s____d_f_d_0061f5f8);
        }
        FUN_00578820(param_1,param_2,(byte *)0x0,iVar5);
      }
      iVar5 = *piVar6;
      piVar6 = piVar6 + 1;
    }
  }
  if (param_5 != (int *)0x0) {
    iVar5 = param_5[1];
    param_3 = 0;
    iVar7 = FUN_0055aa40(param_5);
    if (0 < iVar7) {
      param_1 = (int *)&DAT_00000004;
      do {
        bVar1 = false;
        if (iVar5 != 0) {
          if (DAT_007a6dec == 3) {
            FUN_005772a0(iVar5);
          }
          else if (3 < DAT_007a6dec) {
            pcVar11 = FUN_00576660;
            uVar9 = 4;
            puVar4 = (undefined4 *)FUN_0055aa40(*(int **)(iVar5 + 0xc));
            FUN_005a843b((int *)(*(int *)(iVar5 + 0xc) + 4),puVar4,uVar9,pcVar11);
          }
          iVar8 = *(int *)(iVar5 + 0xc);
          if (iVar8 != 0) {
            piVar6 = (int *)(iVar8 + 4);
            iVar8 = *(int *)(iVar8 + 4);
            while (iVar8 != 0) {
              piVar6 = piVar6 + 1;
              if (*(int *)(iVar8 + 0x48) == 0) {
                bVar1 = true;
              }
              iVar8 = *piVar6;
            }
          }
        }
        if (param_2 == 7) {
          if (iVar5 == 0) {
            FUN_005a8032(piVar3,(byte *)s___p_d_is_coplanar_or_isolated_0061f5b0);
          }
          else {
            FUN_005a8032(piVar3,&DAT_00604344);
            iVar5 = *(int *)(iVar5 + 0xc);
            if (iVar5 != 0) {
              iVar8 = *(int *)(iVar5 + 4);
              piVar6 = (int *)(iVar5 + 8);
              while (iVar8 != 0) {
                if ((*(uint *)(iVar8 + 0x48) != 0) && (*(uint *)(iVar8 + 0x48) < uVar2)) {
                  FUN_005a8032(piVar3,(byte *)&PTR_DAT_00616214);
                }
                iVar8 = *piVar6;
                piVar6 = piVar6 + 1;
              }
            }
            FUN_005a8032(piVar3,(byte *)s___p_d__v_d__0061f5d0);
          }
        }
        else {
          FUN_005a8032(piVar3,&DAT_00604344);
          if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0xc), iVar5 != 0)) {
            iVar8 = *(int *)(iVar5 + 4);
            piVar6 = (int *)(iVar5 + 8);
            while (iVar8 != 0) {
              if (*(uint *)(iVar8 + 0x48) == 0) {
                if (bVar1) {
                  bVar1 = false;
LAB_0057cbe7:
                  FUN_005a8032(piVar3,(byte *)&PTR_DAT_00616214);
                }
              }
              else if (*(uint *)(iVar8 + 0x48) < uVar2) goto LAB_0057cbe7;
              iVar8 = *piVar6;
              piVar6 = piVar6 + 1;
            }
          }
          FUN_005a8032(piVar3,&DAT_00603a34);
        }
        param_1 = param_1 + 1;
        param_3 = param_3 + 1;
        iVar5 = *(int *)((int)param_1 + (int)param_5);
      } while (param_3 < iVar7);
    }
  }
  if (param_2 == 7) {
    FUN_005a8032(piVar3,&DAT_006082d4);
  }
  FUN_0055aaf0((int *)&param_5);
  return;
}


