
/* ==== FUN_004d7fdf @ 004d7fdf ==== 
 * signature: undefined __stdcall FUN_004d7fdf(void)
 * body: 004d7fdf-004d7fdf
 */

void FUN_004d7fdf(void)

{
  int iVar1;
  
  iVar1 = DAT_00796640;
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_0079663c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00796648 + iVar1) == '\0') goto LAB_004d806c;
  }
  iVar1 = 0;
  if (0 < DAT_00796640) {
    do {
      if (*(char *)(DAT_00796648 + iVar1) == '\0') {
LAB_004d806c:
        *(undefined1 *)(DAT_00796648 + iVar1) = 1;
        DAT_00796640 = iVar1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796640);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


