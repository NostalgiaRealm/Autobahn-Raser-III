
/* ==== FUN_0042a5ac @ 0042a5ac ==== 
 * signature: undefined __register FUN_0042a5ac(int * param_1)
 * body: 0042a5ac-0042a5c6
 */

void FUN_0042a5ac(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x147;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


