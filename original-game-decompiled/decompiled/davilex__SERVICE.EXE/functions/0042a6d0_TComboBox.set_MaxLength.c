
/* ==== TComboBox.set_MaxLength @ 0042a6d0 ==== 
 * signature: undefined TComboBox.set_MaxLength(void)
 * body: 0042a6d0-0042a70c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TComboBox_set_MaxLength(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != param_1[0x7f]) {
    param_1[0x7f] = param_2;
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      lParam = 0;
      Msg = 0x141;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,param_2,lParam);
    }
  }
  return;
}


