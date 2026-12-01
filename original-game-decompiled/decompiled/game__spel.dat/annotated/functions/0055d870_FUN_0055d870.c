
/* ==== FUN_0055d870 @ 0055d870 ==== 
 * signature: undefined __cdecl FUN_0055d870(int * param_1, undefined4 param_2, uint * param_3, int param_4, undefined4 * param_5)
 * body: 0055d870-0055e11c
 */

void __cdecl
FUN_0055d870(int *param_1,undefined4 param_2,uint *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  int *piStack_8;
  int *piStack_4;
  
  piVar5 = param_1;
  bVar3 = false;
  if ((param_1[0x14] & 0x400U) != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00615064);
    FUN_005654a0(5,piVar5);
  }
  if (piVar5[6] == 0) {
    if (DAT_007a739c != (int *)0x0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00615018);
    }
    bVar3 = true;
  }
  FUN_00559ff0((int *)piVar5[0xd]);
  FUN_00559ff0((int *)piVar5[0xe]);
  FUN_00559ff0((int *)piVar5[0x10]);
  FUN_00559ff0((int *)piVar5[0x11]);
  FUN_00559ff0((int *)piVar5[0xf]);
  iVar9 = piVar5[0xd];
  if (iVar9 != 0) {
    piVar14 = (int *)(iVar9 + 4);
    iVar9 = *(int *)(iVar9 + 4);
    uVar1 = 0x7fffffff;
    while (iVar9 != 0) {
      piVar14 = piVar14 + 1;
      if ((*(uint *)(iVar9 + 0x14) & 0x8000000) != 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614f7c);
        FUN_005656f0(s_ERRONEOUS_006133e4,0,0,(int *)0x0,iVar9);
        bVar3 = true;
      }
      uVar8 = *(uint *)(iVar9 + 0x14) & 0xffffff;
      if (uVar1 <= uVar8) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614f1c);
        bVar3 = true;
        break;
      }
      uVar1 = uVar8;
      iVar9 = *piVar14;
    }
  }
  iVar9 = FUN_0055aa40((int *)piVar5[0xf]);
  iVar10 = FUN_0055aa40((int *)piVar5[0xd]);
  iVar11 = FUN_0055aa40((int *)piVar5[0xe]);
  uVar1 = piVar5[0x14];
  if ((uVar1 & 0x1000) == 0) {
    if ((param_4 == 0) &&
       (((iVar10 < DAT_007a6dec || (iVar9 < DAT_007a6dec)) && ((uVar1 & 0x60000000) == 0)))) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614e48);
      bVar3 = true;
    }
    if (iVar9 <= iVar11) {
      if (DAT_007a6dec == 3) {
        if ((iVar10 == iVar11) || (DAT_007a7440 != 0)) goto LAB_0055daef;
      }
      else if ((DAT_007a6dec != 2) || (iVar10 + iVar9 + iVar11 == 6)) goto LAB_0055daef;
    }
    if ((piVar5[0x14] & 0x60000000U) != 0) goto LAB_0055daef;
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614dc8);
  }
  else {
    if ((iVar10 + iVar9 == DAT_007a6dec * 2) || ((uVar1 & 0x60000000) != 0)) goto LAB_0055daef;
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614eac);
    FUN_0055a940(DAT_007a739c,&DAT_0076d444,(int *)piVar5[0xf]);
  }
  bVar3 = true;
LAB_0055daef:
  iVar9 = piVar5[0xf];
  if (iVar9 != 0) {
    iVar10 = *(int *)(iVar9 + 4);
    piVar14 = (int *)(iVar9 + 8);
    while (iVar10 != 0) {
      if ((iVar10 == 2) || (iVar10 == 1)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614d74);
        FUN_005654a0(5,piVar5);
      }
      *(uint *)(iVar10 + 0x50) = *(uint *)(iVar10 + 0x50) | 0x2000;
      iVar10 = *piVar14;
      piVar14 = piVar14 + 1;
    }
  }
  iVar9 = piVar5[0xf];
  if (iVar9 != 0) {
    piVar14 = *(int **)(iVar9 + 4);
    puVar13 = (uint *)(iVar9 + 8);
    while (piVar14 != (int *)0x0) {
      iVar9 = FUN_0055a5d0(piVar14[0xf],(int)piVar5);
      if (iVar9 == 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614d0c);
        bVar3 = true;
        piStack_4 = piVar14;
      }
      if ((piVar14[0x14] & 0x2000U) == 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614cbc);
        bVar3 = true;
        piStack_4 = piVar14;
      }
      piVar14[0x14] = piVar14[0x14] & 0xffffdfff;
      piVar14 = (int *)*puVar13;
      puVar13 = puVar13 + 1;
    }
  }
  iVar9 = piVar5[0xe];
  if (iVar9 != 0) {
    puVar2 = *(undefined4 **)(iVar9 + 4);
    puVar4 = (undefined4 *)(iVar9 + 8);
    while (puVar2 != (undefined4 *)0x0) {
      FUN_00559ff0((int *)*puVar2);
      puVar2[3] = puVar2[3] & 0xfeffffff;
      puVar2 = (undefined4 *)*puVar4;
      puVar4 = puVar4 + 1;
    }
  }
  iVar9 = piVar5[0xe];
  if (iVar9 != 0) {
    piVar14 = *(int **)(iVar9 + 4);
    puVar2 = (undefined4 *)(iVar9 + 8);
    while (piVar14 != (int *)0x0) {
      if ((piVar14[3] & 0x1000000U) != 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614c60);
        bVar3 = true;
        piStack_8 = piVar14;
      }
      piVar14[3] = piVar14[3] | 0x1000000;
      iVar9 = FUN_0055aa40((int *)*piVar14);
      if (iVar9 != DAT_007a6dec + -1) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614c0c);
        bVar3 = true;
        piStack_8 = piVar14;
      }
      piVar15 = (int *)piVar14[1];
      if (piVar15 == piVar5) {
        piVar15 = (int *)piVar14[2];
      }
      piVar15[0x14] = piVar15[0x14] | 0x2000;
      iVar9 = FUN_0055a5d0(piVar5[0xf],(int)piVar15);
      if (iVar9 == 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614bac);
        bVar3 = true;
        piStack_8 = piVar14;
      }
      piVar14 = (int *)*puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  iVar9 = piVar5[0xf];
  if ((piVar5[0x14] & 0x1000U) == 0) {
    if (iVar9 != 0) {
      piVar14 = *(int **)(iVar9 + 4);
      param_3 = (uint *)(iVar9 + 8);
      while (piVar14 != (int *)0x0) {
        if ((piVar14[0x14] & 0x2000U) == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614b54);
          bVar3 = true;
          piStack_4 = piVar14;
        }
        param_1 = (int *)FUN_00561020(piVar5[0xd],piVar14[0xd]);
        FUN_0055ac30(param_1);
        iVar9 = piVar5[0xd];
        if (iVar9 != 0) {
          iVar10 = *(int *)(iVar9 + 4);
          piVar15 = (int *)(iVar9 + 8);
          while (iVar10 != 0) {
            *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) & 0xfcffffff;
            iVar10 = *piVar15;
            piVar15 = piVar15 + 1;
          }
        }
        if (param_1 != (int *)0x0) {
          iVar9 = param_1[1];
          piVar15 = param_1 + 2;
          while (iVar9 != 0) {
            *(uint *)(iVar9 + 0x14) = *(uint *)(iVar9 + 0x14) | 0x1000000;
            iVar9 = *piVar15;
            piVar15 = piVar15 + 1;
          }
        }
        iVar9 = piVar5[0xe];
        if (iVar9 != 0) {
          piVar15 = *(int **)(iVar9 + 4);
          puVar2 = (undefined4 *)(iVar9 + 8);
          while (piVar15 != (int *)0x0) {
            piVar12 = (int *)piVar15[1];
            if (piVar12 == piVar5) {
              piVar12 = (int *)piVar15[2];
            }
            if ((piVar14 == piVar12) && (iVar9 = *piVar15, iVar9 != 0)) {
              iVar10 = *(int *)(iVar9 + 4);
              piVar15 = (int *)(iVar9 + 8);
              while (iVar10 != 0) {
                if ((*(uint *)(iVar10 + 0x14) & 0x1000000) == 0) {
                  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614b00);
                  FUN_005654a0(5,piVar5);
                }
                *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) | 0x2000000;
                iVar10 = *piVar15;
                piVar15 = piVar15 + 1;
              }
            }
            piVar15 = (int *)*puVar2;
            puVar2 = puVar2 + 1;
          }
        }
        if ((param_4 == 0) && (param_1 != (int *)0x0)) {
          iVar9 = param_1[1];
          piVar15 = param_1 + 2;
          while (iVar9 != 0) {
            if (((*(uint *)(iVar9 + 0x14) & 0x2000000) == 0) &&
               ((((2 < DAT_007a6c18 || (DAT_007a6c48 == 0)) &&
                 (FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__qh_checkf_00614a74),
                 DAT_007a6bfc == 0)) &&
                ((DAT_007a6c48 == 0 &&
                 (FUN_005656f0(s_ERRONEOUS_006133e4,(uint)piVar5,(uint)piVar14,(int *)0x0,iVar9),
                 DAT_007a6c48 == 0)))))) {
              FUN_005654a0(5,(int *)0x0);
            }
            iVar9 = *piVar15;
            piVar15 = piVar15 + 1;
          }
        }
        FUN_0055aaf0((int *)&param_1);
        piVar14 = (int *)*param_3;
        param_3 = param_3 + 1;
      }
    }
  }
  else if (iVar9 != 0) {
    piVar14 = *(int **)(iVar9 + 4);
    param_3 = (uint *)(iVar9 + 8);
    while (piVar14 != (int *)0x0) {
      if ((piVar14[0x14] & 0x1000U) != 0) {
        iVar10 = (int)param_3 + (-8 - piVar5[0xf]);
        iVar9 = FUN_0055a600((int *)piVar14[0xf],(int)piVar5);
        bVar6 = FUN_0055a4a0((int *)piVar5[0xd],iVar10 >> 2,(int *)piVar14[0xd],iVar9);
        if (CONCAT31(extraout_var,bVar6) == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkfa_00614a14);
          bVar3 = true;
          piStack_4 = piVar14;
        }
      }
      piVar14 = (int *)*param_3;
      param_3 = param_3 + 1;
    }
  }
  if (((DAT_007a6dec < 5) && ((2 < DAT_007a6c18 || (DAT_007a6bdc != 0)))) &&
     (piVar14 = (int *)piVar5[0xe], piVar14 != (int *)0x0)) {
    piVar15 = (int *)piVar14[1];
    iVar9 = FUN_0055aa40(piVar14);
    if (0 < iVar9) {
      param_3 = (uint *)0x1;
      do {
        if ((int)param_3 < iVar9) {
          param_4 = iVar9 - (int)param_3;
          iVar10 = (int)param_3 * 4;
          do {
            iVar10 = iVar10 + 4;
            uVar7 = FUN_0055a3d0((int *)*piVar15,(int *)**(undefined4 **)(piVar5[0xe] + iVar10));
            if (CONCAT31(extraout_var_00,uVar7) != 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkfacet__ridges_r_d_and_r__006149d8);
              bVar3 = true;
              piStack_8 = piVar15;
            }
            param_4 = param_4 + -1;
          } while (param_4 != 0);
          param_4 = 0;
        }
        puVar13 = (uint *)((int)param_3 + 1);
        piVar15 = *(int **)(piVar5[0xe] + (int)puVar13 * 4);
        bVar6 = (int)param_3 < iVar9;
        param_3 = puVar13;
      } while (bVar6);
    }
  }
  if (bVar3) {
    FUN_005656f0(s_ERRONEOUS_006133e4,(uint)piVar5,(uint)piStack_4,piStack_8,0);
    *param_5 = 1;
  }
  return;
}


