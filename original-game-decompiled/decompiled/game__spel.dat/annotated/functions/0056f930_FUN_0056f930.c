
/* ==== FUN_0056f930 @ 0056f930 ==== 
 * signature: undefined __cdecl FUN_0056f930(int * param_1)
 * body: 0056f930-0057006c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0056f930(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_24;
  ulonglong local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_24 = 0;
  iVar2 = FUN_0055aa40(DAT_007a749c);
  iVar2 = iVar2 + DAT_007a6df4;
  iVar3 = FUN_0055aa40(DAT_007a74a0);
  iVar3 = DAT_007a73e8 - iVar3;
  iVar4 = FUN_0055c410(DAT_007a6c04);
  for (iVar1 = DAT_007a73b0; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if (*(int **)(iVar1 + 0x44) != (int *)0x0) {
      iVar5 = FUN_0055aa40(*(int **)(iVar1 + 0x44));
      local_24 = local_24 + iVar5;
    }
  }
  if (((-1 < iVar4) && (DAT_007a6d94 + -1 != iVar4)) && (-1 - DAT_007a6d98 != iVar4)) {
    iVar2 = iVar2 + -1;
  }
  if ((DAT_007a6d94 != 0) || (DAT_007a6d98 != 0)) {
    FUN_005a8032(param_1,(byte *)s_At_a_premature_exit_due_to__TVn__0061bab4);
  }
  if (DAT_007a6dc8 == 0) {
    if (DAT_007a6bf0 == 0) {
      if (DAT_007a6c14 == 0) {
        FUN_005a8032(param_1,(byte *)s_Convex_hull_of__d_points_in__d_d_0061b748);
        FUN_005a8032(param_1,(byte *)s_Number_of_vertices___d_0061b72c);
        if (local_24 != 0) {
          FUN_005a8032(param_1,(byte *)s_Number_of__s_points___d_0061b6e0);
        }
        FUN_005a8032(param_1,(byte *)s_Number_of_facets___d_0061b6c8);
        if (DAT_007a73f0 != 0) {
          pcVar6 = s_Number_of__good__facets___d_0061b6a8;
          goto LAB_0056fc88;
        }
      }
      else {
        FUN_005a8032(param_1,(byte *)s_Halfspace_intersection_by_the_co_0061b838);
        FUN_005a8032(param_1,(byte *)s_Number_of_nonredundant_halfspace_0061b80c);
        if (local_24 != 0) {
          FUN_005a8032(param_1,(byte *)s_Number_of__s_halfspaces___d_0061b7c0);
        }
        FUN_005a8032(param_1,(byte *)s_Number_of_intersection_points____0061b798);
        if (DAT_007a73f0 != 0) {
          pcVar6 = s_Number_of__good__intersections____0061b770;
LAB_0056fc88:
          FUN_005a8032(param_1,(byte *)pcVar6);
        }
      }
    }
    else {
      if (DAT_007a6dbc == 0) {
        pcVar6 = s_Delaunay_triangulation_by_the_co_0061b8c0;
      }
      else {
        pcVar6 = s_Furthest_site_Delaunay_triangula_0061b904;
      }
      FUN_005a8032(param_1,(byte *)pcVar6);
      FUN_005a8032(param_1,(byte *)s_Number_of_input_sites_s___d_0061b8a0);
      if (local_24 == 0) {
        if (iVar3 < iVar2) {
          pcVar6 = s_Total_number_of_nearly_incident_p_0061b99c;
          goto LAB_0056fb22;
        }
      }
      else {
        pcVar6 = s_Number_of_nearly_incident_points_0061b9cc;
LAB_0056fb22:
        FUN_005a8032(param_1,(byte *)pcVar6);
      }
      FUN_005a8032(param_1,(byte *)s_Number_of_Delaunay_facets___d_0061b87c);
      FUN_005a8032(param_1,(byte *)s_Number_of_facets_in_hull___d_0061b958);
    }
  }
  else {
    if (DAT_007a6dbc == 0) {
      pcVar6 = s_Voronoi_diagram_by_the_convex_hu_0061ba2c;
    }
    else {
      pcVar6 = s_Furthest_site_Voronoi_vertices_b_0061ba68;
    }
    FUN_005a8032(param_1,(byte *)pcVar6);
    FUN_005a8032(param_1,(byte *)s_Number_of_Voronoi_regions_s___d_0061b9f4);
    if (local_24 == 0) {
      if (iVar3 < iVar2) {
        pcVar6 = s_Total_number_of_nearly_incident_p_0061b99c;
        goto LAB_0056fa6b;
      }
    }
    else {
      pcVar6 = s_Number_of_nearly_incident_points_0061b9cc;
LAB_0056fa6b:
      FUN_005a8032(param_1,(byte *)pcVar6);
    }
    FUN_005a8032(param_1,(byte *)s_Number_of_Voronoi_vertices___d_0061b978);
    FUN_005a8032(param_1,(byte *)s_Number_of_facets_in_hull___d_0061b958);
  }
  FUN_005a8032(param_1,(byte *)s_Statistics_for___s____s_0061b68c);
  if (DAT_007a6d78 == -0x80000000) {
    FUN_005a8032(param_1,&DAT_00618250);
  }
  else {
    FUN_005a8032(param_1,(byte *)s_QR_d_0061b684);
  }
  FUN_005a8032(param_1,(byte *)s_Number_of_points_processed___d_0061b660);
  FUN_005a8032(param_1,(byte *)s_Number_of_hyperplanes_created____0061b638);
  FUN_005a8032(param_1,(byte *)s_Number_of_distance_tests_for_qhu_0061b60c);
  if ((DAT_007a76a0 - DAT_007a76a8) + DAT_007a7b00 != 0) {
    FUN_005a8032(param_1,(byte *)s_Number_of_merged_facets___d_0061b5ec);
    FUN_005a8032(param_1,(byte *)s_Number_of_distance_tests_for_mer_0061b5c0);
  }
  if ((DAT_007a6d68 == 0) && (DAT_007a746c != 0)) {
    local_20 = (ulonglong)DAT_007a7400;
    _DAT_007a7690 = (double)((float)local_20 * 0.001);
    FUN_005a8032(param_1,(byte *)s_CPU_seconds_to_compute_hull__aft_0061b58c);
  }
  if (DAT_007a6d74 == 0) {
    if (8.988465674311579e+307 <= (double)CONCAT44(DAT_007a741c,DAT_007a7418)) goto LAB_0056fe5a;
    if (DAT_007a7a68 != 0) {
      FUN_005a8032(param_1,(byte *)s_After__d_retries__input_joggled_b_0061b528);
      goto LAB_0056fe5a;
    }
    pcVar6 = s_Input_joggled_by___2_2g_0061b50c;
  }
  else {
    if ((DAT_007a6c88 != 0) || (DAT_007a6c40 != 0)) goto LAB_0056fe5a;
    pcVar6 = s_Percentage_of_runs_with_precisio_0061b558;
  }
  FUN_005a8032(param_1,(byte *)pcVar6);
LAB_0056fe5a:
  if ((double)CONCAT44(DAT_007a7474,DAT_007a7470) != 0.0) {
    FUN_005a8032(param_1,(byte *)s__s_facet_area___2_8g_0061b4dc);
  }
  if ((double)CONCAT44(DAT_007a747c,DAT_007a7478) != 0.0) {
    FUN_005a8032(param_1,(byte *)s__s_volume___2_8g_0061b4c0);
  }
  if (DAT_007a6c48 != 0) {
    FUN_005745f0(0,(double *)&local_18,(double *)&local_10);
    if (_DAT_007a7240 + _DAT_007a7240 < (double)CONCAT44(uStack_14,local_18)) {
      FUN_005a8032(param_1,(byte *)s_Maximum_distance_of__spoint_abov_0061b484);
      if ((((double)CONCAT44(uStack_14,local_18) / (_DAT_007a72a0 + _DAT_007a7240) <= 0.05) ||
          (_DAT_007a72a0 <= _DAT_007a6bc0)) ||
         ((double)CONCAT44(DAT_007a741c,DAT_007a7418) <= 8.988465674311579e+307)) {
        FUN_005a8032(param_1,&DAT_00603a34);
      }
      else {
        FUN_005a8032(param_1,(byte *)s____1fx__0061b478);
      }
    }
    if ((double)CONCAT44(uStack_c,local_10) < _DAT_007a7240 * -2.0) {
      FUN_005a8032(param_1,(byte *)s_Maximum_distance_of__svertex_bel_0061b444);
      if ((-((double)CONCAT44(uStack_c,local_10) / (_DAT_007a72a0 + _DAT_007a7240)) <= 0.05) ||
         ((double)CONCAT44(DAT_007a741c,DAT_007a7418) <= 8.988465674311579e+307)) {
        FUN_005a8032(param_1,&DAT_00603a34);
      }
      else {
        FUN_005a8032(param_1,(byte *)s____1fx__0061b478);
      }
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  return;
}


