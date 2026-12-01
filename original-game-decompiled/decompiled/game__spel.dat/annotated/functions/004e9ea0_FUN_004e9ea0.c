
/* ==== FUN_004e9ea0 @ 004e9ea0 ==== 
 * signature: undefined __stdcall FUN_004e9ea0(void)
 * body: 004e9ea0-004e9ecd
 */

void FUN_004e9ea0(void)

{
  if (DAT_0079bda4 != 0) {
    if (DAT_0079bda0 != (HMIXER)0x0) {
      mixerClose(DAT_0079bda0);
      DAT_0079bda0 = (HMIXER)0x0;
    }
    DAT_0079bda4 = 0;
  }
  return;
}


