
/* ==== FUN_004037a0 @ 004037a0 ==== 
 * signature: undefined4 __cdecl FUN_004037a0(int param_1)
 * body: 004037a0-004037c2;004037c6-004037ed
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004037c3-004037c5
 */

undefined4 __cdecl FUN_004037a0(int param_1)

{
  if ((-1 < param_1) && (param_1 < 6)) {
    if (*(float *)(&DAT_00629834 + param_1 * 0x294) != 100.0) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e4a64);
}


