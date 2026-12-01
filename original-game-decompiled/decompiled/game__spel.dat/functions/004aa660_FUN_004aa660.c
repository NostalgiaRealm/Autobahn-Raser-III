
/* ==== FUN_004aa660 @ 004aa660 ==== 
 * signature: undefined4 __cdecl FUN_004aa660(int param_1)
 * body: 004aa660-004aa685;004aa689-004aa691
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa686-004aa688
 */

undefined4 __cdecl FUN_004aa660(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x101)) {
    return (&DAT_0076fbf8)[param_1];
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Trying_to_get_an_illegal_00604d78);
}


