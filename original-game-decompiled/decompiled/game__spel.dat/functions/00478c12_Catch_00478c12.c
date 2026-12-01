
/* ==== Catch@00478c12 @ 00478c12 ==== 
 * signature: undefined4 __stdcall Catch@00478c12(void)
 * body: 00478c12-00478c50
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00478c51-00478cc0
 */

undefined4 Catch_00478c12(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 5;
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_Runtime_error_RE__d__s_in___s____005fec34);
}


