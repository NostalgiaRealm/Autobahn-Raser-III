
/* ==== FUN_0040bcf0 @ 0040bcf0 ==== 
 * signature: undefined __stdcall FUN_0040bcf0(void)
 * body: 0040bcf0-0040bd4c
 */

void FUN_0040bcf0(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  while (DAT_00413694 != (HWND)0x0) {
    if (DAT_00413718 != 0) {
      DestroyWindow(DAT_00413694);
    }
    while (BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1), BVar1 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
    }
  }
  return;
}


