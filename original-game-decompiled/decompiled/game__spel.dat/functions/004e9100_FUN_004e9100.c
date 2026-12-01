
/* ==== FUN_004e9100 @ 004e9100 ==== 
 * signature: undefined4 __cdecl FUN_004e9100(int param_1)
 * body: 004e9100-004e9121;004e9125-004e9130
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e9122-004e9124
 */

undefined4 __cdecl FUN_004e9100(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x14)) {
    return (&DAT_006096e8)[param_1 * 5];
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_mode_index__und_0060d078);
}


