
/* ==== FUN_004bff30 @ 004bff30 ==== 
 * signature: undefined __stdcall FUN_004bff30(void)
 * body: 004bff30-004bff6a;004bff74-004bffaa;004bffb4-004bffd6;004bffe0-004c0005;004c000f-004c004a;004c0054-004c0076;004c0080-004c00a5;004c00af-004c00fb;004c0105-004c0127;004c0131-004c0155;004c015f-004c0196;004c01a0-004c01c2;004c01c6-004c01ea;004c01ee-004c0229;004c022d-004c0254;004c0258-004c027d;004c0281-004c02b7;004c02bb-004c035f;004c0363-004c037c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bff6b-004bff73 004bffab-004bffb3 004bffd7-004bffdf 004c0006-004c000e 004c004b-004c0053 004c0077-004c007f 004c00a6-004c00ae 004c00fc-004c0104 004c0128-004c0130 004c0156-004c015e 004c0197-004c019f 004c01c3-004c01c5 004c01eb-004c01ed 004c022a-004c022c 004c0255-004c0257 004c027e-004c0280 004c02b8-004c02ba 004c0360-004c0362
 */

void FUN_004bff30(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < DAT_00795e84) {
    iVar4 = 0;
    iVar2 = DAT_00795e84;
    do {
      if ((iVar4 < 0) || (iVar2 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00795e90 + iVar5) != '\0') {
        if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((iVar4 < 0) || (iVar2 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795e90 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (0 < *(int *)(iVar4 + 0x91 + DAT_00795e80)) {
          if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
          }
          if ((iVar4 < 0) || (iVar2 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(DAT_00795e90 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          iVar3 = DAT_00795ec8 % *(int *)(iVar4 + 0x91 + DAT_00795e80);
          DAT_00795ec8 = DAT_00795ec8 + 1;
          if (iVar3 == 0) {
            if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
            }
            if ((iVar4 < 0) || (iVar2 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
            }
            if (*(char *)(DAT_00795e90 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
            }
            if (*(int *)(iVar4 + DAT_00795e80) == 2) {
              if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
              }
              if ((iVar4 < 0) || (iVar2 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
              }
              if (*(char *)(DAT_00795e90 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
              }
              *(int *)(iVar4 + 8 + DAT_00795e80) = *(int *)(iVar4 + 8 + DAT_00795e80) + 1;
              if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
              }
              if ((iVar4 < 0) || (DAT_00795e84 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
              }
              if (*(char *)(DAT_00795e90 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
              }
              piVar1 = (int *)FUN_004c1bb0(&DAT_00795f18,*(int *)(iVar4 + 4 + DAT_00795e80));
              if (*piVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____divide_by_zero____00606dd0);
              }
              iVar2 = FUN_004c1b20(&DAT_00795e80,iVar5);
              iVar3 = FUN_004c1b20(&DAT_00795e80,iVar5);
              piVar1 = (int *)FUN_004c1bb0(&DAT_00795f18,*(int *)(iVar3 + 4));
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) % *piVar1;
            }
            iVar3 = FUN_004c1b20(&DAT_00795e80,iVar5);
            iVar2 = DAT_00795e84;
            if (*(int *)(iVar3 + 0x9d) != 0) {
              iVar2 = FUN_004c1b20(&DAT_00795e80,iVar5);
              iVar3 = (**(code **)(iVar2 + 0x9d))(iVar5);
              iVar2 = DAT_00795e84;
              if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____Error_Execute_objectfun_00606da4);
              }
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xa9;
    } while (iVar5 < iVar2);
  }
  return;
}


