
/* ==== FUN_004b03e0 @ 004b03e0 ==== 
 * signature: int __cdecl FUN_004b03e0(int * param_1, int * param_2)
 * body: 004b03e0-004b040c;004b0410-004b0467;004b046e-004b04c1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b040d-004b040f 004b0468-004b046d
 */

int __cdecl FUN_004b03e0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00770cb8;
  if (DAT_00770cbc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00770cb4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00770cc0 + iVar1) == '\0') goto LAB_004b04b6;
  }
  iVar1 = 0;
  if (0 < DAT_00770cb8) {
    do {
      if (*(char *)(DAT_00770cc0 + iVar1) == '\0') {
LAB_004b04b6:
        *(undefined1 *)(DAT_00770cc0 + iVar1) = 1;
        DAT_00770cb8 = iVar1;
        FUN_004d9360((byte *)s_loading_chunk___d_0060585c);
        FUN_004b0550((void *)(iVar1 * 0x994 + DAT_00770cb0),param_1);
        FUN_004b08b0((void *)(iVar1 * 0x994 + DAT_00770cb0),param_2);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00770cb8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


