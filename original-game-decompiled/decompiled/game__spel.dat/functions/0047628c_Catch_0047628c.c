
/* ==== Catch@0047628c @ 0047628c ==== 
 * signature: undefined4 __stdcall Catch@0047628c(void)
 * body: 0047628c-004762c6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004762c7-004762f9
 */

undefined4 Catch_0047628c(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 7;
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_Runtime_error_RE__d__s_in___s____005fe670);
}


