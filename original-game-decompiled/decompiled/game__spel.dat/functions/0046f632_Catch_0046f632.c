
/* ==== Catch@0046f632 @ 0046f632 ==== 
 * signature: undefined4 __stdcall Catch@0046f632(void)
 * body: 0046f632-0046f649
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046f64a-0046f68b
 */

undefined4 Catch_0046f632(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(unaff_EBP + -0x30);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


