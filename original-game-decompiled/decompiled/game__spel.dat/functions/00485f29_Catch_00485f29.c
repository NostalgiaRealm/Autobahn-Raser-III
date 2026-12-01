
/* ==== Catch@00485f29 @ 00485f29 ==== 
 * signature: undefined4 __stdcall Catch@00485f29(void)
 * body: 00485f29-00485f3d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00485f3e-00485f46
 */

undefined4 Catch_00485f29(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = *(byte **)(*(int *)(unaff_EBP + -0x44) + 0x10);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0(pbVar1);
}


