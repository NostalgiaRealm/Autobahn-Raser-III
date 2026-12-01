
/* ==== FUN_004aa580 @ 004aa580 ==== 
 * signature: undefined __cdecl FUN_004aa580(int param_1, undefined4 param_2)
 * body: 004aa580-004aa5a5;004aa5b6-004aa5c2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa5a6-004aa5b5
 */

void __cdecl FUN_004aa580(int param_1,undefined4 param_2)

{
  if ((-1 < param_1) && (param_1 < 0x101)) {
    (&DAT_007700b0)[param_1 * 2] = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Trying_to_set_an_illegal_00604ca8);
}


