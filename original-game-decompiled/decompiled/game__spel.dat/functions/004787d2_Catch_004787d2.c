
/* ==== Catch@004787d2 @ 004787d2 ==== 
 * signature: undefined4 __stdcall Catch@004787d2(void)
 * body: 004787d2-00478810
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00478811-00478880
 */

undefined4 Catch_004787d2(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 5;
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_Runtime_error_RE__d__s_in___s____005febbc);
}


