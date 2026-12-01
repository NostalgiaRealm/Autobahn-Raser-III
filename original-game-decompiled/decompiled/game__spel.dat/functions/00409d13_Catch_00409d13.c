
/* ==== Catch@00409d13 @ 00409d13 ==== 
 * signature: undefined4 __stdcall Catch@00409d13(void)
 * body: 00409d13-00409d2a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409d2b-00409d6c
 */

undefined4 Catch_00409d13(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(unaff_EBP + -0x50);
  *(undefined1 *)(unaff_EBP + -4) = 0x17;
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


