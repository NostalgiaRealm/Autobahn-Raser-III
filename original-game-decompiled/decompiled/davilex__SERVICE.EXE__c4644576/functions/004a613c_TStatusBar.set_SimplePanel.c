
/* ==== TStatusBar.set_SimplePanel @ 004a613c ==== 
 * signature: undefined TStatusBar.set_SimplePanel(void)
 * body: 004a613c-004a6176
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_SimplePanel(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != (char)param_1[0x7f]) {
    *(char *)(param_1 + 0x7f) = param_2;
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)(param_1 + 0x7f);
      Msg = 0x409;
      hWnd = (HWND)FUN_004386b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
  }
  return;
}


