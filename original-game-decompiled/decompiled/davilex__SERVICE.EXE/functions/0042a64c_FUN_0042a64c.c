
/* ==== FUN_0042a64c @ 0042a64c ==== 
 * signature: undefined FUN_0042a64c(void)
 * body: 0042a64c-0042a678
 */

int FUN_0042a64c(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  int *wParam;
  int *lParam;
  int iStack_c;
  int iStack_8;
  
  wParam = &iStack_c;
  lParam = &iStack_8;
  Msg = 0x140;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


