
/* ==== FUN_004e9344 @ 004e9344 ==== 
 * signature: undefined4 __stdcall FUN_004e9344(void)
 * body: 004e9344-004e934f
 */

undefined4 FUN_004e9344(void)

{
  int iVar1;
  tagMSG tStack_1c;
  
  iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (tStack_1c.message == 0x12) {
      if (DAT_0079bbb4 == 0) {
        return 1;
      }
      (*DAT_0079bba0)();
    }
    TranslateMessage(&tStack_1c);
    DispatchMessageA(&tStack_1c);
    iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
  } while( true );
}


