
/* ==== FUN_004eaaf0 @ 004eaaf0 ==== 
 * signature: undefined __stdcall FUN_004eaaf0(void)
 * body: 004eaaf0-004eab60
 */

void FUN_004eaaf0(void)

{
  if (DAT_007a5f40 != 0) {
    if (DAT_007a5f44 != 0) {
      DAT_007a5f44 = 0;
      (**(code **)(*DAT_007a5f38 + 0x20))(DAT_007a5f38);
      (**(code **)(*DAT_007a5f38 + 8))(DAT_007a5f38);
    }
    if (DAT_007a5f48 != 0) {
      DAT_007a5f48 = 0;
      (**(code **)(*DAT_007a5e34 + 0x20))(DAT_007a5e34);
      (**(code **)(*DAT_007a5e34 + 8))(DAT_007a5e34);
    }
    (**(code **)(*DAT_007a5f3c + 8))(DAT_007a5f3c);
    DAT_007a5f40 = 0;
  }
  return;
}


