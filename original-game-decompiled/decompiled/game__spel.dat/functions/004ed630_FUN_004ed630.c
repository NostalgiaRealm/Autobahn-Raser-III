
/* ==== FUN_004ed630 @ 004ed630 ==== 
 * signature: undefined4 __cdecl FUN_004ed630(int param_1)
 * body: 004ed630-004ed66f;004ed67e-004ed683
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed670-004ed67d
 */

undefined4 __cdecl FUN_004ed630(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    return *(undefined4 *)(param_1 * 0x1c + 0x14 + DAT_007a6108);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_old_control_state__0060ebc8);
}


