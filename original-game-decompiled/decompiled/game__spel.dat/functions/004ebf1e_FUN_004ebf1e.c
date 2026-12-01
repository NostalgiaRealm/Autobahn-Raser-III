
/* ==== FUN_004ebf1e @ 004ebf1e ==== 
 * signature: undefined4 __stdcall FUN_004ebf1e(void)
 * body: 004ebf1e-004ebf5e
 */

undefined4 FUN_004ebf1e(void)

{
  if (DAT_007a60a4 == 0) {
    return 0;
  }
  if ((DAT_0060ddc0 == 2) && (DAT_007a60c8 != (int *)0x0)) {
    (**(code **)(*DAT_007a60c8 + 8))(DAT_007a60c8);
    DAT_007a60c8 = (int *)0x0;
  }
  DAT_007a60a4 = 0;
  return 1;
}


