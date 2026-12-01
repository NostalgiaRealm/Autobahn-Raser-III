
/* ==== FUN_0057b350 @ 0057b350 ==== 
 * signature: undefined __cdecl FUN_0057b350(int * param_1)
 * body: 0057b350-0057b5bc
 */

void __cdecl FUN_0057b350(int *param_1)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  FUN_005a8032(param_1,(byte *)s_The_input_to_qhull_appears_to_be_0061f030);
  FUN_0057c4a0(param_1,&DAT_0076d444,DAT_007a73b0,0,1);
  FUN_005a8032(param_1,(byte *)s_The_center_point_is_coplanar_wit_0061ef44);
  FUN_0057bb70(param_1,s_center_point_0061ef34,DAT_007a6dec,(int)DAT_007a73a0,-1);
  FUN_005a8032(param_1,&DAT_00603a34);
  for (iVar5 = DAT_007a73b0; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0));
      iVar5 = *(int *)(iVar5 + 0x30)) {
    FUN_005a8032(param_1,(byte *)s_facet_0061ef2c);
    iVar3 = *(int *)(iVar5 + 0x34);
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 4);
      while (iVar3 != 0) {
        piVar4 = piVar4 + 1;
        FUN_0055c410(*(uint *)(iVar3 + 8));
        FUN_005a8032(param_1,&DAT_0061ca44);
        iVar3 = *piVar4;
      }
    }
    DAT_007a7718 = DAT_007a7718 + 1;
    FUN_00570250(DAT_007a73a0,iVar5,&local_10);
    FUN_005a8032(param_1,(byte *)s_distance___4_2g_0061ef18);
  }
  if (DAT_007a6c14 != 0) {
    FUN_005a8032(param_1,(byte *)s_These_points_are_the_dual_of_the_0061eeac);
  }
  FUN_005a8032(param_1,(byte *)s_These_points_either_have_a_maxim_0061edf0);
  if (7 < DAT_007a6dec) {
    FUN_005a8032(param_1,(byte *)s_Because_of_the_high_dimension__t_0061ece8);
  }
  FUN_005a8032(param_1,(byte *)s_The_min_and_max_coordinates_for_e_0061ecb0);
  iVar5 = 0;
  if (0 < DAT_007a6dec) {
    do {
      dVar1 = 1.79769313486232e+308;
      local_18 = 0;
      uStack_14 = 0x80100000;
      pdVar2 = (double *)(DAT_007a6df8 + iVar5 * 8);
      for (iVar3 = DAT_007a6df4; iVar3 != 0; iVar3 = iVar3 + -1) {
        if ((double)CONCAT44(uStack_14,local_18) < *pdVar2) {
          local_18 = *(undefined4 *)pdVar2;
          uStack_14 = *(undefined4 *)((int)pdVar2 + 4);
        }
        if (*pdVar2 < dVar1) {
          dVar1 = *pdVar2;
        }
        pdVar2 = pdVar2 + DAT_007a6dec;
      }
      FUN_005a8032(param_1,(byte *)s__d___8_4g__8_4g_difference___4_4_0061ec88);
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_007a6dec);
  }
  FUN_005a8032(param_1,(byte *)s_If_the_input_should_be_full_dime_0061eaa0);
  FUN_005a8032(param_1,(byte *)s_If_the_input_is_lower_dimensiona_0061e8dc);
  if ((DAT_007a6bf0 != 0) && (DAT_007a6bc8 == 0)) {
    FUN_005a8032(param_1,(byte *)s_This_is_a_Delaunay_triangulation_0061e804);
  }
  return;
}


