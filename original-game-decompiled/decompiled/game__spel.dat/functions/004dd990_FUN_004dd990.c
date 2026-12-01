
/* ==== FUN_004dd990 @ 004dd990 ==== 
 * signature: undefined __stdcall FUN_004dd990(void)
 * body: 004dd990-004dd9bc;004dd9c1-004dd9da
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dd9bd-004dd9c0
 */

void FUN_004dd990(void)

{
  HLOCAL pvVar1;
  
  if (DAT_0079b6c4 != 0) {
    pvVar1 = LocalFree(DAT_0079b6bc);
    if (pvVar1 != (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failure_to_free_file_li_0060addc);
    }
    FUN_005a7fdc(DAT_0079b6b4);
    DAT_0079b6c4 = 0;
  }
  return;
}


