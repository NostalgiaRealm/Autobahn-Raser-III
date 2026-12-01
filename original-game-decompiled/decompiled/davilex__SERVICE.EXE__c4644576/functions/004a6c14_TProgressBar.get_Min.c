
/* ==== TProgressBar.get_Min @ 004a6c14 ==== 
 * signature: undefined TProgressBar.get_Min(void)
 * body: 004a6c14-004a6c4a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

LRESULT TProgressBar_get_Min(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  LRESULT LVar2;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  bVar1 = FUN_004389b0((int)param_1);
  if ((bVar1) && ((char)param_1[0x7c] != '\0')) {
    lParam = 0;
    wParam = 1;
    Msg = 0x407;
    hWnd = (HWND)FUN_004386b4(param_1);
    LVar2 = SendMessageA(hWnd,Msg,wParam,lParam);
    return LVar2;
  }
  return param_1[0x7d];
}


