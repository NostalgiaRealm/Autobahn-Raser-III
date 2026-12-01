
/* ==== FUN_004d4a30 @ 004d4a30 ==== 
 * signature: int __cdecl FUN_004d4a30(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d4a30-004d4a5c;004d4a60-004d4abb;004d4ac2-004d4aef;004d4af3-004d4b1a;004d4b1e-004d4b43;004d4b47-004d4b87;004d4b8b-004d4bb2;004d4bb6-004d4bda;004d4bde-004d4c18;004d4c1c-004d4c43;004d4c47-004d4c6c;004d4c82-004d4ca3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d4a5d-004d4a5f 004d4abc-004d4ac1 004d4af0-004d4af2 004d4b1b-004d4b1d 004d4b44-004d4b46 004d4b88-004d4b8a 004d4bb3-004d4bb5 004d4bdb-004d4bdd 004d4c19-004d4c1b 004d4c44-004d4c46 004d4c6d-004d4c81
 */

int __cdecl FUN_004d4a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00796548;
  if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00796544; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00796550 + iVar1) == '\0') goto LAB_004d4c82;
  }
  iVar1 = 0;
  if (0 < DAT_00796548) {
    do {
      if (*(char *)(DAT_00796550 + iVar1) == '\0') {
LAB_004d4c82:
        *(undefined1 *)(DAT_00796550 + iVar1) = 1;
        DAT_00796548 = iVar1;
        if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (DAT_00796544 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00796550 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar2 = iVar1 * 0xc;
        *(undefined4 *)(iVar2 + DAT_00796540) = param_1;
        if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (DAT_00796544 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00796550 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        *(undefined4 *)(iVar2 + 4 + DAT_00796540) = param_2;
        if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((-1 < iVar1) && (iVar1 < DAT_00796544)) {
          if (*(char *)(DAT_00796550 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          *(undefined4 *)(iVar2 + 8 + DAT_00796540) = param_3;
          return iVar1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796548);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


