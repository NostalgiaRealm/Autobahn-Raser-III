
/* ==== FUN_004e9430 @ 004e9430 ==== 
 * signature: undefined4 __stdcall FUN_004e9430(void)
 * body: 004e9430-004e94a6
 */

undefined4 FUN_004e9430(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (local_1c.message == 0x12) {
      if (DAT_0079bbb4 == 0) {
        return 1;
      }
      (*DAT_0079bba0)();
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while( true );
}


