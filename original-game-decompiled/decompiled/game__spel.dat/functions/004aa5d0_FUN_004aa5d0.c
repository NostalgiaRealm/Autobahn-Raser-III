
/* ==== FUN_004aa5d0 @ 004aa5d0 ==== 
 * signature: undefined4 __cdecl FUN_004aa5d0(int param_1)
 * body: 004aa5d0-004aa5f5;004aa5f9-004aa601
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa5f6-004aa5f8
 */

undefined4 __cdecl FUN_004aa5d0(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x101)) {
    return (&DAT_007700b0)[param_1 * 2];
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Trying_to_get_an_illegal_00604d04);
}


