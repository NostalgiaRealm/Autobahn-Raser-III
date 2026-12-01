
/* ==== FUN_004ab640 @ 004ab640 ==== 
 * signature: int __stdcall FUN_004ab640(void)
 * body: 004ab640-004ab66f;004ab673-004ab6cc;004ab6d3-004ab762
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ab670-004ab672 004ab6cd-004ab6d2
 */

int FUN_004ab640(void)

{
  int iVar1;
  
  iVar1 = DAT_00770c08;
  if (DAT_00770c0c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00770c04; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00770c10 + iVar1) == '\0') goto LAB_004ab754;
  }
  iVar1 = 0;
  if (0 < DAT_00770c08) {
    do {
      if (*(char *)(DAT_00770c10 + iVar1) == '\0') {
LAB_004ab754:
        *(undefined1 *)(DAT_00770c10 + iVar1) = 1;
        DAT_00770c08 = iVar1;
        FUN_004d9360((byte *)s_Adding_main_object___d__006050ac);
        FUN_004d9360((byte *)s_mesh__d_texture__d_00605094);
        FUN_004abb50((void *)(iVar1 * 0xf0 + DAT_00770c00),iVar1);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00770c08);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


