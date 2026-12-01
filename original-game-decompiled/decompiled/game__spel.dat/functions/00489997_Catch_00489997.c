
/* ==== Catch@00489997 @ 00489997 ==== 
 * signature: undefined4 __stdcall Catch@00489997(void)
 * body: 00489997-004899ab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004899ac-004899b4
 */

undefined4 Catch_00489997(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(*(int *)(unaff_EBP + -0x14) + 0x10);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


