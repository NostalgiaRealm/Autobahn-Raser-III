
/* ==== FUN_004c54f0 @ 004c54f0 ==== 
 * signature: undefined __cdecl FUN_004c54f0(int param_1)
 * body: 004c54f0-004c550f;004c5514-004c5529
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c5510-004c5513
 */

void __cdecl FUN_004c54f0(int param_1)

{
  if (param_1 == 0) {
    DAT_00795fbc = 0;
    return;
  }
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Unknown_texture_source_t_006072b8);
  }
  DAT_00795fbc = 1;
  return;
}


