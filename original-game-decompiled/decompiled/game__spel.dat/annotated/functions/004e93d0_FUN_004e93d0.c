
/* ==== FUN_004e93d0 @ 004e93d0 ==== 
 * signature: undefined4 __stdcall FUN_004e93d0(void)
 * body: 004e93d0-004e9420
 */

undefined4 FUN_004e93d0(void)

{
  tagMSG local_1c;
  
  PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (local_1c.message == 0x12) {
    if (DAT_0079bbb4 == 0) {
      return 1;
    }
    (*DAT_0079bba0)();
  }
  TranslateMessage(&local_1c);
  DispatchMessageA(&local_1c);
  return 0;
}


