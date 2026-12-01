
/* ==== FUN_005773d0 @ 005773d0 ==== 
 * signature: undefined __cdecl FUN_005773d0(int * param_1, int param_2, int * param_3, int param_4)
 * body: 005773d0-00577b13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005773d0(int *param_1,int param_2,int *param_3,int param_4)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  uint *puVar4;
  uint uVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  int iStack_5c;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  double local_40;
  double local_38;
  double local_30;
  double local_28 [4];
  
  if ((param_4 == 0) && (uVar5 = FUN_0057dd60((int)param_3), uVar5 != 0)) {
    return;
  }
  iVar7 = DAT_007a7464;
  if ((((param_3[0x14] & 0x400U) != 0) && (DAT_007a7440 != 0)) && (param_2 != 5)) {
    return;
  }
  DAT_007a7468 = DAT_007a7468 + 1;
  switch(param_2) {
  case 1:
    if ((param_3[0x14] & 0x80000U) == 0) {
      FUN_005a8032(param_1,&DAT_0061d494);
      return;
    }
    FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
    FUN_005a8032(param_1,&DAT_00603a34);
    return;
  default:
    goto switchD_0057742d_caseD_2;
  case 3:
    FUN_0055aa40((int *)param_3[0x11]);
    FUN_005a8032(param_1,&DAT_00604344);
    iVar7 = param_3[0x11];
    if (iVar7 != 0) {
      uVar5 = *(uint *)(iVar7 + 4);
      puVar4 = (uint *)(iVar7 + 8);
      while (uVar5 != 0) {
        FUN_0055c410(uVar5);
        FUN_005a8032(param_1,(byte *)&PTR_DAT_00616214);
        uVar5 = *puVar4;
        puVar4 = puVar4 + 1;
      }
    }
    break;
  case 4:
    FUN_00578820(param_1,param_2,(byte *)0x0,(int)param_3);
    return;
  case 5:
    FUN_005793d0(param_1,(int)param_3);
    return;
  case 6:
    FUN_0057a5d0(param_1,(int)param_3);
    return;
  case 7:
    iVar7 = param_3[6];
    if (iVar7 == 0) {
      return;
    }
    if (DAT_007a6dec != 0) {
      pdVar8 = local_28 + DAT_007a6dec + -1;
      iVar9 = DAT_007a6dec;
      do {
        dVar1 = (*(double *)((iVar7 - (int)local_28) + (int)pdVar8) + 1.0) * 0.5;
        *pdVar8 = dVar1;
        if (dVar1 < -1.0) {
          *(undefined4 *)pdVar8 = 0;
          *(undefined4 *)((int)pdVar8 + 4) = 0xbff00000;
        }
        if (1.0 < *pdVar8) {
          *(undefined4 *)pdVar8 = 0;
          *(undefined4 *)((int)pdVar8 + 4) = 0x3ff00000;
        }
        iVar9 = iVar9 + -1;
        pdVar8 = pdVar8 + -1;
      } while (iVar9 != 0);
    }
    FUN_0057cdb0((undefined4 *)local_28,(undefined4 *)local_28);
    if (DAT_007a6c94 != DAT_007a6dec) {
      FUN_00571490(local_28,3,1,(double *)0x0,(undefined4 *)0x0);
    }
    if (DAT_007a6dec < 3) {
      FUN_00579400(param_1,(int)param_3,(int)local_28);
      return;
    }
    if (DAT_007a6dec != 3) {
      if ((param_3[0x14] & 0x1000U) == 0) {
        FUN_00579fd0(param_1,(int)param_3);
        return;
      }
      FUN_0057a1e0(param_1,(int)param_3);
      return;
    }
    if ((param_3[0x14] & 0x1000U) == 0) {
      FUN_005796c0(param_1,(int)param_3,(int)local_28);
      return;
    }
    FUN_00579b40(param_1,(int)param_3,(int)local_28);
    return;
  case 8:
    goto LAB_005776f6;
  case 9:
    FUN_005745f0((int)param_3,(double *)0x0,&local_38);
    goto LAB_0057773a;
  case 10:
    FUN_0055aa40((int *)param_3[0xf]);
    FUN_005a8032(param_1,&DAT_00604344);
    iVar7 = param_3[0xf];
    if (iVar7 != 0) {
      iVar9 = *(int *)(iVar7 + 4);
      piVar10 = (int *)(iVar7 + 8);
      while (iVar9 != 0) {
        FUN_005a8032(param_1,(byte *)&PTR_DAT_00616214);
        iVar9 = *piVar10;
        piVar10 = piVar10 + 1;
      }
    }
    break;
  case 0xb:
    goto LAB_0057773a;
  case 0xc:
    FUN_005745f0((int)param_3,&local_30,(double *)0x0);
LAB_0057773a:
    if (param_3[6] != 0) {
      if (DAT_007a6bd8 != 0) {
        FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
      }
      iVar7 = 0;
      if (0 < DAT_007a6dec) {
        do {
          FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
          iVar7 = iVar7 + 1;
        } while (iVar7 < DAT_007a6dec);
      }
      if (DAT_007a6bd8 == 0) {
        FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
      }
      FUN_005a8032(param_1,&DAT_00603a34);
      return;
    }
    FUN_005a8032(param_1,(byte *)s_no_normal_for_facet_f_d_0061d474);
    return;
  case 0xd:
  case 0x10:
  case 0x18:
    if ((DAT_007a6dec == 3) && (param_2 != 0x18)) {
      FUN_00579f40(param_1,param_3,param_2);
      return;
    }
    if ((((param_3[0x14] & 0x1000U) == 0) && (DAT_007a6dec != 2)) && (param_2 != 0x10)) {
      DAT_007a7464 = DAT_007a7464 + 1;
      FUN_0057a3b0(param_1,(int)param_3,iVar7,param_2);
      return;
    }
    FUN_0057a4d0(param_1,(int)param_3,param_2);
    return;
  case 0xe:
    if (DAT_007a6dec != 2) {
      DAT_007a7464 = DAT_007a7464 + 1;
      FUN_00579dc0(param_1,(int)param_3,iVar7);
      return;
    }
    DAT_007a7464 = DAT_007a7464 + 1;
    FUN_00579620(param_1,param_3,iVar7);
    return;
  case 0xf:
LAB_005776f6:
    FUN_005a8032(param_1,&DAT_0061d490);
    return;
  case 0x12:
    if (DAT_007a6de0 == (double *)0x0) {
      FUN_005a8032(param_1,(byte *)s_qhull_input_error__qh_printaface_0061d428);
      FUN_005654a0(1,(int *)0x0);
    }
    iVar7 = DAT_007a6dec;
    if (*(double *)(param_3 + 4) <= 0.0) {
      pdVar6 = FUN_00564cd0(DAT_007a73a4);
      pdVar8 = (double *)param_3[6];
      pdVar2 = pdVar6;
      pdVar3 = DAT_007a6de0;
      iStack_5c = DAT_007a6dec;
      iVar7 = DAT_007a6dec;
      if (-_DAT_007a7270 <= *(double *)(param_3 + 4)) {
        while (iStack_5c != 0) {
          iStack_5c = iStack_5c + -1;
          uStack_48 = *(undefined4 *)pdVar8;
          uStack_44 = *(undefined4 *)((int)pdVar8 + 4);
          dVar1 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          fVar11 = FUN_00572f70(dVar1,*(double *)(param_3 + 4),
                                (double)CONCAT44(DAT_007a726c,DAT_007a7268),&iStack_4c);
          *pdVar2 = (double)(fVar11 + (float10)*pdVar3);
          if (iStack_4c != 0) {
            FUN_00564e70((undefined4 *)pdVar6,DAT_007a73a4);
            iVar7 = DAT_007a6dec;
            goto joined_r0x005779e8;
          }
          iStack_4c = 0;
          pdVar2 = pdVar2 + 1;
          pdVar3 = pdVar3 + 1;
        }
      }
      else {
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          dVar1 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          *pdVar2 = -(dVar1 / *(double *)(param_3 + 4)) + *pdVar3;
          pdVar2 = pdVar2 + 1;
          pdVar3 = pdVar3 + 1;
        }
      }
      FUN_0057bb40(param_1,(char *)0x0,(uint)pdVar6);
      FUN_00564e70((undefined4 *)pdVar6,DAT_007a73a4);
      return;
    }
joined_r0x005779e8:
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
    }
    break;
  case 0x13:
    iVar7 = param_3[0x11];
    if (iVar7 == 0) {
      return;
    }
    pdVar8 = *(double **)(iVar7 + 4);
    piVar10 = (int *)(iVar7 + 8);
    if (pdVar8 == (double *)0x0) {
      return;
    }
    do {
      iVar7 = FUN_00560650((int)param_3,pdVar8,&local_40);
      FUN_0055c410(*(uint *)(iVar7 + 8));
      FUN_0055c410((uint)pdVar8);
      FUN_005a8032(param_1,(byte *)s__d__d__d__6_16g_0061d414);
      pdVar8 = (double *)*piVar10;
      piVar10 = piVar10 + 1;
    } while (pdVar8 != (double *)0x0);
    return;
  case 0x14:
    if (DAT_007a6bd8 != 0) {
      FUN_005a8032(param_1,&DAT_0061d410);
    }
    FUN_00578820(param_1,param_2,(byte *)0x0,(int)param_3);
    return;
  case 0x19:
    FUN_0055aa40((int *)param_3[0xd]);
    FUN_005a8032(param_1,&DAT_00604344);
    iVar7 = param_3[0xd];
    if (iVar7 != 0) {
      iVar9 = *(int *)(iVar7 + 4);
      piVar10 = (int *)(iVar7 + 8);
      while (iVar9 != 0) {
        FUN_0055c410(*(uint *)(iVar9 + 8));
        FUN_005a8032(param_1,(byte *)&PTR_DAT_00616214);
        iVar9 = *piVar10;
        piVar10 = piVar10 + 1;
      }
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
switchD_0057742d_caseD_2:
  return;
}


