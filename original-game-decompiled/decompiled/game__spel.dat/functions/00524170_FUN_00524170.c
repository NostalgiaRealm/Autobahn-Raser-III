
/* ==== FUN_00524170 @ 00524170 ==== 
 * signature: undefined __stdcall FUN_00524170(void)
 * body: 00524170-00524198
 */

void FUN_00524170(void)

{
  if ((DAT_007a6744 != (int *)0x0) && (DAT_007a6748 == 1)) {
    (**(code **)(*DAT_007a6744 + 8))(DAT_007a6744);
    DAT_007a6744 = (int *)0x0;
  }
  DAT_007a6748 = DAT_007a6748 + -1;
  return;
}


