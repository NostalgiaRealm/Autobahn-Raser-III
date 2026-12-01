
/* ==== FUN_004b7cdf @ 004b7cdf ==== 
 * signature: int __stdcall FUN_004b7cdf(void)
 * body: 004b7cdf-004b7cdf
 */

int FUN_004b7cdf(void)

{
  int iVar1;
  
  iVar1 = DAT_00774908;
  if (DAT_0077490c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00774904; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00774910 + iVar1) == '\0') goto LAB_004b7d8e;
  }
  iVar1 = 0;
  if (0 < DAT_00774908) {
    do {
      if (*(char *)(DAT_00774910 + iVar1) == '\0') {
LAB_004b7d8e:
        *(undefined1 *)(DAT_00774910 + iVar1) = 1;
        DAT_00774908 = iVar1;
        FUN_004d9360((byte *)s_Camera__d_added__This_pointer_____00605d94);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00774908);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


