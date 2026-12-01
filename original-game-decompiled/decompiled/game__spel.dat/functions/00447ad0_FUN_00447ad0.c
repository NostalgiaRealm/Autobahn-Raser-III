
/* ==== FUN_00447ad0 @ 00447ad0 ==== 
 * signature: undefined __cdecl FUN_00447ad0(int param_1)
 * body: 00447ad0-00447af1;00447af5-00447b20;00447b24-00447b2b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00447af2-00447af4 00447b21-00447b23
 */

void __cdecl FUN_00447ad0(int param_1)

{
  if (DAT_005f36d0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Unable_t_005f3e0c);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Illegal_d_005f3e80);
  }
  DAT_005f36e4 = param_1;
  return;
}


