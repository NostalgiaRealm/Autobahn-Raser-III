
/* ==== FUN_0042b7c8 @ 0042b7c8 ==== 
 * signature: undefined FUN_0042b7c8(void)
 * body: 0042b7c8-0042b7f4
 */

int FUN_0042b7c8(int *param_1)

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
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


