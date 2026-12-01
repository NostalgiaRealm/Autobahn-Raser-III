
/* ==== FUN_00447bb0 @ 00447bb0 ==== 
 * signature: undefined __cdecl FUN_00447bb0(int param_1)
 * body: 00447bb0-00447bd1;00447bd5-00447bfc;00447c01-00447c16
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00447bd2-00447bd4 00447bfd-00447c00
 */

void __cdecl FUN_00447bb0(int param_1)

{
  if (DAT_005f36d0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Unable_t_005f4008);
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Function___s___Illegal_p_005f407c);
    }
    DAT_005f36d4 = 2;
    return;
  }
  DAT_005f36d4 = 1;
  return;
}


