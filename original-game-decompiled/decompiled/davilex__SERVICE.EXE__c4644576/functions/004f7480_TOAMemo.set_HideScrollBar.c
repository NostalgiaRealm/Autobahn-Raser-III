
/* ==== TOAMemo.set_HideScrollBar @ 004f7480 ==== 
 * signature: undefined TOAMemo.set_HideScrollBar(void)
 * body: 004f7480-004f74d1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_set_HideScrollBar(int *param_1,char param_2)

{
  HWND hWnd;
  int wBar;
  BOOL bShow;
  
  if ((char)param_1[0x87] != param_2) {
    *(char *)(param_1 + 0x87) = param_2;
    if ((char)param_1[0x87] == '\0') {
      bShow = -1;
      wBar = 1;
      hWnd = (HWND)FUN_004386b4(param_1);
      ShowScrollBar(hWnd,wBar,bShow);
    }
    else {
      FUN_004f74d4(param_1);
    }
  }
  return;
}


