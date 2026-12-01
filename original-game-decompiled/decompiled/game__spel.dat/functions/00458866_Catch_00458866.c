
/* ==== Catch@00458866 @ 00458866 ==== 
 * signature: undefined4 __stdcall Catch@00458866(void)
 * body: 00458866-00458882
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00458883-004588c4
 */

undefined4 Catch_00458866(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 2;
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____s_005f9b50);
}


