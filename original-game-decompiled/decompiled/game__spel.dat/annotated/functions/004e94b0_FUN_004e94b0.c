
/* ==== FUN_004e94b0 @ 004e94b0 ==== 
 * signature: undefined4 __stdcall FUN_004e94b0(void)
 * body: 004e94b0-004e94fe
 */

undefined4 FUN_004e94b0(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 != 0) {
    if (local_1c.message == 0x12) {
      FUN_005a94d9(0);
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    return 0;
  }
  FUN_004eca60();
  return 0;
}


