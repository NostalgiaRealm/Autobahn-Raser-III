
/* ==== FUN_00574cb0 @ 00574cb0 ==== 
 * signature: undefined __stdcall FUN_00574cb0(void)
 * body: 00574cb0-00574d01
 */

void FUN_00574cb0(void)

{
  DAT_0061c1d0 = (DAT_0061c1d0 % 0x1f31d) * 0x41a7 + (DAT_0061c1d0 / 0x1f31d) * -0xb14;
  if (DAT_0061c1d0 < 1) {
    DAT_0061c1d0 = DAT_0061c1d0 + 0x7fffffff;
  }
  return;
}


