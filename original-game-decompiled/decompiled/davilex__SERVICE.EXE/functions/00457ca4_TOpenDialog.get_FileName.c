
/* ==== TOpenDialog.get_FileName @ 00457ca4 ==== 
 * signature: undefined TOpenDialog.get_FileName(void)
 * body: 00457ca4-00457cf9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOpenDialog_get_FileName(int param_1,int *param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  char *lParam;
  char acStack_110 [264];
  
  lParam = acStack_110;
  if ((*PTR_DAT_0050a74c == '\0') || (*(int *)(param_1 + 0x30) == 0)) {
    FUN_00403ec8(param_2,*(int *)(param_1 + 0x6c));
  }
  else {
    wParam = 0x105;
    Msg = 0x465;
    hWnd = GetParent(*(HWND *)(param_1 + 0x30));
    SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    FUN_00409d74(acStack_110,param_2);
  }
  return;
}


