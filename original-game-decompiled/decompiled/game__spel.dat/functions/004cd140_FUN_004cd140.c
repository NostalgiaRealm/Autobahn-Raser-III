
/* ==== FUN_004cd140 @ 004cd140 ==== 
 * signature: int __stdcall FUN_004cd140(void)
 * body: 004cd140-004cd16c;004cd170-004cd1c3;004cd1cc-004cd1d6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cd16d-004cd16f 004cd1c4-004cd1cb
 */

int FUN_004cd140(void)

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
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796380);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


