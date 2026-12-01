
/* ==== FUN_004239f0 @ 004239f0 ==== 
 * signature: int __cdecl FUN_004239f0(int param_1)
 * body: 004239f0-00423a0c;00423a10-00423a2e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423a0d-00423a0f
 */

int __cdecl FUN_004239f0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0062e1f0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Array_of_active_cops_not_005eb6a0);
  }
  iVar1 = 0;
  piVar2 = &DAT_0062e19c;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x62e1ec);
  return -1;
}


