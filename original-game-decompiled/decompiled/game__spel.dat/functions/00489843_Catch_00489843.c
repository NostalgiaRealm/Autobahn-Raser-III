
/* ==== Catch@00489843 @ 00489843 ==== 
 * signature: undefined4 __stdcall Catch@00489843(void)
 * body: 00489843-00489857
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00489858-00489860
 */

undefined4 Catch_00489843(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(*(int *)(unaff_EBP + -0x18) + 0x10);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


