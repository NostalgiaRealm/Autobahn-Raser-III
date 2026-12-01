
/* ==== TOAMemo.set_HideScrollBar @ 004df8c8 ==== 
 * signature: undefined TOAMemo.set_HideScrollBar(void)
 * body: 004df8c8-004df919
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_set_HideScrollBar(int *param_1,char param_2)

{
  HWND hWnd;
  int wBar;
  BOOL bShow;
  
  if ((char)param_1[0x85] != param_2) {
    *(char *)(param_1 + 0x85) = param_2;
    if ((char)param_1[0x85] == '\0') {
      bShow = -1;
      wBar = 1;
      hWnd = (HWND)FUN_0043726c(param_1);
      ShowScrollBar(hWnd,wBar,bShow);
    }
    else {
      FUN_004df91c(param_1);
    }
  }
  return;
}


