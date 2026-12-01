
/* ==== TDaviRichEdit2.set_HideSelection @ 004a8b80 ==== 
 * signature: undefined __register TDaviRichEdit2.set_HideSelection(int * param_1, char param_2)
 * body: 004a8b80-004a8baf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_HideSelection(int *param_1,char param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != (char)param_1[0x90]) {
    *(char *)(param_1 + 0x90) = param_2;
    lParam = 1;
    wParam = (uint)*(byte *)(param_1 + 0x90);
    Msg = 0x43f;
    hWnd = (HWND)FUN_004386b4(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  return;
}


