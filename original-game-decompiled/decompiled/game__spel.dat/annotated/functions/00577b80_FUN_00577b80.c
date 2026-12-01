
/* ==== FUN_00577b80 @ 00577b80 ==== 
 * signature: undefined __cdecl FUN_00577b80(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00577b80-005787b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00577b80(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;
  char *pcVar11;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c [2];
  
  DAT_007a7468 = 0;
  FUN_00575dc0(param_3,param_4,param_5,&local_28,&local_18,&local_10,&local_14,local_c);
  switch(param_2) {
  case 0:
    goto switchD_00577bd4_caseD_0;
  case 3:
  case 8:
    FUN_005a8032(param_1,&DAT_0061d490);
    return;
  case 4:
    if (DAT_007a740c == 0) {
      FUN_0055e740(2);
    }
LAB_0057875a:
    FUN_005a8032(param_1,(byte *)s__d__d_0061d550);
    return;
  case 5:
  case 6:
    if (param_3 == 0) {
      return;
    }
    FUN_0057c4a0(param_1,s_Vertices_and_facets__0061d7c0,param_3,param_4,param_5);
    return;
  case 7:
    if ((DAT_007a6dec < 5) && ((DAT_007a6dc8 == 0 || (DAT_007a6dec < 4)))) {
      if (DAT_007a6dec == 2) {
        if ((DAT_007a6d28 != 0) || (DAT_007a6bf4 != 0)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__output_for_ridges_0061d774);
          goto LAB_00577c91;
        }
LAB_00577ccc:
        if (DAT_007a6c94 != 4) goto LAB_00577d1f;
LAB_00577cd4:
        if ((DAT_007a6d2c != 0) &&
           (FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__output_for_vertic_0061d6e4),
           DAT_007a6c94 != 4)) goto LAB_00577d1f;
        if ((DAT_007a6bf4 != 0) && (DAT_007a6ca8 != 0)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning___Gnh__generates_n_0061d6b0);
          goto LAB_00577d1f;
        }
      }
      else {
LAB_00577c91:
        if (DAT_007a6dec != 4) goto LAB_00577ccc;
        if ((DAT_007a6ca0 != 0) || (DAT_007a6cb0 != 0)) {
LAB_00577cb8:
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__output_for_outer__0061d720);
          goto LAB_00577ccc;
        }
        if (DAT_007a6c94 == 4) {
          if (DAT_007a6c8c != 0) goto LAB_00577cb8;
          goto LAB_00577cd4;
        }
LAB_00577d1f:
        if (DAT_007a6c94 == 2) {
          FUN_005a8032(param_1,(byte *)s__appearance__linewidth_3__LIST___0061d684);
          goto LAB_00577e12;
        }
        if (DAT_007a6c94 == 3) {
          FUN_005a8032(param_1,(byte *)s__appearance___edge__evert_linewi_0061d64c);
          goto LAB_00577e12;
        }
        if (DAT_007a6c94 != 4) goto LAB_00577e12;
      }
      DAT_007a7480 = DAT_007a7480 + 1;
      local_24 = 0;
      for (iVar7 = param_3; (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0));
          iVar7 = *(int *)(iVar7 + 0x30)) {
        FUN_00578e10((int *)0x0,iVar7,&local_24,param_5);
      }
      if (param_4 != 0) {
        iVar7 = *(int *)(param_4 + 4);
        piVar8 = (int *)(param_4 + 8);
        while (iVar7 != 0) {
          FUN_00578e10((int *)0x0,iVar7,&local_24,param_5);
          iVar7 = *piVar8;
          piVar8 = piVar8 + 1;
        }
      }
      DAT_007a74ec = local_24;
      DAT_007a7464 = 0;
      FUN_005a8032(param_1,(byte *)s_LIST____s____s_0061d63c);
LAB_00577e12:
      if (DAT_007a6c98 != 0) {
        DAT_007a7468 = DAT_007a7468 + 1;
        local_24 = FUN_0055aa40(DAT_007a749c);
        local_24 = local_24 + DAT_007a6df4;
        if ((DAT_007a6bf0 != 0) && (DAT_007a6bc8 != 0)) {
          local_24 = local_24 + -1;
        }
        if (DAT_007a6c94 == 4) {
          pcVar11 = s_4VECT__d__d_1_0061d62c;
        }
        else {
          pcVar11 = s_VECT__d__d_1_0061d61c;
        }
        FUN_005a8032(param_1,(byte *)pcVar11);
        iVar7 = local_24;
        while (iVar7 != 0) {
          iVar7 = iVar7 + -1;
          if (iVar7 % 0x14 == 0) {
            FUN_005a8032(param_1,&DAT_00603a34);
          }
          FUN_005a8032(param_1,&DAT_0061d410);
        }
        FUN_005a8032(param_1,(byte *)s___1_point_per_line_1_0061d604);
        iVar7 = local_24 + -2;
        if (local_24 != 1) {
          do {
            if (iVar7 % 0x14 == 0) {
              FUN_005a8032(param_1,&DAT_00603a34);
            }
            FUN_005a8032(param_1,&DAT_0061d600);
            bVar10 = iVar7 != 0;
            iVar7 = iVar7 + -1;
          } while (bVar10);
        }
        FUN_005a8032(param_1,(byte *)s___1_color_for_all_0061d5ec);
        puVar9 = DAT_007a6df8 + DAT_007a6df4 * DAT_007a6dec * 2;
        for (puVar1 = DAT_007a6df8; puVar1 < puVar9; puVar1 = puVar1 + DAT_007a6dec * 2) {
          if (((DAT_007a6bf0 == 0) || (DAT_007a6bc8 == 0)) ||
             (iVar7 = FUN_0055c410((uint)puVar1), iVar7 != DAT_007a6df4 + -1)) {
            if (DAT_007a6c94 == 4) {
              FUN_0057bb40(param_1,(char *)0x0,(uint)puVar1);
            }
            else {
              FUN_0057bc20(param_1,puVar1);
            }
          }
        }
        if (DAT_007a749c != (int *)0x0) {
          puVar9 = (undefined4 *)DAT_007a749c[1];
          piVar8 = DAT_007a749c + 2;
          while (puVar9 != (undefined4 *)0x0) {
            if (DAT_007a6c94 == 4) {
              FUN_0057bb40(param_1,(char *)0x0,(uint)puVar9);
            }
            else {
              FUN_0057bc20(param_1,puVar9);
            }
            puVar9 = (undefined4 *)*piVar8;
            piVar8 = piVar8 + 1;
          }
        }
        FUN_005a8032(param_1,(byte *)s_0_1_1_1___color_of_points_0061d5d0);
      }
      if ((DAT_007a6c94 == 4) && (DAT_007a6ca8 == 0)) {
        FUN_005a8032(param_1,(byte *)s_4OFF__d__d_1_0061d5c0);
      }
      _DAT_007a7450 = _DAT_007a7240 + _DAT_007a7240;
      dVar3 = _DAT_007a6c50;
      if (((DAT_007a6c88 != 0) || (dVar3 = _DAT_007a6c58, DAT_007a6c84 != 0)) &&
         (_DAT_007a7450 < dVar3 + _DAT_007a7240)) {
        _DAT_007a7450 = dVar3 + _DAT_007a7240;
      }
      _DAT_007a7458 = _DAT_007a7450;
      if ((DAT_007a6c90 + DAT_007a6d2c != 0) && (_DAT_007a7450 < _DAT_007a7248 * 0.02)) {
        _DAT_007a7458 = _DAT_007a7248 * 0.02;
      }
      dVar3 = _DAT_007a6be0;
      if (((_DAT_007a6be0 < 8.988465674311579e+307) ||
          (((DAT_007a6c88 == 0 && (DAT_007a6c84 != 0)) &&
           (dVar3 = _DAT_007a6be8, _DAT_007a6be8 < 8.988465674311579e+307)))) &&
         (dVar3 = (1.0 - dVar3) * _DAT_007a7248, _DAT_007a7458 < dVar3)) {
        _DAT_007a7458 = dVar3;
      }
      if (_DAT_007a7458 < (double)CONCAT44(DAT_007a6c6c,DAT_007a6c68)) {
        _DAT_007a7458 = (double)CONCAT44(DAT_007a6c6c,DAT_007a6c68);
      }
      if (_DAT_007a7418 < 8.988465674311579e+307) {
        _DAT_007a7458 = SQRT((double)DAT_007a6dec) * _DAT_007a7418 + _DAT_007a7458;
      }
      if ((DAT_007a6c94 != 4) &&
         (((DAT_007a6c90 != 0 || (DAT_007a6d2c != 0)) || (DAT_007a6c8c != 0)))) {
        local_1c = FUN_00576c40(param_3,param_4,param_5);
        if ((DAT_007a6d2c != 0) && (DAT_007a6c94 < 4)) {
          FUN_0057c160(param_1,local_1c);
        }
        if ((DAT_007a6c90 != 0) || (DAT_007a6c8c != 0)) {
          DAT_007a74c0 = 1;
          if ((DAT_007a6c90 != 0) && ((DAT_007a6d2c == 0 && (local_1c != 0)))) {
            piVar8 = (int *)(local_1c + 4);
            iVar7 = *(int *)(local_1c + 4);
            dVar3 = _DAT_007a7458;
            while (_DAT_007a7458 = dVar3, iVar7 != 0) {
              piVar8 = piVar8 + 1;
              DAT_007a745c = (undefined4)((ulonglong)dVar3 >> 0x20);
              uVar4 = DAT_007a745c;
              DAT_007a7458 = SUB84(dVar3,0);
              uVar5 = DAT_007a7458;
              FUN_0057c000(param_1,*(undefined4 **)(iVar7 + 8),0,DAT_007a73a0,uVar5,uVar4);
              dVar3 = _DAT_007a7458;
              iVar7 = *piVar8;
            }
          }
          for (; (param_3 != 0 && (*(int *)(param_3 + 0x30) != 0));
              param_3 = *(int *)(param_3 + 0x30)) {
            if (((param_5 != 0) || (uVar6 = FUN_0057dd60(param_3), uVar6 == 0)) &&
               (*(int *)(param_3 + 0x18) != 0)) {
              if ((DAT_007a6c8c != 0) && (DAT_007a6c94 < 4)) {
                FUN_00578990(param_1,param_3,DAT_007a7450,DAT_007a7454);
              }
              if (DAT_007a6c90 != 0) {
                iVar7 = *(int *)(param_3 + 0x44);
                if (iVar7 != 0) {
                  puVar9 = (undefined4 *)(iVar7 + 4);
                  puVar1 = *(undefined4 **)(iVar7 + 4);
                  dVar3 = _DAT_007a7458;
                  while (_DAT_007a7458 = dVar3, puVar1 != (undefined4 *)0x0) {
                    puVar9 = puVar9 + 1;
                    DAT_007a745c = (undefined4)((ulonglong)dVar3 >> 0x20);
                    uVar4 = DAT_007a745c;
                    DAT_007a7458 = SUB84(dVar3,0);
                    uVar5 = DAT_007a7458;
                    FUN_0057c000(param_1,puVar1,*(int *)(param_3 + 0x18),0,uVar5,uVar4);
                    dVar3 = _DAT_007a7458;
                    puVar1 = (undefined4 *)*puVar9;
                  }
                }
                iVar7 = *(int *)(param_3 + 0x40);
                if (iVar7 != 0) {
                  puVar9 = (undefined4 *)(iVar7 + 4);
                  puVar1 = *(undefined4 **)(iVar7 + 4);
                  dVar3 = _DAT_007a7458;
                  while (_DAT_007a7458 = dVar3, puVar1 != (undefined4 *)0x0) {
                    puVar9 = puVar9 + 1;
                    DAT_007a745c = (undefined4)((ulonglong)dVar3 >> 0x20);
                    uVar4 = DAT_007a745c;
                    DAT_007a7458 = SUB84(dVar3,0);
                    uVar5 = DAT_007a7458;
                    FUN_0057c000(param_1,puVar1,*(int *)(param_3 + 0x18),0,uVar5,uVar4);
                    dVar3 = _DAT_007a7458;
                    puVar1 = (undefined4 *)*puVar9;
                  }
                }
              }
            }
          }
          if (param_4 != 0) {
            iVar7 = *(int *)(param_4 + 4);
            local_20 = (int *)(param_4 + 8);
            while (iVar7 != 0) {
              if (((param_5 != 0) || (uVar6 = FUN_0057dd60(iVar7), uVar6 == 0)) &&
                 (*(int *)(iVar7 + 0x18) != 0)) {
                if ((DAT_007a6c8c != 0) && (DAT_007a6c94 < 4)) {
                  FUN_00578990(param_1,iVar7,DAT_007a7450,DAT_007a7454);
                }
                if (DAT_007a6c90 != 0) {
                  iVar2 = *(int *)(iVar7 + 0x44);
                  if (iVar2 != 0) {
                    puVar9 = (undefined4 *)(iVar2 + 4);
                    puVar1 = *(undefined4 **)(iVar2 + 4);
                    dVar3 = _DAT_007a7458;
                    while (_DAT_007a7458 = dVar3, puVar1 != (undefined4 *)0x0) {
                      puVar9 = puVar9 + 1;
                      DAT_007a745c = (undefined4)((ulonglong)dVar3 >> 0x20);
                      uVar4 = DAT_007a745c;
                      DAT_007a7458 = SUB84(dVar3,0);
                      uVar5 = DAT_007a7458;
                      FUN_0057c000(param_1,puVar1,*(int *)(iVar7 + 0x18),0,uVar5,uVar4);
                      dVar3 = _DAT_007a7458;
                      puVar1 = (undefined4 *)*puVar9;
                    }
                  }
                  iVar2 = *(int *)(iVar7 + 0x40);
                  if (iVar2 != 0) {
                    puVar9 = (undefined4 *)(iVar2 + 4);
                    puVar1 = *(undefined4 **)(iVar2 + 4);
                    dVar3 = _DAT_007a7458;
                    while (_DAT_007a7458 = dVar3, puVar1 != (undefined4 *)0x0) {
                      puVar9 = puVar9 + 1;
                      DAT_007a745c = (undefined4)((ulonglong)dVar3 >> 0x20);
                      uVar4 = DAT_007a745c;
                      DAT_007a7458 = SUB84(dVar3,0);
                      uVar5 = DAT_007a7458;
                      FUN_0057c000(param_1,puVar1,*(int *)(iVar7 + 0x18),0,uVar5,uVar4);
                      dVar3 = _DAT_007a7458;
                      puVar1 = (undefined4 *)*puVar9;
                    }
                  }
                }
              }
              iVar7 = *local_20;
              local_20 = local_20 + 1;
            }
          }
        }
        FUN_0055aaf0(&local_1c);
      }
      DAT_007a7480 = DAT_007a7480 + 1;
      return;
    }
    break;
  case 9:
  case 0xb:
  case 0xc:
    if (DAT_007a6bd8 == 0) {
      FUN_005a8032(param_1,(byte *)s__d__d_0061d550);
      return;
    }
    FUN_005a8032(param_1,(byte *)s__s____s_begin__d__d_real_0061d558);
    return;
  case 0xd:
    if (DAT_007a6dc8 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__writing_Delaunay__0061d578);
    }
    DAT_007a7464 = DAT_007a73fc;
    if (3 < DAT_007a6dec) goto LAB_00578474;
  case 1:
  case 10:
LAB_00578474:
    FUN_005a8032(param_1,&DAT_0061d490);
    return;
  case 0xe:
    if (DAT_007a6dec < 4) {
      if (DAT_007a6dc8 != 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__output_is_the_Del_0061d518);
      }
      FUN_005a8032(param_1,&DAT_0061d514);
      DAT_007a7464 = 0;
      return;
    }
    break;
  case 0xf:
  case 0x19:
    FUN_005a8032(param_1,&DAT_0061d490);
    return;
  case 0x10:
  case 0x18:
    if (DAT_007a6dc8 == 0) {
      local_24 = DAT_007a6dec;
      if ((param_2 == 0x10) || (DAT_007a6dec == 2)) {
        FUN_0055aa40(DAT_007a749c);
      }
      else {
        iVar7 = FUN_0055aa40(DAT_007a749c);
        DAT_007a7464 = iVar7 + DAT_007a6df4;
        if (DAT_007a6bf0 != 0) {
          local_24 = local_24 + -1;
        }
      }
      FUN_005a8032(param_1,(byte *)s__d__d__d__d_0061d504);
      puVar9 = DAT_007a6df8 + DAT_007a6df4 * DAT_007a6dec * 2;
      for (puVar1 = DAT_007a6df8; puVar1 < puVar9; puVar1 = puVar1 + DAT_007a6dec * 2) {
        FUN_0057bb70(DAT_007a7398,(char *)0x0,local_24,(int)puVar1,-1);
      }
      if (DAT_007a749c != (int *)0x0) {
        iVar7 = DAT_007a749c[1];
        piVar8 = DAT_007a749c + 2;
        while (iVar7 != 0) {
          FUN_0057bb70(DAT_007a7398,(char *)0x0,local_24,iVar7,-1);
          iVar7 = *piVar8;
          piVar8 = piVar8 + 1;
        }
      }
      if (param_2 != 0x18) {
        return;
      }
      if (DAT_007a6dec < 3) {
        return;
      }
      iVar7 = DAT_007a73b0;
      if (DAT_007a73b0 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar7 + 0x30) == 0) {
          return;
        }
        if (((*(uint *)(iVar7 + 0x50) & 0x1000) == 0) && (*(int *)(iVar7 + 0x48) != 0)) {
          FUN_00578820(DAT_007a7398,0x18,(byte *)0x0,iVar7);
        }
        piVar8 = (int *)(iVar7 + 0x30);
        iVar7 = *piVar8;
      } while (*piVar8 != 0);
      return;
    }
    break;
  case 0x12:
    FUN_005a8032(param_1,(byte *)s__d__d_0061d550);
    return;
  case 0x13:
    FUN_005a8032(param_1,&DAT_0061d490);
    return;
  case 0x14:
    if (DAT_007a6dc8 != 0) {
      if (DAT_007a6bd8 != 0) {
        FUN_005a8032(param_1,(byte *)s__s____s_begin__d__d_real_0061d4e8);
        return;
      }
      goto LAB_0057875a;
    }
  }
  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_printbe_0061d498);
  FUN_005654a0(5,(int *)0x0);
switchD_00577bd4_caseD_0:
  return;
}


