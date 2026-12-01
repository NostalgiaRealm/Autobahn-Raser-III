
/* ==== Catch@00479928 @ 00479928 ==== 
 * signature: undefined4 __stdcall Catch@00479928(void)
 * body: 00479928-00479960
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00479961-004799a9
 */

undefined4 Catch_00479928(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 4;
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_Runtime_error_RE__d__s_in___s__s_005fefa8);
}


