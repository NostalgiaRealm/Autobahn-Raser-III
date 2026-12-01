
/* ==== TProgressBar.get_Max @ 004a6c4c ==== 
 * signature: LRESULT __register TProgressBar.get_Max(int * param_1)
 * body: 004a6c4c-004a6c82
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
  
  bVar1 = FUN_004389b0((int)param_1);
  if ((bVar1) && ((char)param_1[0x7c] != '\0')) {
    lParam = 0;
    wParam = 0;
    Msg = 0x407;
    hWnd = (HWND)FUN_004386b4(param_1);
    LVar2 = SendMessageA(hWnd,Msg,wParam,lParam);
    return LVar2;
  }
  return param_1[0x7e];
}


