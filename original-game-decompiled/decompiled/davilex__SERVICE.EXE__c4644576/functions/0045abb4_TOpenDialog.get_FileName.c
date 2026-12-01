
/* ==== TOpenDialog.get_FileName @ 0045abb4 ==== 
 * signature: undefined TOpenDialog.get_FileName(void)
 * body: 0045abb4-0045ac09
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
  if ((*PTR_DAT_005243e0 == '\0') || (*(int *)(param_1 + 0x30) == 0)) {
    FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x70));
  }
  else {
    wParam = 0x105;
    Msg = 0x465;
    hWnd = GetParent(*(HWND *)(param_1 + 0x30));
    SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    FUN_0040a258(acStack_110,param_2);
  }
  return;
}


