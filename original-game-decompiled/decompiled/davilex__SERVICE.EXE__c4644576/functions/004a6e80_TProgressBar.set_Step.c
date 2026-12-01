
/* ==== TProgressBar.set_Step @ 004a6e80 ==== 
 * signature: undefined __register TProgressBar.set_Step(int * param_1, int param_2)
 * body: 004a6e80-004a6eb8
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
  
  if (param_2 != param_1[0x80]) {
    param_1[0x80] = param_2;
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = param_1[0x80];
      Msg = 0x404;
      hWnd = (HWND)FUN_004386b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
  }
  return;
}


