
/* ==== FUN_004221d0 @ 004221d0 ==== 
 * signature: int __cdecl FUN_004221d0(int param_1, int param_2, int param_3, int param_4)
 * body: 004221d0-00422211;00422215-00422693
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00422212-00422214
 */

int __cdecl FUN_004221d0(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fStack_54;
  int iStack_48;
  uint local_44;
  int local_40;
  int local_3c;
  
  local_40 = -1;
  fStack_54 = 3.4e+38;
  if (((param_2 != 1) && (param_2 != 0)) && (param_2 != -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___Illegal_side__d__005eb0a8);
  }
  iVar9 = param_1 * 0x50 + 8 + DAT_00770c68;
  fVar2 = *(float *)(param_1 * 0x50 + 8 + DAT_00770c68);
  fVar3 = *(float *)(iVar9 + 4);
  fVar4 = *(float *)(iVar9 + 8);
  FUN_004d9360((byte *)s_Chunk____d__Position_____f__f__f_005eb0c4);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar9 = param_3 * 0x994;
    FUN_004d9360((byte *)s__d_waypoints_on_the_RIGHT__005eb0e8);
    if (-param_4 < param_4) {
      local_44 = -param_4 + param_3;
      local_3c = param_4 * 2;
      do {
        FUN_004aae90(local_44);
        iVar11 = 0;
        if (0 < *(int *)(iVar9 + 0xf8 + DAT_00770cb0)) {
          iStack_48 = iVar9 + 0x164;
          do {
            FUN_004d9360((byte *)s_Checking_index__d__005eb104);
            iVar5 = *(int *)(iStack_48 + DAT_00770cb0);
            FUN_004d9360((byte *)s_Waypoint__d_found__005eb118);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_00770c68);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_004d9360((byte *)s_WP_Position_____f__f__f___005eb12c);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_004d9360((byte *)s_Difference_____f__f__f___005eb148);
            fVar6 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8);
            FUN_004d9360((byte *)s_Distance____f__005eb164);
            FUN_004d9360((byte *)s_Closest____f__005eb174);
            if (fVar6 < fStack_54) {
              FUN_004d9360((byte *)s_Setting_closest_wp_index_to__d__a_005eb184);
              fStack_54 = fVar6;
              local_40 = iVar5;
            }
            iStack_48 = iStack_48 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar9 + 0xf8 + DAT_00770cb0));
        }
        local_44 = local_44 + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar9 = param_3 * 0x994;
    FUN_004d9360((byte *)s__d_waypoints_on_the_LEFT__005eb1bc);
    if (-param_4 < param_4) {
      uVar10 = param_3 + -param_4;
      iStack_48 = param_4 * 2;
      do {
        FUN_004aae90(uVar10);
        iVar11 = 0;
        if (0 < *(int *)(iVar9 + 0xf4 + DAT_00770cb0)) {
          local_44 = iVar9 + 0x134;
          do {
            FUN_004d9360((byte *)s_Checking_index__d__005eb1d8);
            iVar5 = *(int *)(local_44 + DAT_00770cb0);
            FUN_004d9360((byte *)s_Waypoint__d_found__005eb1ec);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_00770c68);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_004d9360((byte *)s_WP_Position_____f__f__f___005eb200);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_004d9360((byte *)s_Difference_____f__f__f___005eb21c);
            fVar6 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
            FUN_004d9360((byte *)s_Distance____f__005eb238);
            FUN_004d9360((byte *)s_Closest____f__005eb248);
            if (fVar6 < fStack_54) {
              FUN_004d9360((byte *)s_Setting_closest_wp_index_to__d__a_005eb258);
              fStack_54 = fVar6;
              local_40 = iVar5;
            }
            local_44 = local_44 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar9 + 0xf4 + DAT_00770cb0));
        }
        uVar10 = uVar10 + 1;
        iStack_48 = iStack_48 + -1;
      } while (iStack_48 != 0);
    }
  }
  FUN_004d9360((byte *)s_Return_WP_index__d__005eb290);
  return local_40;
}


