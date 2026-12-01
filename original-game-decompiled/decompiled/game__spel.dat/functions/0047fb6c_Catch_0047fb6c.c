
/* ==== Catch@0047fb6c @ 0047fb6c ==== 
 * signature: undefined4 __stdcall Catch@0047fb6c(void)
 * body: 0047fb6c-0047fb80
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0047fb81-0047fb89
 */

undefined4 Catch_0047fb6c(void)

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


