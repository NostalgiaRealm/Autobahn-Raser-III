
/* ==== FUN_004d7fe0 @ 004d7fe0 ==== 
 * signature: int __stdcall FUN_004d7fe0(void)
 * body: 004d7fe0-004d800c;004d8010-004d8063;004d806c-004d8076
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d800d-004d800f 004d8064-004d806b
 */

int FUN_004d7fe0(void)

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
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796640);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


