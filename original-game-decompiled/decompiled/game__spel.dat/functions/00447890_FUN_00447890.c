
/* ==== FUN_00447890 @ 00447890 ==== 
 * signature: undefined __cdecl FUN_00447890(int param_1)
 * body: 00447890-004478b1;004478b5-004478e1;004478e5-004478ec
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004478b2-004478b4 004478e2-004478e4
 */

void __cdecl FUN_00447890(int param_1)

{
  if (DAT_005f36d0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Unable_t_005f3a00);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_005f36a0 = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Function___s___Illegal_m_005f3a74);
}


