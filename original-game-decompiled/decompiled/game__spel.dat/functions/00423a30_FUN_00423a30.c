
/* ==== FUN_00423a30 @ 00423a30 ==== 
 * signature: undefined __cdecl FUN_00423a30(int param_1, int param_2)
 * body: 00423a30-00423a4c;00423a50-00423a8c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423a4d-00423a4f
 */

void __cdecl FUN_00423a30(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0062e1f0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Array_of_active_cops_not_005eb6f0);
  }
  if (param_2 == 0) {
    FUN_004239f0(param_1);
  }
  else {
    iVar1 = FUN_004239f0(param_1);
    if (iVar1 == -1) {
      iVar1 = FUN_004239b0();
      if (iVar1 != -1) {
        (&DAT_0062e19c)[iVar1] = param_1;
        return;
      }
    }
  }
  return;
}


