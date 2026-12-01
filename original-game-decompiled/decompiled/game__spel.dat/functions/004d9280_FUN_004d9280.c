
/* ==== FUN_004d9280 @ 004d9280 ==== 
 * signature: undefined __cdecl FUN_004d9280(int param_1)
 * body: 004d9280-004d92a7;004d92ab-004d92c2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d92a8-004d92aa
 */

void __cdecl FUN_004d9280(int param_1)

{
  if ((-1 < param_1) && (param_1 <= DAT_0079b5d0)) {
    FUN_005a8ae2(&DAT_00796680 + param_1 * 0x32,(byte *)(&DAT_00796680 + param_1 * 0x32));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__get_ini_argument_value___s__d____006095f0);
}


