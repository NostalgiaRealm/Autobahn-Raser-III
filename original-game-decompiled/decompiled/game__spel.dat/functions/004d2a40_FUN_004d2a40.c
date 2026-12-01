
/* ==== FUN_004d2a40 @ 004d2a40 ==== 
 * signature: undefined __stdcall FUN_004d2a40(void)
 * body: 004d2a40-004d2a6f;004d2a73-004d2a73
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d2a70-004d2a72
 */

void FUN_004d2a40(void)

{
  int iVar1;
  
  iVar1 = (**(code **)*DAT_0079b644)(DAT_0079b644,&DAT_005cc398,&DAT_00796528);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError____s_00608528);
  }
  return;
}


