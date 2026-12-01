
/* ==== TProgressBar.set_Step @ 0049e654 ==== 
 * signature: undefined __register TProgressBar.set_Step(int * param_1, int param_2)
 * body: 0049e654-0049e68c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Step(int *param_1,int param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if (param_2 != param_1[0x7f]) {
    param_1[0x7f] = param_2;
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = param_1[0x7f];
      Msg = 0x404;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
  }
  return;
}


