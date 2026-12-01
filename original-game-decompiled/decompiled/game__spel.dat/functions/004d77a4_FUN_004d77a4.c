
/* ==== FUN_004d77a4 @ 004d77a4 ==== 
 * signature: undefined __stdcall FUN_004d77a4(void)
 * body: 004d77a4-004d7846
 */

void FUN_004d77a4(void)

{
  int iVar1;
  
  iVar1 = DAT_007965f8;
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_007965f4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00796600 + iVar1) == '\0') goto LAB_004d783c;
  }
  iVar1 = 0;
  if (0 < DAT_007965f8) {
    do {
      if (*(char *)(DAT_00796600 + iVar1) == '\0') {
LAB_004d783c:
        *(undefined1 *)(DAT_00796600 + iVar1) = 1;
        DAT_007965f8 = iVar1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_007965f8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


