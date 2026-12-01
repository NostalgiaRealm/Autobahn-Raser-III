
/* ==== FUN_004aa610 @ 004aa610 ==== 
 * signature: undefined __cdecl FUN_004aa610(int param_1, undefined4 param_2)
 * body: 004aa610-004aa635;004aa646-004aa652
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa636-004aa645
 */

void __cdecl FUN_004aa610(int param_1,undefined4 param_2)

{
  if ((-1 < param_1) && (param_1 < 0x101)) {
    (&DAT_0076fbf8)[param_1] = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Trying_to_set_an_illegal_00604d40);
}


