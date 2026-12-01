
/* ==== Catch@00489a3c @ 00489a3c ==== 
 * signature: undefined4 __stdcall Catch@00489a3c(void)
 * body: 00489a3c-00489a50
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00489a51-00489a59
 */

undefined4 Catch_00489a3c(void)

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


