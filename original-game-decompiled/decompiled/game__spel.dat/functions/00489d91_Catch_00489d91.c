
/* ==== Catch@00489d91 @ 00489d91 ==== 
 * signature: undefined4 __stdcall Catch@00489d91(void)
 * body: 00489d91-00489da5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00489da6-00489dae
 */

undefined4 Catch_00489d91(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(*(int *)(unaff_EBP + -0x24) + 0x10);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


