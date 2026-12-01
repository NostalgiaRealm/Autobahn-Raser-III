
/* ==== TStatusBar.set_SimplePanel @ 0049d96c ==== 
 * signature: undefined TStatusBar.set_SimplePanel(void)
 * body: 0049d96c-0049d9a6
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
  
  if (param_2 != (char)param_1[0x7e]) {
    *(char *)(param_1 + 0x7e) = param_2;
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)(param_1 + 0x7e);
      Msg = 0x409;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
  }
  return;
}


