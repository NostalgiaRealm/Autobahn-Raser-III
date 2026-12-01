
/* ==== FUN_0056edf0 @ 0056edf0 ==== 
 * signature: undefined __cdecl FUN_0056edf0(int param_1, int param_2, int param_3)
 * body: 0056edf0-0056f1dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0056edf0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  double *pdVar3;
  int *piVar4;
  int iVar5;
  double *pdVar6;
  int *local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  undefined8 local_10;
  
  local_20 = -1;
  iStack_1c = -0x100001;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_partitionall__partition_all_p_0061b20c);
  }
  local_3c = (int *)FUN_0055aaa0(param_3);
  DAT_007a73ec = 0;
  piVar4 = local_3c;
  for (iVar2 = param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
    piVar4 = piVar4 + 1;
    *piVar4 = param_2;
    param_2 = param_2 + DAT_007a6dec * 8;
  }
  FUN_0055ac80(local_3c,param_3);
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    piVar4 = (int *)(param_1 + 8);
    while (iVar2 != 0) {
      iVar2 = FUN_0055c410(*(uint *)(iVar2 + 8));
      if (-1 < iVar2) {
        local_3c[iVar2 + 1] = 0;
      }
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  iVar2 = FUN_0055c410(DAT_007a6c04);
  if (((-1 < iVar2) && (DAT_007a6d94 + -1 != iVar2)) && (-1 - DAT_007a6d98 != iVar2)) {
    local_3c[iVar2 + 1] = 0;
  }
  if (((DAT_007a6c10 != 0) && (DAT_007a6c78 != 0)) &&
     ((DAT_007a6c48 == 0 && (iVar2 = FUN_0055c410(DAT_007a6c10), -1 < iVar2)))) {
    local_3c[iVar2 + 1] = 0;
  }
  if (DAT_007a6bd0 == 0) {
    if (DAT_007a6c48 == 0) {
      local_10 = (double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0);
    }
    else {
      local_10 = (double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0) * 4.0;
      if (local_10 < _DAT_007a7428 + _DAT_007a7428) {
        local_10 = _DAT_007a7428 + _DAT_007a7428;
      }
    }
    DAT_007a7b10 = (DAT_007a6df4 - DAT_007a6dec) + -1;
    local_38 = DAT_007a73b0;
    iVar2 = DAT_007a73e4;
    if (DAT_007a73b0 != (int *)0x0) {
      do {
        piVar4 = local_38;
        if (local_38[0xc] == 0) break;
        piVar1 = local_38 + 0x10;
        local_24 = iVar2 + -1;
        iVar2 = FUN_0055a720(param_3 / iVar2 + 100);
        *piVar1 = iVar2;
        pdVar6 = (double *)0x0;
        local_34 = 0;
        if (local_3c == (int *)0x0) {
LAB_0056f0f6:
          FUN_0055a500(piVar1);
        }
        else {
          pdVar3 = (double *)local_3c[1];
          iVar2 = FUN_0055aa40(local_3c);
          piVar4 = local_38;
          if (iVar2 < 1) goto LAB_0056f0f6;
          local_2c = 4;
          local_30 = 4;
          local_28 = iVar2;
          do {
            if (pdVar3 != (double *)0x0) {
              DAT_007a7a00 = DAT_007a7a00 + 1;
              FUN_00570250(pdVar3,(int)local_38,(double *)&local_18);
              if (local_10 <= (double)CONCAT44(iStack_14,local_18)) {
                DAT_007a73ec = DAT_007a73ec + 1;
                if (pdVar6 == (double *)0x0) {
                  local_20 = local_18;
                  iStack_1c = iStack_14;
                  pdVar6 = pdVar3;
                }
                else if ((double)CONCAT44(iStack_14,local_18) <=
                         (double)CONCAT44(iStack_1c,local_20)) {
                  FUN_00559eb0(piVar1,(int)pdVar3);
                }
                else {
                  FUN_00559eb0(piVar1,(int)pdVar6);
                  local_20 = local_18;
                  iStack_1c = iStack_14;
                  pdVar6 = pdVar3;
                }
              }
              else {
                *(double **)(local_30 + (int)local_3c) = pdVar3;
                local_34 = local_34 + 1;
                local_30 = local_30 + 4;
              }
            }
            local_2c = local_2c + 4;
            pdVar3 = *(double **)(local_2c + (int)local_3c);
            local_28 = local_28 + -1;
          } while (local_28 != 0);
          piVar4 = local_38;
          if (pdVar6 == (double *)0x0) goto LAB_0056f0f6;
          FUN_00559eb0(piVar1,(int)pdVar6);
          *local_38 = local_20;
          local_38[1] = iStack_1c;
          piVar4 = local_38;
        }
        FUN_0055ac80(local_3c,local_34);
        local_38 = (int *)piVar4[0xc];
        param_3 = local_34;
        iVar2 = local_24;
      } while (local_38 != (int *)0x0);
      if (DAT_007a6bd0 != 0) goto LAB_0056f142;
    }
    if (((DAT_007a6c48 == 0) && (DAT_007a6c20 == 0)) && (DAT_007a6c24 == 0)) goto LAB_0056f194;
  }
LAB_0056f142:
  DAT_007a7444 = 1;
  if (local_3c != (int *)0x0) {
    pdVar6 = (double *)local_3c[1];
    iVar2 = FUN_0055aa40(local_3c);
    if (0 < iVar2) {
      iVar5 = 4;
      do {
        if (pdVar6 != (double *)0x0) {
          FUN_0056f410(pdVar6,DAT_007a73b0);
        }
        iVar5 = iVar5 + 4;
        iVar2 = iVar2 + -1;
        pdVar6 = *(double **)(iVar5 + (int)local_3c);
      } while (iVar2 != 0);
    }
  }
  DAT_007a7444 = 0;
LAB_0056f194:
  DAT_007a7a00 = DAT_007a7a00 + DAT_007a79f8;
  DAT_007a79f8 = 0;
  FUN_0055aaf0((int *)&local_3c);
  if (3 < DAT_007a6c18) {
    FUN_00565870(DAT_007a73b0,0,1);
  }
  return;
}


