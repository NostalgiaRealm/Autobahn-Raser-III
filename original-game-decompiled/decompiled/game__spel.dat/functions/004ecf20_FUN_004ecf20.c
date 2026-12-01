
/* ==== FUN_004ecf20 @ 004ecf20 ==== 
 * signature: undefined __cdecl FUN_004ecf20(int param_1)
 * body: 004ecf20-004ecf79
 */

void __cdecl FUN_004ecf20(int param_1)

{
  if (DAT_007a6108 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_trying_to_change_the_focus_of_an_0060e800);
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s_trying_to_set_an_illegal_from_fo_0060e7bc);
    }
    DAT_007a610c = 1;
    return;
  }
  DAT_007a610c = 0;
  return;
}


