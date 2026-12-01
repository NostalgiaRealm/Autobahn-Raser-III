
/* ==== FUN_004ab530 @ 004ab530 ==== 
 * signature: int __stdcall FUN_004ab530(void)
 * body: 004ab530-004ab55d;004ab561-004ab5bb;004ab5c2-004ab633
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ab55e-004ab560 004ab5bc-004ab5c1
 */

int FUN_004ab530(void)

{
  int iVar1;
  
  iVar1 = DAT_00770c08;
  if (DAT_00770c0c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00770c04; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00770c10 + iVar1) == '\0') goto LAB_004ab627;
  }
  iVar1 = 0;
  if (0 < DAT_00770c08) {
    do {
      if (*(char *)(DAT_00770c10 + iVar1) == '\0') {
LAB_004ab627:
        *(undefined1 *)(DAT_00770c10 + iVar1) = 1;
        DAT_00770c08 = iVar1;
        FUN_004abcb0((void *)(iVar1 * 0xf0 + DAT_00770c00),iVar1);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00770c08);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


