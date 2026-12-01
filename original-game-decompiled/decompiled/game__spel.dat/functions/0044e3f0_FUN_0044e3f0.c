
/* ==== FUN_0044e3f0 @ 0044e3f0 ==== 
 * signature: undefined __stdcall FUN_0044e3f0(void)
 * body: 0044e3f0-0044e40e;0044e413-0044e441
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044e40f-0044e412
 */

void FUN_0044e3f0(void)

{
  int iVar1;
  
  iVar1 = FUN_00447c20();
  if (iVar1 == 1) {
    FUN_004d99f0();
    return;
  }
  if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____winmain____Illegal_ren_005f76c4);
  }
  FUN_004e1bb0(2,1,0,0,DAT_006096c0,DAT_006096c4,0,0,DAT_006096c0,DAT_006096c4,0);
  FUN_004d99f0();
  return;
}


