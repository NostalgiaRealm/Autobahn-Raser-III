
/* ==== Catch@004707fd @ 004707fd ==== 
 * signature: undefined4 __stdcall Catch@004707fd(void)
 * body: 004707fd-00470814
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00470815-00470856
 */

undefined4 Catch_004707fd(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(unaff_EBP + -0x44);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


