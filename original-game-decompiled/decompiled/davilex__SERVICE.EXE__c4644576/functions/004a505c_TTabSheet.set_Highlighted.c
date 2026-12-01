
/* ==== TTabSheet.set_Highlighted @ 004a505c ==== 
 * signature: undefined __register TTabSheet.set_Highlighted(int param_1, byte param_2)
 * body: 004a505c-004a509a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTabSheet_set_Highlighted(int param_1,byte param_2)

{
  uint lParam;
  WPARAM wParam;
  HWND hWnd;
  UINT Msg;
  
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    lParam = FUN_00408048((uint)param_2,0);
    wParam = FUN_004a4da0(param_1);
    Msg = 0x1333;
    hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 500));
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  *(byte *)(param_1 + 0x1fa) = param_2;
  return;
}


