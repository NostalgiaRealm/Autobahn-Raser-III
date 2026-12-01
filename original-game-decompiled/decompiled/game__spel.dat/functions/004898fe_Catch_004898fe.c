
/* ==== Catch@004898fe @ 004898fe ==== 
 * signature: undefined4 __stdcall Catch@004898fe(void)
 * body: 004898fe-00489912
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00489913-0048991b
 */

undefined4 Catch_004898fe(void)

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


