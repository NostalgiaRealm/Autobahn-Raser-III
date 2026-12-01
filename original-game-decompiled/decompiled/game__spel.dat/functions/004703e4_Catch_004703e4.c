
/* ==== Catch@004703e4 @ 004703e4 ==== 
 * signature: undefined4 __stdcall Catch@004703e4(void)
 * body: 004703e4-004703fb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004703fc-0047043d
 */

undefined4 Catch_004703e4(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(unaff_EBP + -0x1c);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


