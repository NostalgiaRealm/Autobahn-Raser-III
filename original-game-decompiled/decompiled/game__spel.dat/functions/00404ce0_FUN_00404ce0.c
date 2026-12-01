
/* ==== FUN_00404ce0 @ 00404ce0 ==== 
 * signature: undefined4 __cdecl FUN_00404ce0(int param_1)
 * body: 00404ce0-00404d02;00404d06-00404d2d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404d03-00404d05
 */

undefined4 __cdecl FUN_00404ce0(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (2.0 < *(float *)(&DAT_00629804 + param_1 * 0x294)) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e54dc);
}


