
/* ==== FUN_004ed810 @ 004ed810 ==== 
 * signature: undefined4 __cdecl FUN_004ed810(int param_1)
 * body: 004ed810-004ed84f;004ed85e-004ed863
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed850-004ed85d
 */

undefined4 __cdecl FUN_004ed810(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    return *(undefined4 *)(param_1 * 0x1c + 4 + DAT_007a6108);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_control_y__control_0060ecb8);
}


