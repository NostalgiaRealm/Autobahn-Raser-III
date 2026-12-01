
/* ==== TProgressBar.set_Position @ 004a6e34 ==== 
 * signature: undefined __register TProgressBar.set_Position(int * param_1, WPARAM param_2)
 * body: 004a6e34-004a6e7f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Position(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (((char)param_1[0x7c] == '\0') && (((int)param_2 < 0 || (0xffff < (int)param_2)))) {
    FUN_004a6a50();
  }
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    lParam = 0;
    Msg = 0x402;
    hWnd = (HWND)FUN_004386b4(param_1);
    SendMessageA(hWnd,Msg,param_2,lParam);
    return;
  }
  param_1[0x7f] = param_2;
  return;
}


