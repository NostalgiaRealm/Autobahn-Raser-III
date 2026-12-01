
/* ==== FUN_0044f5e0 @ 0044f5e0 ==== 
 * signature: undefined __cdecl FUN_0044f5e0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 0044f5e0-0044f849
 */

void __cdecl FUN_0044f5e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 1;
  local_10[2] = 5;
  local_10[3] = 4;
  FUN_004d9360((byte *)s_Entering_handle_mesh_damage__d___005f7a50);
  iVar8 = param_1 * 0xf0;
  if (*(int *)(iVar8 + 0xe8 + DAT_00770c00) == -1) {
    FUN_004d9360((byte *)s_Object_has_no_damage_frames__ret_005f7a74);
    return;
  }
  FUN_004d9360((byte *)s_Checking_for_previous_update_in_c_005f7aa0);
  if (*(int *)(iVar8 + 0xe4 + DAT_00770c00) != DAT_0075668c) {
    FUN_004d9360((byte *)s_Storing_current_frame_number__005f7ad4);
    *(int *)(iVar8 + 0xe4 + DAT_00770c00) = DAT_0075668c;
    FUN_004d9360((byte *)s_Getting_original_mesh__005f7af4);
    iVar10 = *(int *)(iVar8 + 0xe8 + DAT_00770c00);
    FUN_004d9360((byte *)s_Finding_edges__005f7b0c);
    piVar6 = local_10;
    iVar9 = 4;
    do {
      pfVar1 = (float *)(iVar10 * 0xac + *piVar6 * 0xc + 0x10 + DAT_00796378);
      fVar2 = *pfVar1;
      fVar3 = pfVar1[2];
      if (0.0 < fVar2) {
        local_2c = fVar2;
        fVar2 = local_28;
      }
      local_28 = fVar2;
      if (0.0 < fVar3) {
        local_24 = fVar3;
        fVar3 = local_20;
      }
      local_20 = fVar3;
      piVar6 = piVar6 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    FUN_004d9360((byte *)s_Edges__l_x_max____f__l_x_min_____005f7b1c);
    FUN_004d9360((byte *)s_Other_stuff__005f7b5c);
    FUN_004d9360((byte *)s_Collision_point__x____f__z____f__005f7b6c);
    fVar2 = *(float *)(param_2 + 0x10) * 10.0;
    uVar5 = (uint)(local_2c * 0.6 < fVar2);
    if (fVar2 < local_28 * 0.6) {
      uVar5 = 0xffffffff;
    }
    fVar2 = *(float *)(param_2 + 0x18) * 10.0;
    uVar7 = (uint)(local_24 * 0.6 < fVar2);
    if (fVar2 < local_20 * 0.6) {
      uVar7 = 0xffffffff;
    }
    FUN_004d9360((byte *)s_l_width_zone____d__l_height_zone_005f7b90);
    FUN_004d9360((byte *)s_Determining_area__005f7bc8);
    FUN_004d9360((byte *)s_l_zone____d__005f7bdc);
    switch(uVar7 + uVar5 * 10) {
    case 0:
      FUN_004d9360((byte *)s_l_zone____d__005f7c2c);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d___Impossible_collision___C_005f7c3c);
    case 1:
      FUN_004d9360((byte *)s_l_zone____d__005f7c8c);
      iVar10 = 0;
      break;
    case 9:
      FUN_004d9360((byte *)s_l_zone____d__005f7c9c);
      iVar10 = 3;
      break;
    case 10:
      FUN_004d9360((byte *)s_l_zone____d__005f7cac);
      iVar10 = 2;
      break;
    case 0xb:
      FUN_004d9360((byte *)s_l_zone____d__005f7cbc);
      iVar10 = 1;
      break;
    case 0xfffffff5:
      FUN_004d9360((byte *)s_l_zone____d__005f7bec);
      iVar10 = 5;
      break;
    case 0xfffffff6:
      FUN_004d9360((byte *)s_l_zone____d__005f7bfc);
      iVar10 = 6;
      break;
    case 0xfffffff7:
      FUN_004d9360((byte *)s_l_zone____d__005f7c0c);
      iVar10 = 7;
      break;
    default:
      FUN_004d9360((byte *)s_l_zone____d__005f7ccc);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d___Something_went_really_wr_005f7cfc);
    case 0xffffffff:
      FUN_004d9360((byte *)s_l_zone____d__005f7c1c);
      iVar10 = 4;
    }
    FUN_004d9360((byte *)s_Applying_regional_damage_to_obje_005f7d34);
    iVar9 = DAT_00770c00;
    if (param_1 == DAT_00756808) {
      (&DAT_007568a0)[iVar10] = (&DAT_007568a0)[iVar10];
      FUN_004ac580(iVar8 + iVar9);
      lVar11 = __ftol();
      FUN_004ac5a0((void *)(DAT_00770c00 + iVar8),iVar10,(int)lVar11);
      (&DAT_007568c0)[iVar10] = (int)lVar11;
      return;
    }
    if (DAT_00756714 != 0) {
      iVar4 = 0;
      if (0 < DAT_0062d860) {
        piVar6 = &DAT_005ed0bc;
        do {
          if (*piVar6 == param_1) break;
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 0x16;
        } while (iVar4 < DAT_0062d860);
      }
      if (iVar4 != DAT_0062d860) {
        iVar4 = iVar10 + iVar4 * 0x16;
        (&DAT_005ed0c8)[iVar4] = (&DAT_005ed0c8)[iVar4];
        FUN_004ac580(iVar8 + iVar9);
        lVar11 = __ftol();
        FUN_004ac5a0((void *)(iVar8 + DAT_00770c00),iVar10,(int)lVar11);
        (&DAT_005ed0e8)[iVar4] = (int)lVar11;
      }
    }
  }
  return;
}


