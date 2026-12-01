
/* ==== FUN_004c8820 @ 004c8820 ==== 
 * signature: int __stdcall FUN_004c8820(void)
 * body: 004c8820-004c884c;004c8850-004c88a3;004c88ac-004c88b6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c884d-004c884f 004c88a4-004c88ab
 */

int FUN_004c8820(void)

{
  int iVar1;
  
  iVar1 = DAT_00795fc8;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00795fc4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00795fd0 + iVar1) == '\0') goto LAB_004c88ac;
  }
  iVar1 = 0;
  if (0 < DAT_00795fc8) {
    do {
      if (*(char *)(DAT_00795fd0 + iVar1) == '\0') {
LAB_004c88ac:
        *(undefined1 *)(DAT_00795fd0 + iVar1) = 1;
        DAT_00795fc8 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00795fc8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


