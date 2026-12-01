
/* ==== FUN_004ed690 @ 004ed690 ==== 
 * signature: undefined4 __cdecl FUN_004ed690(int param_1)
 * body: 004ed690-004ed6cf;004ed6de-004ed6e3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed6d0-004ed6dd
 */

undefined4 __cdecl FUN_004ed690(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    return *(undefined4 *)(param_1 * 0x1c + 8 + DAT_007a6108);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_control_type__cont_0060ec08);
}


