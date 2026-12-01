
/* ==== FUN_004cd132 @ 004cd132 ==== 
 * signature: undefined __stdcall FUN_004cd132(void)
 * body: 004cd132-004cd13f
 */

void FUN_004cd132(void)

{
  int iVar1;
  
  iVar1 = DAT_00796380;
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_0079637c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00796388 + iVar1) == '\0') goto LAB_004cd1cc;
  }
  iVar1 = 0;
  if (0 < DAT_00796380) {
    do {
      if (*(char *)(DAT_00796388 + iVar1) == '\0') {
LAB_004cd1cc:
        *(undefined1 *)(DAT_00796388 + iVar1) = 1;
        DAT_00796380 = iVar1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796380);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


