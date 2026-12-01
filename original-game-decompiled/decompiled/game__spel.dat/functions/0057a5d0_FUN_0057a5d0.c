
/* ==== FUN_0057a5d0 @ 0057a5d0 ==== 
 * signature: undefined __cdecl FUN_0057a5d0(int * param_1, int param_2)
 * body: 0057a5d0-0057ab89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0057a5d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double *pdVar6;
  uint *puVar7;
  char *pcVar8;
  double local_8;
  
  uVar3 = DAT_007a6d48;
  if (param_2 == 2) {
    FUN_005a8032(param_1,(byte *)s_MERGEridge_0061def0);
    return;
  }
  if (param_2 == 1) {
    FUN_005a8032(param_1,(byte *)s_DUPLICATEridge_0061dedc);
    return;
  }
  if (param_2 == 0) {
    FUN_005a8032(param_1,(byte *)s_NULLfacet_0061ded0);
    return;
  }
  DAT_007a6d48 = 0;
  DAT_007a74e8 = uVar3;
  FUN_005a8032(param_1,(byte *)s___f_d_0061dec8);
  FUN_005a8032(param_1,(byte *)s___flags__0061deb8);
  if ((*(uint *)(param_2 + 0x50) & 0x800) == 0) {
    pcVar8 = s_bottom_0061dea8;
  }
  else {
    pcVar8 = &DAT_0061deb0;
  }
  FUN_005a8032(param_1,(byte *)pcVar8);
  if ((*(uint *)(param_2 + 0x50) & 0x1000) != 0) {
    FUN_005a8032(param_1,(byte *)s_simplicial_0061de9c);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x10000) != 0) {
    FUN_005a8032(param_1,(byte *)s_upperDelaunay_0061de8c);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x400) != 0) {
    FUN_005a8032(param_1,(byte *)s_visible_0061de80);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x200) != 0) {
    FUN_005a8032(param_1,&DAT_0061de78);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x4000000) != 0) {
    FUN_005a8032(param_1,(byte *)s_tested_0061de70);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x40000) == 0) {
    FUN_005a8032(param_1,(byte *)s_notG_0061de68);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x2000) != 0) {
    FUN_005a8032(param_1,(byte *)s_seen_0061de60);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x800000) != 0) {
    FUN_005a8032(param_1,(byte *)s_coplanar_0061de54);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x1000000) != 0) {
    FUN_005a8032(param_1,(byte *)s_mergehorizon_0061de44);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x8000000) != 0) {
    FUN_005a8032(param_1,(byte *)s_keepcentrum_0061de34);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x100000) != 0) {
    FUN_005a8032(param_1,(byte *)s_dupridge_0061de28);
  }
  if (((*(uint *)(param_2 + 0x50) & 0x200000) != 0) && ((*(uint *)(param_2 + 0x50) & 0x400000) == 0)
     ) {
    FUN_005a8032(param_1,(byte *)s_mergeridge1_0061de18);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x400000) != 0) {
    FUN_005a8032(param_1,(byte *)s_mergeridge2_0061de08);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x10000000) != 0) {
    FUN_005a8032(param_1,(byte *)s_newmerge_0061ddfc);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x8000) != 0) {
    FUN_005a8032(param_1,(byte *)s_flipped_0061ddf0);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x20000) != 0) {
    FUN_005a8032(param_1,(byte *)s_notfurthest_0061dde0);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x20000000) != 0) {
    FUN_005a8032(param_1,(byte *)s_degenerate_0061ddd4);
  }
  if ((*(uint *)(param_2 + 0x50) & 0x40000000) != 0) {
    FUN_005a8032(param_1,(byte *)s_redundant_0061ddc8);
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  uVar4 = *(uint *)(param_2 + 0x50);
  if ((uVar4 & 0x80000) != 0) {
    FUN_005a8032(param_1,(byte *)s___area___2_2g_0061ddb4);
    goto LAB_0057a8a1;
  }
  if (((DAT_007a7440 == 0) || ((uVar4 & 0x400) == 0)) || (*(int *)(param_2 + 0x20) == 0)) {
    iVar5 = *(int *)(param_2 + 0x20);
    if ((uVar4 & 0x200) == 0) {
      if (iVar5 == 0) goto LAB_0057a8a1;
      pcVar8 = s___was_horizon_to_f_d_0061dd54;
    }
    else {
      if ((iVar5 == 0) || (iVar5 == param_2)) goto LAB_0057a8a1;
      pcVar8 = s___shares_same_visible_horizon_as_0061dd70;
    }
  }
  else {
    pcVar8 = s___replacement__f_d_0061dd9c;
  }
  FUN_005a8032(param_1,(byte *)pcVar8);
LAB_0057a8a1:
  if ((*(uint *)(param_2 + 0x50) & 0x1ff) != 0) {
    FUN_005a8032(param_1,(byte *)s___merges___d_0061dd40);
  }
  FUN_0057bb70(param_1,s___normal__0061dd30,DAT_007a6dec,*(int *)(param_2 + 0x18),-1);
  FUN_005a8032(param_1,(byte *)s___offset___10_7g_0061dd18);
  if ((DAT_007a740c == 1) || (*(int *)(param_2 + 0x28) != 0)) {
    FUN_00578820(param_1,5,(byte *)s___center__0061dd08,param_2);
  }
  if (_DAT_007a7240 < *(double *)(param_2 + 8)) {
    FUN_005a8032(param_1,(byte *)s___maxoutside___10_7g_0061dcec);
  }
  piVar1 = *(int **)(param_2 + 0x40);
  if ((piVar1 != (int *)0x0) && (piVar1[1] != 0)) {
    uVar4 = FUN_0055a6f0(piVar1);
    iVar5 = FUN_0055aa40(*(int **)(param_2 + 0x40));
    if (iVar5 < 6) {
      FUN_0055c410(uVar4);
      FUN_005a8032(param_1,(byte *)s___outside_set__furthest_p_d___0061dcc8);
      iVar5 = *(int *)(param_2 + 0x40);
      if (iVar5 != 0) {
        puVar7 = (uint *)(iVar5 + 4);
        uVar4 = *(uint *)(iVar5 + 4);
        while (uVar4 != 0) {
          puVar7 = puVar7 + 1;
          FUN_0057bb40(param_1,s__0061dcc0,uVar4);
          uVar4 = *puVar7;
        }
      }
    }
    else {
      iVar5 = FUN_0055aa40(*(int **)(param_2 + 0x40));
      if (iVar5 < 0x15) {
        FUN_005747f0(param_1,0x61dcac,*(int *)(param_2 + 0x40));
      }
      else {
        FUN_0055aa40(*(int **)(param_2 + 0x40));
        FUN_005a8032(param_1,(byte *)s___outside_set___d_points__0061dc8c);
        FUN_0057bb40(param_1,s_Furthest_0061dc80,uVar4);
      }
    }
    FUN_005a8032(param_1,(byte *)s___furthest_distance___2_2g_0061dc60);
  }
  piVar1 = *(int **)(param_2 + 0x44);
  if ((piVar1 != (int *)0x0) && (piVar1[1] != 0)) {
    pdVar6 = (double *)FUN_0055a6f0(piVar1);
    iVar5 = FUN_0055aa40(*(int **)(param_2 + 0x44));
    if (iVar5 < 6) {
      FUN_0055c410((uint)pdVar6);
      FUN_005a8032(param_1,(byte *)s___coplanar_set__furthest_p_d___0061dc3c);
      iVar5 = *(int *)(param_2 + 0x44);
      if (iVar5 != 0) {
        puVar7 = (uint *)(iVar5 + 4);
        uVar4 = *(uint *)(iVar5 + 4);
        while (uVar4 != 0) {
          puVar7 = puVar7 + 1;
          FUN_0057bb40(param_1,s__0061dcc0,uVar4);
          uVar4 = *puVar7;
        }
      }
    }
    else {
      iVar5 = FUN_0055aa40(*(int **)(param_2 + 0x44));
      if (iVar5 < 0x15) {
        FUN_005747f0(param_1,0x61dc28,*(int *)(param_2 + 0x44));
      }
      else {
        FUN_0055aa40(*(int **)(param_2 + 0x44));
        FUN_005a8032(param_1,(byte *)s___coplanar_set___d_points__0061dc08);
        FUN_0057bb40(param_1,s_Furthest_0061dc80,(uint)pdVar6);
      }
    }
    DAT_007a7718 = DAT_007a7718 + 1;
    FUN_00570250(pdVar6,param_2,&local_8);
    FUN_005a8032(param_1,(byte *)s_furthest_distance___2_2g_0061dbe8);
  }
  FUN_0057c510(param_1,s___vertices__0061dbd8,*(int *)(param_2 + 0x34));
  FUN_005a8032(param_1,(byte *)s___neighboring_facets__0061dbbc);
  iVar5 = *(int *)(param_2 + 0x3c);
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 4);
    piVar1 = (int *)(iVar5 + 8);
    while (iVar2 != 0) {
      if (iVar2 == 2) {
        FUN_005a8032(param_1,(byte *)s_MERGE_0061dbb4);
      }
      else if (iVar2 == 1) {
        FUN_005a8032(param_1,&DAT_0061dbac);
      }
      else {
        FUN_005a8032(param_1,&DAT_0061dba4);
      }
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  DAT_007a6d48 = DAT_007a74e8;
  return;
}


