
/* ==== TProgressBar.get_Max @ 0049e420 ==== 
 * signature: LRESULT __register TProgressBar.get_Max(int * param_1)
 * body: 0049e420-0049e456
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

LRESULT TProgressBar_get_Max(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  LRESULT LVar2;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) && ((char)param_1[0x7b] != '\0')) {
    lParam = 0;
    wParam = 0;
    Msg = 0x407;
    hWnd = (HWND)FUN_0043726c(param_1);
    LVar2 = SendMessageA(hWnd,Msg,wParam,lParam);
    return LVar2;
  }
  return param_1[0x7d];
}


