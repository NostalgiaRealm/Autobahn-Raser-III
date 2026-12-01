
/* ==== FUN_004c5f80 @ 004c5f80 ==== 
 * signature: int __stdcall FUN_004c5f80(void)
 * body: 004c5f80-004c5fac;004c5fb0-004c6003;004c600c-004c6016
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c5fad-004c5faf 004c6004-004c600b
 */

int FUN_004c5f80(void)

{
  int iVar1;
  
  iVar1 = DAT_00795f68;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00795f64; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00795f70 + iVar1) == '\0') goto LAB_004c600c;
  }
  iVar1 = 0;
  if (0 < DAT_00795f68) {
    do {
      if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
LAB_004c600c:
        *(undefined1 *)(DAT_00795f70 + iVar1) = 1;
        DAT_00795f68 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00795f68);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


