
/* ==== TProgressBar.set_Position @ 0049e608 ==== 
 * signature: undefined __register TProgressBar.set_Position(int * param_1, WPARAM param_2)
 * body: 0049e608-0049e653
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Position(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (((char)param_1[0x7b] == '\0') && (((int)param_2 < 0 || (0xffff < (int)param_2)))) {
    FUN_0049e1f0();
  }
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    lParam = 0;
    Msg = 0x402;
    hWnd = (HWND)FUN_0043726c(param_1);
    SendMessageA(hWnd,Msg,param_2,lParam);
    return;
  }
  param_1[0x7e] = param_2;
  return;
}


