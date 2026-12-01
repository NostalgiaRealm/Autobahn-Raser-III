
/* ==== FUN_00575f70 @ 00575f70 ==== 
 * signature: double * __cdecl FUN_00575f70(int param_1, int param_2, int param_3, double * param_4)
 * body: 00575f70-005765bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * __cdecl FUN_00575f70(int param_1,int param_2,int param_3,double *param_4)

{
  int iVar1;
  int *piVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  float10 fVar9;
  double *local_3c;
  double *local_38;
  double *local_34;
  double *local_30;
  int local_2c;
  double *local_28;
  int local_24;
  double *local_20;
  double *pdStack_1c;
  undefined8 local_18;
  double local_10;
  
  local_3c = (double *)0x0;
  local_38 = (double *)FUN_0055aaa0(DAT_007a73ac);
  iVar1 = DAT_007a6dec + -1;
  iVar6 = 0;
  local_2c = 0;
  pdVar5 = DAT_007a74a4 + DAT_007a6dec * DAT_007a6dec;
  local_34 = (double *)0x0;
  local_10 = 0.0;
  iVar7 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = iVar7 + 1;
      pdVar5[iVar7] =
           (*(double *)(*(int *)(param_1 + 8) + -8 + iVar4 * 8) +
           *(double *)(*(int *)(param_2 + 8) + -8 + iVar4 * 8)) * 0.5;
      iVar7 = iVar4;
    } while (iVar4 < iVar1);
  }
  local_30 = pdVar5;
  if (param_3 != 0) {
    iVar7 = *(int *)(param_3 + 4);
    piVar2 = (int *)(param_3 + 8);
    while (iVar7 != 0) {
      local_24 = iVar6 + 1;
      if (*(int *)(iVar7 + 0x48) == 0) {
        local_34 = (double *)0x1;
      }
      else {
        if (*(int *)(iVar7 + 0x28) == 0) {
          pdVar5 = FUN_005733b0(*(int **)(iVar7 + 0x34));
          *(double **)(iVar7 + 0x28) = pdVar5;
        }
        FUN_00559eb0((int *)&local_38,*(int *)(iVar7 + 0x28));
        pdVar5 = local_30;
      }
      iVar7 = *piVar2;
      iVar6 = local_24;
      piVar2 = piVar2 + 1;
    }
  }
  if (iVar1 < iVar6) {
    local_3c = (double *)FUN_0055aaa0(DAT_007a73ac);
    FUN_00559eb0((int *)&local_3c,*(int *)(param_1 + 8));
    if (local_34 != (double *)0x0) {
      FUN_00559eb0((int *)&local_3c,(int)local_30);
    }
    FUN_005740a0(iVar1,(int *)local_38,(double *)0x0,0,(int *)&local_3c);
    FUN_0055a1c0((int *)local_3c,0);
  }
  else if (iVar6 == iVar1) {
    if (local_34 != (double *)0x0) {
      FUN_00559eb0((int *)&local_38,(int)pdVar5);
    }
    local_3c = local_38;
  }
  else {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_detvnorm__too_few_points___d__0061d230);
    FUN_005654a0(5,(int *)0x0);
  }
  iVar6 = 0;
  pdVar5 = *(double **)((int)local_34 + 4);
  local_38 = (double *)0x0;
  pdVar8 = DAT_007a74a4;
  pdStack_1c = pdVar5;
  if (local_34 != (double *)0x0) {
    local_38 = *(double **)((int)local_34 + 4);
    local_20 = local_34 + 1;
    while (local_38 != (double *)0x0) {
      if (3 < DAT_007a6c18) {
        FUN_00574760(DAT_007a739c,s_qh_detvnorm__Voronoi_vertex_or_m_0061d208,&local_38,1,iVar1);
        pdVar5 = pdStack_1c;
      }
      iVar7 = iVar6;
      if (local_38 != pdVar5) {
        iVar7 = iVar6 + 1;
        DAT_007a74a8[iVar6] = (int)pdVar8;
        pdVar3 = pdVar5;
        for (iVar6 = iVar1; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pdVar8 = *local_38 - *pdVar3;
          local_38 = local_38 + 1;
          pdVar3 = pdVar3 + 1;
          pdVar5 = pdStack_1c;
          pdVar8 = pdVar8 + 1;
        }
      }
      local_38 = *(double **)local_20;
      iVar6 = iVar7;
      local_20 = (double *)((int)local_20 + 4);
    }
  }
  DAT_007a74a8[iVar6] = (int)pdVar8;
  FUN_00572260(iVar1,DAT_007a74a8,pdVar5,1,pdVar8,&local_10,&local_24);
  iVar6 = *(int *)(param_2 + 8);
  if (DAT_007a6c10 != iVar6) {
    iVar6 = *(int *)(param_1 + 8);
  }
  DAT_007a7718 = DAT_007a7718 + 1;
  fVar9 = FUN_00572ea0(iVar1,iVar6,pdVar8,&local_10);
  if ((float10)0.0 < fVar9) {
    local_10 = -local_10;
    pdVar5 = pdVar8;
    for (iVar6 = iVar1; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pdVar5 = -*pdVar5;
      pdVar5 = pdVar5 + 1;
    }
  }
  if ((DAT_007a6dc0 != 0) || (DAT_007a6d30 != 0)) {
    pdStack_1c = (double *)FUN_0055c410(*(uint *)(param_1 + 8));
    local_20 = (double *)FUN_0055c410(*(uint *)(param_2 + 8));
    pdVar5 = local_28;
    if (local_2c == 0) {
      DAT_007a7728 = DAT_007a7728 + 1;
      fVar9 = FUN_00572ea0(iVar1,(int)local_28,pdVar8,&local_10);
      local_18 = (double)fVar9;
      if (fVar9 < (float10)0.0) {
        local_18 = -local_18;
      }
      DAT_007a7aa8 = DAT_007a7aa8 + 1;
      if ((double)CONCAT44(_DAT_007a7abc,_DAT_007a7ab8) < local_18) {
        _DAT_007a7ab8 = (undefined4)local_18;
        _DAT_007a7abc = local_18._4_4_;
      }
      _DAT_007a7ab0 = _DAT_007a7ab0 + local_18;
      if (3 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_detvnorm__points__d__d_midpoi_0061d1d8);
      }
      iVar6 = 0;
      if (0 < iVar1) {
        do {
          iVar7 = iVar6 + 1;
          pdVar5[iVar6] =
               *(double *)(*(int *)(param_2 + 8) + -8 + iVar7 * 8) -
               *(double *)(*(int *)(param_1 + 8) + -8 + iVar7 * 8);
          iVar6 = iVar7;
        } while (iVar7 < iVar1);
      }
      FUN_00571470(pdVar5,iVar1,0);
      fVar9 = FUN_00572ea0(iVar1,(int)pdVar5,pdVar8,(double *)&stack0xfffffff8);
      if ((float10)0.0 <= fVar9) {
        fVar9 = fVar9 - (float10)1.0;
      }
      else {
        fVar9 = fVar9 + (float10)1.0;
      }
      local_18 = (double)fVar9;
      if (local_18 < 0.0) {
        local_18 = 0.0;
      }
      if (3 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_detvnorm__points__d__d_angle___0061d1a4);
      }
      if (local_24 == 0) {
        DAT_007a7ac0 = DAT_007a7ac0 + 1;
        if ((double)CONCAT44(_DAT_007a7ad4,_DAT_007a7ad0) < local_18) {
          _DAT_007a7ad0 = (undefined4)local_18;
          _DAT_007a7ad4 = local_18._4_4_;
        }
        _DAT_007a7ac8 = _DAT_007a7ac8 + local_18;
      }
      else {
        DAT_007a7a90 = DAT_007a7a90 + 1;
        if ((double)CONCAT44(_DAT_007a7aa4,_DAT_007a7aa0) < local_18) {
          _DAT_007a7aa0 = (undefined4)local_18;
          _DAT_007a7aa4 = local_18._4_4_;
        }
        _DAT_007a7a98 = _DAT_007a7a98 + local_18;
      }
    }
    if ((local_34 != local_30) && (local_38 = (double *)0x0, local_30 != (double *)0x0)) {
      local_38 = *(double **)((int)local_30 + 4);
      iVar6 = FUN_0055aa40((int *)local_30);
      if (0 < iVar6) {
        iVar7 = 4;
        local_28 = (double *)iVar6;
        do {
          iVar6 = FUN_0055a5d0((int)local_34,(int)local_38);
          if (iVar6 == 0) {
            DAT_007a7728 = DAT_007a7728 + 1;
            local_2c = *(int *)(iVar7 + param_3);
            fVar9 = FUN_00572ea0(iVar1,(int)local_38,pdVar8,&local_10);
            local_18 = (double)fVar9;
            if (fVar9 < (float10)0.0) {
              local_18 = -local_18;
            }
            DAT_007a7a78 = DAT_007a7a78 + 1;
            if ((double)CONCAT44(_DAT_007a7a8c,_DAT_007a7a88) < local_18) {
              _DAT_007a7a88 = (undefined4)local_18;
              _DAT_007a7a8c = local_18._4_4_;
            }
            _DAT_007a7a80 = _DAT_007a7a80 + local_18;
            if (3 < DAT_007a6c18) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qh_detvnorm__points__d__d_Vorono_0061d16c);
            }
          }
          iVar7 = iVar7 + 4;
          local_28 = (double *)((int)local_28 + -1);
          local_38 = *(double **)(iVar7 + (int)local_30);
        } while (local_28 != (double *)0x0);
        local_28 = (double *)0x0;
      }
    }
  }
  *param_4 = local_10;
  if (local_34 != local_30) {
    FUN_0055aaf0((int *)&local_34);
  }
  FUN_0055aaf0((int *)&local_30);
  return pdVar8;
}


