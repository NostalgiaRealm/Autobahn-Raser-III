
/* ==== FUN_004beeb0 @ 004beeb0 ==== 
 * signature: int __stdcall FUN_004beeb0(void)
 * body: 004beeb0-004beedc;004beee0-004bef33;004bef3c-004bef46
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004beedd-004beedf 004bef34-004bef3b
 */

int FUN_004beeb0(void)

{
  int iVar1;
  
  iVar1 = DAT_00795e88;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00795e84; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00795e90 + iVar1) == '\0') goto LAB_004bef3c;
  }
  iVar1 = 0;
  if (0 < DAT_00795e88) {
    do {
      if (*(char *)(DAT_00795e90 + iVar1) == '\0') {
LAB_004bef3c:
        *(undefined1 *)(DAT_00795e90 + iVar1) = 1;
        DAT_00795e88 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00795e88);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


