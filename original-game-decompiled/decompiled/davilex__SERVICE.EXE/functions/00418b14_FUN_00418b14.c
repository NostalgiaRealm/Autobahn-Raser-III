
/* ==== FUN_00418b14 @ 00418b14 ==== 
 * signature: undefined FUN_00418b14(void)
 * body: 00418b14-00418b2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418b14(void)

{
  if (_DAT_0050b630 != (HWND)0x0) {
    DestroyWindow(_DAT_0050b630);
    _DAT_0050b630 = (HWND)0x0;
  }
  return;
}


