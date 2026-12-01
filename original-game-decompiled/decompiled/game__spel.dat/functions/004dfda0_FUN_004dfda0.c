
/* ==== FUN_004dfda0 @ 004dfda0 ==== 
 * signature: undefined __cdecl FUN_004dfda0(int param_1, undefined4 param_2)
 * body: 004dfda0-004dfdce;004dfdd2-004dfde8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dfdcf-004dfdd1
 */

void __cdecl FUN_004dfda0(int param_1,undefined4 param_2)

{
  if (DAT_0079b700 != 0) {
    if ((param_1 < 0) || (DAT_0079b6d8 < param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
    }
    *(undefined4 *)(DAT_0079b6e4 + 0x40 + param_1 * 0x44) = param_2;
  }
  return;
}


