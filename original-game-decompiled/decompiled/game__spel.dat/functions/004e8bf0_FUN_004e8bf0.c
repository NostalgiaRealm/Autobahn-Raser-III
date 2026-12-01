
/* ==== FUN_004e8bf0 @ 004e8bf0 ==== 
 * signature: undefined4 __cdecl FUN_004e8bf0(int param_1)
 * body: 004e8bf0-004e8c22;004e8c2d-004e8c4a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e8c23-004e8c2c
 */

undefined4 __cdecl FUN_004e8bf0(int param_1)

{
  if (DAT_0079bb90 == 0) {
    DAT_0079bb60 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0079bb60 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____not_enough_memory_to_re_0060b10c);
    }
    DAT_0079bb88 = param_1;
    DAT_0079bb8c = 0;
    DAT_0079bb90 = 1;
  }
  return 0;
}


