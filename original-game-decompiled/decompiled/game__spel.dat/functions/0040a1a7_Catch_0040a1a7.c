
/* ==== Catch@0040a1a7 @ 0040a1a7 ==== 
 * signature: undefined4 __stdcall Catch@0040a1a7(void)
 * body: 0040a1a7-0040a1be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a1bf-0040a200
 */

undefined4 Catch_0040a1a7(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(unaff_EBP + -0x30);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


