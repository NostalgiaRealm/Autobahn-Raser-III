
/* ==== FUN_004d4750 @ 004d4750 ==== 
 * signature: undefined __stdcall FUN_004d4750(void)
 * body: 004d4750-004d477c;004d4780-004d47ac
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d477d-004d477f
 */

void FUN_004d4750(void)

{
  int iVar1;
  
  if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__free_all__s__d_006058c0);
  }
  iVar1 = 0;
  if (0 < DAT_00796544) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined1 *)(DAT_00796550 + -1 + iVar1) = 0;
    } while (iVar1 < DAT_00796544);
  }
  DAT_00796548 = 0;
  return;
}


