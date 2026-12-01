
/* ==== Catch@00479028 @ 00479028 ==== 
 * signature: undefined4 __stdcall Catch@00479028(void)
 * body: 00479028-00479060
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00479061-004790a9
 */

undefined4 Catch_00479028(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 4;
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_Runtime_error_RE__d__s_in___s____005fed00);
}


