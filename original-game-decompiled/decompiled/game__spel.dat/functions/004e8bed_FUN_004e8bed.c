
/* ==== FUN_004e8bed @ 004e8bed ==== 
 * signature: undefined4 __stdcall FUN_004e8bed(int param_1)
 * body: 004e8bed-004e8bef
 */

undefined4 FUN_004e8bed(int param_1)

{
  if (DAT_0079bb90 == 0) {
    DAT_0079bb60 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0079bb60 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____not_enough_memory_to_re_0060b10c);
    }
    DAT_0079bb88 = param_1;
    DAT_0079bb8c = 0;
    DAT_0079bb90 = 1;
  }
  return 0;
}


