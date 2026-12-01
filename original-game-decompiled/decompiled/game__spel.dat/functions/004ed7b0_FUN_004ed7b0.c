
/* ==== FUN_004ed7b0 @ 004ed7b0 ==== 
 * signature: undefined4 __cdecl FUN_004ed7b0(int param_1)
 * body: 004ed7b0-004ed7ef;004ed7fd-004ed801
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed7f0-004ed7fc
 */

undefined4 __cdecl FUN_004ed7b0(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    return *(undefined4 *)(param_1 * 0x1c + DAT_007a6108);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_control_x__control_0060ec80);
}


