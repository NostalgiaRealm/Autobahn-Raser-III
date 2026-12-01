
/* ==== FUN_004dfdf0 @ 004dfdf0 ==== 
 * signature: undefined4 __cdecl FUN_004dfdf0(int param_1)
 * body: 004dfdf0-004dfe22;004dfe26-004dfe38
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dfe23-004dfe25
 */

undefined4 __cdecl FUN_004dfdf0(int param_1)

{
  if (DAT_0079b700 == 0) {
    return 0xffffffff;
  }
  if ((-1 < param_1) && (param_1 <= DAT_0079b6d8)) {
    return *(undefined4 *)(DAT_0079b6e4 + 0x40 + param_1 * 0x44);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____sound_buffer_index_ille_0060b6e8);
}


