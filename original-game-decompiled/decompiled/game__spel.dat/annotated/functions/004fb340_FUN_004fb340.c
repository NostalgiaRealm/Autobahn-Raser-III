
/* ==== FUN_004fb340 @ 004fb340 ==== 
 * signature: undefined __stdcall FUN_004fb340(void)
 * body: 004fb340-004fb39b
 */

void FUN_004fb340(void)

{
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  if ((DAT_007aae11 & 1) == 0) {
    DAT_007aae11 = DAT_007aae11 | 1;
  }
  FUN_005a7b20(0x4fb3b0);
  if ((DAT_007aae12 & 1) == 0) {
    DAT_007aae12 = DAT_007aae12 | 1;
  }
  FUN_005a7b20(0x4fb3a0);
  return;
}


