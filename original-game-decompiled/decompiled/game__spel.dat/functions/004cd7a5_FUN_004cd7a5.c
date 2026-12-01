
/* ==== FUN_004cd7a5 @ 004cd7a5 ==== 
 * signature: int __cdecl FUN_004cd7a5(int param_1, int param_2, int param_3, int param_4)
 * body: 004cd7a5-004cd7e9;004cd7ed-004cd811;004cd815-004cd837;004cd83b-004cd875;004cd879-004cd8a1;004cd8a5-004cd8c9;004cd8cd-004cd8ef;004cd8f3-004cd940;004cd944-004cd968;004cd96c-004cd98e;004cd992-004cd9fd;004cda01-004cda8f;004cda93-004cdb10;004cdb14-004cdb6e
 */

int __cdecl FUN_004cd7a5(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int local_28;
  undefined4 local_20 [6];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_004cd140();
  iVar5 = 0;
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_0079637c <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar6 = iVar2 * 0xac;
  if (*(int *)(iVar6 + 4 + DAT_00796378) == 0) {
    *(undefined4 *)(iVar6 + DAT_00796378) = 1;
    if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar2 < 0) || (DAT_0079637c <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00796388 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    FUN_004ced90((void *)(iVar6 + DAT_00796378),param_2,param_4);
    local_28 = 0;
    if (0 < param_2) {
      do {
        if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((iVar2 < 0) || (DAT_0079637c <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00796388 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        puVar7 = (undefined4 *)(param_1 + iVar5);
        puVar8 = local_20;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        piVar3 = (int *)(iVar6 + DAT_00796378);
        FUN_004d1ea0((int)piVar3);
        if (*piVar3 == 1) {
          if ((iVar5 < 0) || (piVar3[0x1f] <= local_28)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
          }
          puVar7 = local_20;
          puVar8 = (undefined4 *)(piVar3[0x1e] + iVar5);
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        else if (*piVar3 == 2) {
          if ((iVar5 < 0) || (piVar3[0x21] <= local_28)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
          }
          *(undefined4 *)(piVar3[0x20] + iVar5) = local_20[0];
          *(undefined4 *)(piVar3[0x20] + 4 + iVar5) = local_20[1];
          *(undefined4 *)(piVar3[0x20] + 8 + iVar5) = local_20[2];
          *(undefined4 *)(piVar3[0x20] + 0x18 + iVar5) = local_8;
          *(undefined4 *)(piVar3[0x20] + 0x1c + iVar5) = local_4;
          *(undefined4 *)(piVar3[0x20] + 0x10 + iVar5) = 0xffffff;
          *(undefined4 *)(piVar3[0x20] + 0x14 + iVar5) = 0;
        }
        local_28 = local_28 + 1;
        iVar5 = iVar5 + 0x20;
      } while (local_28 < param_2);
    }
    iVar5 = 0;
    if (0 < param_4) {
      do {
        uVar1 = *(undefined2 *)(param_3 + iVar5 * 2);
        iVar6 = FUN_004c1c30(&DAT_00796378,iVar2);
        FUN_004d1ea0(iVar6);
        if ((iVar5 < 0) || (*(int *)(iVar6 + 0x94) <= iVar5)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____getting_index____d___is_00608160);
        }
        iVar5 = iVar5 + 1;
        *(undefined2 *)(*(int *)(iVar6 + 0x90) + -2 + iVar5 * 2) = uVar1;
      } while (iVar5 < param_4);
    }
    piVar3 = (int *)FUN_004c1c30(&DAT_00796378,iVar2);
    FUN_004d0de0(piVar3);
    pcVar9 = s_static_mesh_00608154;
    iVar5 = FUN_004c1c30(&DAT_00796378,iVar2);
    FUN_004d51f0((void *)(iVar5 + 0x98),pcVar9);
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_change_of_mesh_t_00608114);
}


