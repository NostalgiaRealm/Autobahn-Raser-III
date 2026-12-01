
/* ==== FUN_00447b40 @ 00447b40 ==== 
 * signature: undefined __cdecl FUN_00447b40(int param_1)
 * body: 00447b40-00447b61;00447b65-00447b90;00447b94-00447b9b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00447b62-00447b64 00447b91-00447b93
 */

void __cdecl FUN_00447b40(int param_1)

{
  if (DAT_005f36d0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Unable_t_005f3f08);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Illegal_d_005f3f7c);
  }
  DAT_005f36e8 = param_1;
  return;
}


