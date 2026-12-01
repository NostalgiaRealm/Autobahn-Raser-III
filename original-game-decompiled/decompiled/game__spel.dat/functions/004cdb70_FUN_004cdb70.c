
/* ==== FUN_004cdb70 @ 004cdb70 ==== 
 * signature: int __cdecl FUN_004cdb70(int param_1, int param_2, int param_3, int param_4)
 * body: 004cdb70-004cdba9;004cdbad-004cdbd1;004cdbd5-004cdbf7;004cdbfb-004cdc35;004cdc39-004cdc61;004cdc65-004cdc89;004cdc8d-004cdcaf;004cdcb3-004cdd03;004cdd07-004cdd2e;004cdd32-004cdd57;004cdd5b-004cddc2;004cddc6-004cde0c;004cde10-004cded7;004cdedb-004cdf3a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cdbaa-004cdbac 004cdbd2-004cdbd4 004cdbf8-004cdbfa 004cdc36-004cdc38 004cdc62-004cdc64 004cdc8a-004cdc8c 004cdcb0-004cdcb2 004cdd04-004cdd06 004cdd2f-004cdd31 004cdd58-004cdd5a 004cddc3-004cddc5 004cde0d-004cde0f 004cded8-004cdeda
 */

int __cdecl FUN_004cdb70(int param_1,int param_2,int param_3,int param_4)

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
  int iStack_28;
  undefined4 auStack_20 [6];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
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
  if (*(int *)(iVar6 + 4 + DAT_00796378) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_change_of_mesh_t_00608114);
  }
  *(undefined4 *)(iVar6 + DAT_00796378) = 2;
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
  iStack_28 = 0;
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
      puVar8 = auStack_20;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      piVar3 = (int *)(iVar6 + DAT_00796378);
      FUN_004d1ea0((int)piVar3);
      if (*piVar3 == 1) {
        if ((iVar5 < 0) || (piVar3[0x1f] <= iStack_28)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
        }
        *(undefined4 *)(piVar3[0x1e] + iVar5) = auStack_20[0];
        *(undefined4 *)(piVar3[0x1e] + 4 + iVar5) = auStack_20[1];
        *(undefined4 *)(piVar3[0x1e] + 8 + iVar5) = auStack_20[2];
        *(undefined4 *)(piVar3[0x1e] + 0xc + iVar5) = auStack_20[0];
        *(undefined4 *)(piVar3[0x1e] + 0x10 + iVar5) = auStack_20[1];
        *(undefined4 *)(piVar3[0x1e] + 0x14 + iVar5) = auStack_20[2];
        *(undefined4 *)(piVar3[0x1e] + 0x18 + iVar5) = uStack_8;
        *(undefined4 *)(piVar3[0x1e] + 0x1c + iVar5) = uStack_4;
      }
      else if (*piVar3 == 2) {
        if ((iVar5 < 0) || (piVar3[0x21] <= iStack_28)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
        }
        puVar7 = auStack_20;
        puVar8 = (undefined4 *)(piVar3[0x20] + iVar5);
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      iStack_28 = iStack_28 + 1;
      iVar5 = iVar5 + 0x20;
    } while (iStack_28 < param_2);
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
      *(undefined2 *)(*(int *)(iVar6 + 0x90) + iVar5 * 2) = uVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
  }
  piVar3 = (int *)FUN_004c1c30(&DAT_00796378,iVar2);
  FUN_004d0de0(piVar3);
  pcVar9 = s_static_mesh_00608154;
  iVar5 = FUN_004c1c30(&DAT_00796378,iVar2);
  FUN_004d51f0((void *)(iVar5 + 0x98),pcVar9);
  return iVar2;
}


