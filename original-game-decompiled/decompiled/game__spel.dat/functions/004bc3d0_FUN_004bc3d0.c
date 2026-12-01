
/* ==== FUN_004bc3d0 @ 004bc3d0 ==== 
 * signature: int __cdecl FUN_004bc3d0(int * param_1)
 * body: 004bc3d0-004bc3fc;004bc400-004bc453;004bc45a-004bc488
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bc3fd-004bc3ff 004bc454-004bc459
 */

int __cdecl FUN_004bc3d0(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00795df8;
  if (DAT_00795dfc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00795df4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00795e00 + iVar1) == '\0') goto LAB_004bc47c;
  }
  iVar1 = 0;
  if (0 < DAT_00795df8) {
    do {
      if (*(char *)(DAT_00795e00 + iVar1) == '\0') {
LAB_004bc47c:
        *(undefined1 *)(DAT_00795e00 + iVar1) = 1;
        DAT_00795df8 = iVar1;
        FUN_004bc4d0((void *)(DAT_00795df0 + iVar1 * 0x8c),param_1);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00795df8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


