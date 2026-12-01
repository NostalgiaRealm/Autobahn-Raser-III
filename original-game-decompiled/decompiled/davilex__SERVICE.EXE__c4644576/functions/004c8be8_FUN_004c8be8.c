
/* ==== FUN_004c8be8 @ 004c8be8 ==== 
 * signature: undefined __register FUN_004c8be8(void)
 * body: 004c8be8-004c8c28
 */

void FUN_004c8be8(void)

{
  HWND hWnd;
  
  Sleep(1000);
  hWnd = FindWindowA("#32770",(LPCSTR)0x0);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x112,0xf020,0);
  }
  return;
}


