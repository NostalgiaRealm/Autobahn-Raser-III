
/* ==== FUN_004ed920 @ 004ed920 ==== 
 * signature: undefined4 __cdecl FUN_004ed920(int param_1)
 * body: 004ed920-004ed947;004ed94b-004ed95f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed948-004ed94a
 */

undefined4 __cdecl FUN_004ed920(int param_1)

{
  if ((-1 < param_1) && (param_1 <= DAT_007a6104)) {
    return *(undefined4 *)(DAT_007a6108 + 0xc + param_1 * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_control_pointer__c_0060ed6c);
}


