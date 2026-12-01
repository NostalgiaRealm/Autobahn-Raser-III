
/* ==== FUN_004239b0 @ 004239b0 ==== 
 * signature: int __stdcall FUN_004239b0(void)
 * body: 004239b0-004239c9;004239cd-004239e8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004239ca-004239cc
 */

int FUN_004239b0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0062e1f0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Array_of_active_cops_not_005eb650);
  }
  iVar1 = 0;
  piVar2 = &DAT_0062e19c;
  do {
    if (*piVar2 == -1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x62e1ec);
  return -1;
}


