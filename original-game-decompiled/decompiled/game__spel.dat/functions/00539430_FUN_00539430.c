
/* ==== FUN_00539430 @ 00539430 ==== 
 * signature: undefined __stdcall FUN_00539430(void)
 * body: 00539430-0053947b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539430(void)

{
  if ((DAT_007a6770 & 1) == 0) {
    DAT_007a6770 = DAT_007a6770 | 1;
    if (DAT_007a676c != &DAT_007a6770) {
      if (DAT_007a676c != (undefined1 *)0x0) {
        FUN_005a95cc(DAT_007a676c);
        DAT_007a676c = (undefined1 *)0x0;
      }
      _DAT_007a6768 = 0;
    }
    _DAT_007a676a = 0;
  }
  return;
}


