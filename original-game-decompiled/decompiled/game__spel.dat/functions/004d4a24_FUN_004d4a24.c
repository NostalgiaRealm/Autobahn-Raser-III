
/* ==== FUN_004d4a24 @ 004d4a24 ==== 
 * signature: int __stdcall FUN_004d4a24(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d4a24-004d4a2f
 */

int FUN_004d4a24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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


