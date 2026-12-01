
/* ==== FUN_00571820 @ 00571820 ==== 
 * signature: undefined __cdecl FUN_00571820(uint param_1)
 * body: 00571820-00571deb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00571820(uint param_1)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  float10 fVar15;
  int *local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  
  uVar10 = DAT_007a73a4;
  local_18 = 0;
  pdVar3 = *(double **)(*(int *)(*(int *)(param_1 + 0x34) + 4) + 8);
  DAT_007a7ae0 = DAT_007a7ae0 + 1;
  local_20 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar9 = (int *)(DAT_007a7518 + *(int *)(DAT_007a7520 + DAT_007a73a4 * 4) * 4);
    iVar8 = *piVar9;
    *(int *)(param_1 + 0x18) = iVar8;
    if (iVar8 == 0) {
      pvVar6 = FUN_00564cd0(uVar10);
      *(void **)(param_1 + 0x18) = pvVar6;
    }
    else {
      DAT_007a753c = DAT_007a753c + 1;
      *piVar9 = *(int *)*piVar9;
    }
  }
  iVar8 = DAT_007a6c18;
  if (param_1 == DAT_007a73cc) {
    DAT_007a6c18 = 5;
    local_18 = iVar8;
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_setfacetplane__facet_f_d_crea_0061c0c4);
    FUN_005a8032(DAT_007a739c,(byte *)s_Last_point_added_to_hull_was_p_d_0061bc9c);
    if (DAT_007a7b00 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_Last_merge_was___d__0061853c);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_Current_summary_is__0061c0ac);
    FUN_0056f930(DAT_007a739c);
  }
  if (DAT_007a6dec < 5) {
    if (DAT_007a6d48 == 0) {
      iVar8 = *(int *)(param_1 + 0x34);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 4);
        if (iVar7 != 0) {
          iVar11 = 0;
          piVar9 = (int *)(iVar8 + 8);
          do {
            *(undefined4 *)(iVar11 + (int)DAT_007a74a8) = *(undefined4 *)(iVar7 + 8);
            iVar7 = *piVar9;
            iVar11 = iVar11 + 4;
            piVar9 = piVar9 + 1;
          } while (iVar7 != 0);
        }
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0x34);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 4);
        local_28 = (int *)(iVar8 + 8);
        if (iVar7 != 0) {
          local_14 = 0;
          pdVar12 = DAT_007a74a4;
          do {
            iVar8 = local_14 + 4;
            *(double **)(local_14 + (int)DAT_007a74a8) = pdVar12;
            pdVar14 = *(double **)(iVar7 + 8);
            local_14 = iVar8;
            if (DAT_007a6dec != 0) {
              local_1c = DAT_007a6dec;
              pdVar13 = pdVar12;
              do {
                fVar15 = FUN_00574d40();
                dVar1 = *pdVar14;
                pdVar12 = pdVar13 + 1;
                pdVar14 = pdVar14 + 1;
                local_1c = local_1c + -1;
                *pdVar13 = (double)(fVar15 * (float10)dVar1);
                pdVar13 = pdVar12;
              } while (local_1c != 0);
              local_1c = 0;
            }
            iVar7 = *local_28;
            local_28 = local_28 + 1;
          } while (iVar7 != 0);
        }
      }
    }
    FUN_00571df0(DAT_007a6dec,DAT_007a74a8,pdVar3,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                 *(double **)(param_1 + 0x18),(double *)(param_1 + 0x10),&local_20);
    if ((4 < DAT_007a6dec) || (local_20 != 0)) goto LAB_00571a2f;
  }
  else {
LAB_00571a2f:
    iVar8 = *(int *)(param_1 + 0x34);
    local_1c = 0;
    pdVar12 = DAT_007a74a4;
    if (iVar8 != 0) {
      iVar7 = *(int *)(iVar8 + 4);
      piVar9 = (int *)(iVar8 + 8);
      while (iVar7 != 0) {
        if (*(double **)(iVar7 + 8) != pdVar3) {
          DAT_007a74a8[local_1c] = (int)pdVar12;
          local_1c = local_1c + 1;
          pdVar14 = *(double **)(iVar7 + 8);
          pdVar13 = pdVar3;
          for (iVar8 = DAT_007a6dec; iVar8 != 0; iVar8 = iVar8 + -1) {
            dVar1 = *pdVar14;
            dVar2 = *pdVar13;
            pdVar13 = pdVar13 + 1;
            pdVar14 = pdVar14 + 1;
            *pdVar12 = dVar1 - dVar2;
            pdVar12 = pdVar12 + 1;
          }
        }
        iVar7 = *piVar9;
        piVar9 = piVar9 + 1;
      }
    }
    DAT_007a74a8[local_1c] = (int)pdVar12;
    if ((DAT_007a6d48 != 0) &&
       (pdVar12 = DAT_007a74a4, iVar8 = DAT_007a6dec, iVar7 = DAT_007a6dec + -1,
       DAT_007a6dec + -1 != 0)) {
      do {
        for (; local_1c = iVar7, iVar8 != 0; iVar8 = iVar8 + -1) {
          fVar15 = FUN_00574d40();
          *pdVar12 = (double)(fVar15 * (float10)*pdVar12);
          pdVar12 = pdVar12 + 1;
          iVar7 = local_1c;
        }
        iVar8 = DAT_007a6dec;
        iVar7 = local_1c + -1;
      } while (local_1c + -1 != 0);
      local_1c = 0;
    }
    FUN_00572260(DAT_007a6dec,DAT_007a74a8,pdVar3,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                 *(double **)(param_1 + 0x18),(double *)(param_1 + 0x10),&local_20);
    if (((local_20 != 0) && (iVar8 = FUN_00574580(param_1), iVar8 != 0)) && (DAT_007a6c18 != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_setfacetplane__flipped_orient_0061c05c);
    }
  }
  uVar10 = *(uint *)(param_1 + 0x50) & 0xfffeffff;
  *(uint *)(param_1 + 0x50) = uVar10;
  if (DAT_007a6bf0 != 0) {
    if (DAT_007a6dbc == 0) {
      if (*(double *)(*(int *)(param_1 + 0x18) + -8 + DAT_007a6dec * 8) <= _DAT_007a7228 * -2.0)
      goto LAB_00571bc5;
    }
    else if (*(double *)(*(int *)(param_1 + 0x18) + -8 + DAT_007a6dec * 8) <
             _DAT_007a7228 + _DAT_007a7228) goto LAB_00571bc5;
    *(uint *)(param_1 + 0x50) = uVar10 | 0x10000;
  }
LAB_00571bc5:
  iVar8 = DAT_007a6d48;
  if (((DAT_007a6d30 != 0) || (DAT_007a6c18 != 0)) ||
     ((DAT_007a6da0 != 0 || (_DAT_007a7418 < 1.79769313486232e+308)))) {
    DAT_007a6d48 = 0;
    DAT_007a74e8 = iVar8;
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 != 0) {
      iVar11 = *(int *)(iVar7 + 4);
      piVar9 = (int *)(iVar7 + 8);
      while (iVar11 != 0) {
        if (*(double **)(iVar11 + 8) != pdVar3) {
          DAT_007a7728 = DAT_007a7728 + 1;
          FUN_00570250(*(double **)(iVar11 + 8),param_1,(double *)&local_10);
          if (local_10 < 0.0) {
            local_10 = -local_10;
          }
          _DAT_007a7970 = _DAT_007a7970 + local_10;
          _DAT_007a7968 = _DAT_007a7968 + 1;
          if (local_10 <= (double)CONCAT44(_DAT_007a797c,_DAT_007a7978)) {
            uVar4 = DAT_007a7428;
            uVar5 = DAT_007a742c;
            dVar1 = -local_10;
          }
          else {
            _DAT_007a797c = local_10._4_4_;
            _DAT_007a7978 = (undefined4)local_10;
            uVar4 = (undefined4)local_10;
            uVar5 = local_10._4_4_;
            dVar1 = local_10;
            if (local_10 <= (double)CONCAT44(DAT_007a742c,DAT_007a7428)) goto LAB_00571d48;
          }
          DAT_007a742c = uVar5;
          DAT_007a7428 = uVar4;
          if (_DAT_007a6db0 < dVar1) {
            FUN_0055c410(*(uint *)(iVar11 + 8));
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_setfacetplane_________vertex_p_0061bff4);
            FUN_005656f0(s_DISTANT_0061b29c,param_1,0,(int *)0x0,0);
          }
        }
LAB_00571d48:
        iVar11 = *piVar9;
        piVar9 = piVar9 + 1;
      }
    }
    DAT_007a6d48 = DAT_007a74e8;
    if (2 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_setfacetplane__f_d_offset__2__0061bfc8);
      iVar8 = 0;
      if (0 < DAT_007a6dec) {
        do {
          FUN_005a8032(DAT_007a739c,(byte *)s__2_2g_0061bfc0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_007a6dec);
      }
      FUN_005a8032(DAT_007a739c,&DAT_00603a34);
    }
  }
  if (param_1 == DAT_007a73cc) {
    DAT_007a6c18 = local_18;
  }
  return;
}


