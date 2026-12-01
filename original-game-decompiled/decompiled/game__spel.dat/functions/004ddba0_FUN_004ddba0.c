
/* ==== FUN_004ddba0 @ 004ddba0 ==== 
 * signature: undefined4 __cdecl FUN_004ddba0(int param_1)
 * body: 004ddba0-004ddbd2;004ddbdd-004ddbfa
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ddbd3-004ddbdc
 */

undefined4 __cdecl FUN_004ddba0(int param_1)

{
  if (DAT_0079b6fc == 0) {
    DAT_0079b6e0 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0079b6e0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____not_enough_memory_to_re_0060b10c);
    }
    DAT_0079b6f4 = param_1;
    DAT_0079b6f8 = 0;
    DAT_0079b6fc = 1;
  }
  return 0;
}


