
/* ==== FUN_004ed6f0 @ 004ed6f0 ==== 
 * signature: undefined4 __cdecl FUN_004ed6f0(int param_1)
 * body: 004ed6f0-004ed72f;004ed73e-004ed743
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed730-004ed73d
 */

undefined4 __cdecl FUN_004ed6f0(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    return *(undefined4 *)(param_1 * 0x1c + 0x10 + DAT_007a6108);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_control_state__con_0060ec44);
}


