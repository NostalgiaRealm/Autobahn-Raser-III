
/* ==== FUN_004b0344 @ 004b0344 ==== 
 * signature: undefined __register FUN_004b0344(void)
 * body: 004b0344-004b0384
 */

void FUN_004b0344(void)

{
  HWND hWnd;
  
  Sleep(1000);
  hWnd = FindWindowA("#32770",(LPCSTR)0x0);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x112,0xf020,0);
  }
  return;
}


