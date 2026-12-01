
/* ==== FUN_005757c0 @ 005757c0 ==== 
 * signature: double * __cdecl FUN_005757c0(int param_1, int * param_2)
 * body: 005757c0-00575b0f
 */

double * __cdecl FUN_005757c0(int param_1,int *param_2)

{
  double dVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  int *piVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  float10 fVar10;
  int *local_30;
  double *local_2c;
  int local_28;
  int local_24;
  double *local_20;
  undefined4 local_1c;
  double local_18;
  double local_10;
  
  local_2c = FUN_00564cd0(DAT_007a73a8);
  iVar4 = FUN_0055aa40(param_2);
  iVar8 = param_1 + 1;
  if (iVar4 == iVar8) {
    local_30 = param_2;
  }
  else if (iVar4 < iVar8) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_voronoi_0061d030);
    FUN_005654a0(5,(int *)0x0);
  }
  else {
    local_30 = (int *)FUN_0055aaa0(iVar8);
    FUN_005740a0(param_1,param_2,(double *)0x0,0,(int *)&local_30);
  }
  iVar8 = 0;
  local_28 = local_30[1];
  local_20 = DAT_007a74a4;
  if (0 < param_1) {
    do {
      DAT_007a74a8[iVar8] = (int)local_20;
      if (local_30 != (int *)0x0) {
        iVar4 = local_30[1];
        piVar5 = local_30 + 2;
        while (iVar4 != 0) {
          pdVar7 = local_20;
          if (iVar4 != local_28) {
            pdVar7 = local_20 + 1;
            *local_20 = *(double *)(iVar4 + iVar8 * 8) - *(double *)(local_28 + iVar8 * 8);
          }
          iVar4 = *piVar5;
          piVar5 = piVar5 + 1;
          local_20 = pdVar7;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1);
  }
  iVar8 = 0;
  pdVar7 = local_20;
  if (0 < param_1) {
    do {
      dVar3 = 0.0;
      piVar5 = DAT_007a74a8;
      iVar4 = param_1;
      do {
        iVar2 = *piVar5;
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
        dVar1 = *(double *)(iVar2 + iVar8 * 8);
        dVar3 = dVar1 * dVar1 + dVar3;
      } while (iVar4 != 0);
      *pdVar7 = dVar3;
      pdVar7 = pdVar7 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1);
  }
  fVar10 = FUN_00572480(DAT_007a74a8,param_1,&local_1c);
  local_18 = (double)fVar10;
  fVar10 = FUN_00572f70(0.5,local_18,(double)CONCAT44(DAT_007a7274,DAT_007a7270),&local_24);
  local_10 = (double)fVar10;
  if (local_24 == 0) {
    iVar8 = 0;
    if (0 < param_1) {
      do {
        iVar4 = 0;
        pdVar7 = DAT_007a74a4;
        pdVar9 = local_20;
        do {
          DAT_007a74a8[iVar4] = (int)pdVar7;
          iVar2 = param_1;
          if (iVar4 == iVar8) {
            for (; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined4 *)pdVar7 = *(undefined4 *)pdVar9;
              *(undefined4 *)((int)pdVar7 + 4) = *(undefined4 *)((int)pdVar9 + 4);
              pdVar7 = pdVar7 + 1;
              pdVar9 = pdVar9 + 1;
            }
          }
          else if (local_30 != (int *)0x0) {
            iVar2 = local_30[1];
            piVar5 = local_30 + 2;
            while (iVar2 != 0) {
              pdVar6 = pdVar7;
              if (iVar2 != local_28) {
                pdVar6 = pdVar7 + 1;
                *pdVar7 = *(double *)(iVar2 + iVar4 * 8) - *(double *)(local_28 + iVar4 * 8);
              }
              iVar2 = *piVar5;
              piVar5 = piVar5 + 1;
              pdVar7 = pdVar6;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_1);
        fVar10 = FUN_00572480(DAT_007a74a8,param_1,&local_1c);
        iVar4 = iVar8 + 1;
        local_2c[iVar8] =
             (double)(fVar10 * (float10)local_10 + (float10)*(double *)(local_28 + iVar8 * 8));
        iVar8 = iVar4;
      } while (iVar4 < param_1);
    }
    if (2 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_voronoi_center__det__2_2g_fac_0061cfe0);
      FUN_00574760(DAT_007a739c,s_center__0061cfd8,&local_2c,1,param_1);
      if (4 < DAT_007a6c18) {
        FUN_005747f0(DAT_007a739c,0x6175c4,(int)local_30);
        if (local_30 != (int *)0x0) {
          pdVar7 = (double *)local_30[1];
          piVar5 = local_30 + 2;
          while (pdVar7 != (double *)0x0) {
            FUN_00574710(pdVar7,local_2c,param_1);
            FUN_0055c410((uint)pdVar7);
            FUN_005a8032(DAT_007a739c,(byte *)s_p_d_dist___2g__0061cfc8);
            pdVar7 = (double *)*piVar5;
            piVar5 = piVar5 + 1;
          }
        }
        FUN_005a8032(DAT_007a739c,&DAT_00603a34);
      }
    }
  }
  else {
    while (param_1 != 0) {
      param_1 = param_1 + -1;
      *(undefined4 *)(local_2c + param_1) = 0x45a1cac1;
      *(undefined4 *)((int)local_2c + param_1 * 8 + 4) = 0xc02433b6;
    }
    if (DAT_007a6c18 != 0) {
      FUN_005747f0(DAT_007a739c,0x61d00c,(int)local_30);
    }
  }
  if (local_30 != param_2) {
    FUN_0055aaf0((int *)&local_30);
  }
  return local_2c;
}


