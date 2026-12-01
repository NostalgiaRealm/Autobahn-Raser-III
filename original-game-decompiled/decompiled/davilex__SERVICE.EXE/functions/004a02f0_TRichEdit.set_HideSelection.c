
/* ==== TRichEdit.set_HideSelection @ 004a02f0 ==== 
 * signature: undefined __register TRichEdit.set_HideSelection(int * param_1, char param_2)
 * body: 004a02f0-004a031f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRichEdit_set_HideSelection(int *param_1,char param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != (char)param_1[0x8f]) {
    *(char *)(param_1 + 0x8f) = param_2;
    lParam = 1;
    wParam = (uint)*(byte *)(param_1 + 0x8f);
    Msg = 0x43f;
    hWnd = (HWND)FUN_0043726c(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  return;
}


